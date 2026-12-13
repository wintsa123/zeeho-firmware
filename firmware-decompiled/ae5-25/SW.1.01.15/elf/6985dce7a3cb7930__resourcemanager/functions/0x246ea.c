// 功能：功能未能确认；函数体调用了 FUN_0002304c、FUN_00022d20。
// 名称：FUN_000246ea
// 地址：0x246ea
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_000246ea(int param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = param_2[1];
  *(undefined4 *)(param_1 + 0xc) = *param_2;
  if (iVar1 != 0) {
    FUN_0002304c(iVar1);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00022d20();
  }
  *(int *)(param_1 + 0x10) = iVar1;
  return;
}
