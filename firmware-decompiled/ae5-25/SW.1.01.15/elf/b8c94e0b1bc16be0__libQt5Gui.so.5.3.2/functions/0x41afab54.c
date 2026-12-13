// 功能：功能未能确认；可见对 QMessageLogger::fatal、QObject::thread 的调用。
// 名称：FUN_41afab54
// 地址：0x41afab54
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41afab54(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (QCoreApplication::self == 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = 'L';
    local_24[5] = '\0';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qpixmap.cpp";
    local_18 = "bool qt_pixmap_thread_test()";
    local_14 = "default";
    QMessageLogger::fatal(local_24,"QPixmap: Must construct a QGuiApplication before a QPixmap");
  }
  iVar1 = QObject::thread();
  iVar2 = QThread::currentThread();
  if ((iVar1 == iVar2) ||
     (iVar1 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 8))
                        (QGuiApplicationPrivate::platform_integration,1), iVar1 != 0)) {
    uVar3 = 1;
  }
  else {
    puts("Lighthouse plugin does not support threaded pixmaps!");
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = 'W';
    local_24[5] = '\0';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qpixmap.cpp";
    local_18 = "bool qt_pixmap_thread_test()";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,"QPixmap: It is not safe to use pixmaps outside the GUI thread");
    uVar3 = 0;
  }
  return uVar3;
}
