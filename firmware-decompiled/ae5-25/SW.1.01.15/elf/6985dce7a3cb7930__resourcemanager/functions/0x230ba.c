// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ab9c，读写参数对象字段，返回处理结果。
// 名称：FUN_000230ba
// 地址：0x230ba
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_000230ba(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_c;

  uVar1 = *param_2;
  uVar2 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  *param_1 = uVar1;
  local_c = param_1[1];
  param_1[1] = uVar2;
  FUN_0001ab9c(&local_c);
  return param_1;
}
