// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000111a4，操作全局量 PTR_FUN_0001120c_1_00012340，读写参数对象字段，返回处理结果。
// 名称：FUN_0001120c
// 地址：0x1120c
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001120c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001120c_1_00012340;
  FUN_000111a4(param_1);
  return param_1;
}
