// 功能：功能未能确认；可见对 QPlatformWindow::window、QWindow::flags 的调用。
// 名称：FUN_000190fe
// 地址：0x190fe
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_000190fe(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 != 0) {
    QPlatformWindow::window();
    iVar1 = QWindow::flags();
    if (-1 < iVar1 << 0x14) {
      uVar2 = 2;
      goto LAB_00019112;
    }
  }
  uVar2 = 0;
LAB_00019112:
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  return;
}
