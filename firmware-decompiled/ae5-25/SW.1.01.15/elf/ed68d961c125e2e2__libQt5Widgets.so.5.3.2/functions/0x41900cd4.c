// 功能：功能未能确认；可见对 QToolBar::setIconSize 的调用。
// 名称：FUN_41900cd4
// 地址：0x41900cd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41900cd4(int param_1)

{
  if (*(char *)(param_1 + 0x100) == '\0') {
    QToolBar::setIconSize(*(QSize **)(param_1 + 4));
    *(undefined1 *)(param_1 + 0x100) = 0;
  }
  return;
}
