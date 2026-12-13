// 功能：QPlatformWindow：设置 Parent。
// 名称：setParent
// 地址：0x41adcb72
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::setParent(QPlatformWindow const*) */

void QPlatformWindow::setParent(QPlatformWindow *param_1)

{
  char local_1c [8];
  char *local_14;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = '\x11';
  local_1c[5] = '\x01';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qplatformwindow.cpp";
  QMessageLogger::warning(local_1c,"This plugin does not support setParent!",1,"default",param_1);
  return;
}
