// 功能：功能未能确认；函数体调用了 FUN_00022b3a、FUN_0002a054。
// 名称：FUN_0002bc26
// 地址：0x2bc26
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002bc26(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
  if (*(int *)(iVar1 + 8) == 0) {
    FUN_00022b3a(*(undefined4 *)(param_1 + 4));
  }
  FUN_0002a054(param_1);
  return;
}
