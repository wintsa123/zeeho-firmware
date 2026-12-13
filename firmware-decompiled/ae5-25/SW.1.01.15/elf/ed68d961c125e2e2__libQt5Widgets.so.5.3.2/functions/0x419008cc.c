// 功能：功能未能确认；可见对 QToolBar::setToolButtonStyle 的调用。
// 名称：FUN_419008cc
// 地址：0x419008cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419008cc(int param_1)

{
  if (*(char *)(param_1 + 0x101) == '\0') {
    QToolBar::setToolButtonStyle(*(undefined4 *)(param_1 + 4));
    *(undefined1 *)(param_1 + 0x101) = 0;
  }
  return;
}
