// 功能：QDesktopWidget：判断是否为 VirtualDesktop。
// 名称：isVirtualDesktop
// 地址：0x41892286
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDesktopWidget::isVirtualDesktop() const */

bool QDesktopWidget::isVirtualDesktop(void)

{
  int in_r1;
  int iVar1;
  int iVar2;
  int local_14 [2];

  local_14[0] = in_r1;
  QGuiApplication::primaryScreen();
  QScreen::virtualSiblings();
  iVar1 = *(int *)(local_14[0] + 8);
  iVar2 = *(int *)(local_14[0] + 0xc);
  FUN_418928f6(local_14);
  return 1 < iVar2 - iVar1;
}
