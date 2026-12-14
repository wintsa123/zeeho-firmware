// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001970c，读写参数对象字段，返回处理结果。
// 名称：FUN_00019994
// 地址：0x19994
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019994(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = 0;
  param_1[1] = 0xffffffff;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  FUN_0001970c();
  return param_1;
}
