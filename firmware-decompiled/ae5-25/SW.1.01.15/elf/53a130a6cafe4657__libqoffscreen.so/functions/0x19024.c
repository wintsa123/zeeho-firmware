// 功能：功能未能确认；可见对 QPlatformWindow::window、QWindowSystemInterface::handleWindowActivated 的调用。
// 名称：FUN_00019024
// 地址：0x19024
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_00019024(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;

  if (*(char *)(param_1 + 0x2d) == '\0') {
    return;
  }
  uVar1 = QPlatformWindow::window();
  QWindowSystemInterface::handleWindowActivated(uVar1,7,extraout_r2,param_4);
  return;
}
