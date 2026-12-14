// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000119f4，操作全局量 PTR_FUN_00011a5c_1_00012318，读写参数对象字段，返回处理结果。
// 名称：FUN_00011a5c
// 地址：0x11a5c
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

undefined4 * FUN_00011a5c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00011a5c_1_00012318;
  FUN_000119f4(param_1);
  return param_1;
}
