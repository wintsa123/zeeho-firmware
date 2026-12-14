// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014004，操作全局量 PTR_FUN_00014078_1_00014c88，读写参数对象字段，返回处理结果。
// 名称：FUN_00014024
// 地址：0x14024
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014024(undefined4 *param_1)

{
  FUN_00014004(param_1);
  *param_1 = &PTR_FUN_00014078_1_00014c88;
  return param_1;
}
