// 功能：功能未能确认；函数体调用了 FUN_415d7ca8。
// 名称：FUN_415d7cda
// 地址：0x415d7cda
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d7cda(int param_1)

{
  int iVar1;

  FUN_415d7ca8(param_1 + 0x1c,1);
  iVar1 = *(int *)(param_1 + 0x20) + 1;
  *(int *)(param_1 + 0x20) = iVar1;
  iVar1 = iVar1 * 0x38 + *(int *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0x10);
  *(int *)(iVar1 + 0x34) = *(int *)(param_1 + 4) + 1;
  return;
}
