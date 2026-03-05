#include <iostream>
#include <filesystem>

using namespace std;
namespace fs = std::filesystem;

void organizeFiles(const string& path)
{
    for (const auto& entry : fs::directory_iterator(path))
    {
        if (fs::is_regular_file(entry))
        {
            string extension = entry.path().extension().string();
            string folder;

            if (extension == ".jpg" || extension == ".png" || extension == ".jpeg")
                folder = "Images";
            else if (extension == ".pdf" || extension == ".txt" || extension == ".docx")
                folder = "Documents";
            else if (extension == ".mp4" || extension == ".mkv")
                folder = "Videos";
            else
                folder = "Others";

            fs::path folderPath = fs::path(path) / folder;

            if (!fs::exists(folderPath))
                fs::create_directory(folderPath);

            fs::path newPath = folderPath / entry.path().filename();

            fs::rename(entry.path(), newPath);

            cout << "Moved: " << entry.path().filename() << " -> " << folder << endl;
        }
    }
}

int main()
{
    string folderPath;

    cout << "Enter folder path to organize: ";
    getline(cin, folderPath);

    if (!fs::exists(folderPath))
    {
        cout << "Folder does not exist!" << endl;
        return 1;
    }

    organizeFiles(folderPath);

    cout << "Files organized successfully!" << endl;

    return 0;
}