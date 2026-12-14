// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002304c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023236
// 地址：0x23236
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00023236(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;

  *param_1 = *param_2;
  iVar1 = param_2[1];
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    FUN_0002304c();
  }
  return param_1;
}
