// 功能：QPlatformWindow：设置 MouseGrabEnabled。
// 名称：setMouseGrabEnabled
// 地址：0x41adcd30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::setMouseGrabEnabled(bool) */

undefined4 QPlatformWindow::setMouseGrabEnabled(bool param_1)

{
  char local_1c [8];
  char *local_14;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = -0x7d;
  local_1c[5] = '\x01';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qplatformwindow.cpp";
  QMessageLogger::warning
            (local_1c,"This plugin does not support grabbing the mouse",1,"default",(uint)param_1);
  return 0;
}
