// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012a04，操作全局量 PTR_FUN_00012e44_1_00027df4，读写参数对象字段，返回处理结果。
// 名称：FUN_00012e44
// 地址：0x12e44
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012e44(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00012e44_1_00027df4;
  FUN_00012a04();
  return param_1;
}
