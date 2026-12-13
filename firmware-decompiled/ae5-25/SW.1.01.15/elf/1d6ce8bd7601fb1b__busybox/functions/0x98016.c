// 功能：功能未能确认；函数体调用了 FUN_0008603c。
// 名称：FUN_00098016
// 地址：0x98016
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00098016(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  FUN_0008603c(*(undefined4 *)(iVar1 + 8));
  FUN_0008603c(*(undefined4 *)(iVar1 + 0x24));
  FUN_0008603c(iVar1);
  return;
}
