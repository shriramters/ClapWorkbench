#include "App.h"


int main(int argc, char* argv[])
{
#ifdef Q_OS_LINUX
    ::setenv("QT_QPA_PLATFORM", "xcb", 1);
#endif
    App app{argc, argv};

    return App::exec();
}
