// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// 名称：propagateSizeHints
// 地址：0x41adcc30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::propagateSizeHints() */

void __thiscall QPlatformWindow::propagateSizeHints(QPlatformWindow *this)

{
  char local_1c [8];
  char *local_14;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = '8';
  local_1c[5] = '\x01';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qplatformwindow.cpp";
  QMessageLogger::warning
            (local_1c,"This plugin does not support propagateSizeHints()",1,"default",this);
  return;
}
