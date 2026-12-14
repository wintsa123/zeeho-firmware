// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002304c、FUN_00022d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000246ba
// 地址：0x246ba
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_000246ba(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  uVar1 = *param_2;
  iVar2 = param_2[1];
  *param_1 = param_3;
  param_1[1] = uVar1;
  if (iVar2 != 0) {
    FUN_0002304c(iVar2);
  }
  if (param_1[2] != 0) {
    FUN_00022d20();
  }
  param_1[2] = iVar2;
  return param_1;
}
