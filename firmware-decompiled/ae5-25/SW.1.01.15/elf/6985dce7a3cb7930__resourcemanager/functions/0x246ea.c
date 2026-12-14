// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002304c、FUN_00022d20，根据条件分支处理，读写参数对象字段。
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
