// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011160，操作全局量 DAT_0001237c，读写参数对象字段，返回处理结果。
// 名称：FUN_000111a4
// 地址：0x111a4
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

undefined4 * FUN_000111a4(undefined4 *param_1)

{
  *param_1 = &DAT_0001237c;
  FUN_00011160(param_1);
  return param_1;
}
