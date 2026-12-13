// 功能：调用 QWindowSystemInterface::handleWindowStateChanged 处理状态变化。
// 名称：FUN_00019340
// 地址：0x19340
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_00019340(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int iStack_1c;
  int local_18;
  int iStack_14;

  FUN_000190fe(param_1,param_2 != 4);
  *(undefined1 *)(param_1 + 0x2c) = 0;
  if (param_2 == 2) {
    piVar3 = (int *)QPlatformWindow::screen();
    (**(code **)(*piVar3 + 0x10))(&local_30,piVar3);
    local_20 = *(int *)(param_1 + 0x1c) + local_30;
    iStack_1c = *(int *)(param_1 + 0x20) + local_2c;
    local_18 = local_28 - *(int *)(param_1 + 0x24);
    piVar3 = &local_20;
    iStack_14 = local_24 - *(int *)(param_1 + 0x28);
  }
  else if (param_2 == 4) {
    piVar3 = &local_20;
    piVar1 = (int *)QPlatformWindow::screen();
    (**(code **)(*piVar1 + 0xc))(piVar3,piVar1);
  }
  else {
    if (param_2 != 0) goto LAB_00019384;
    piVar3 = (int *)(param_1 + 0xc);
  }
  FUN_0001921e(param_1,piVar3);
LAB_00019384:
  uVar2 = QPlatformWindow::window();
  QWindowSystemInterface::handleWindowStateChanged(uVar2,param_2);
  return;
}
