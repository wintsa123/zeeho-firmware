// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011160，操作全局量 DAT_00012368，读写参数对象字段，返回处理结果。
// 名称：FUN_00011774
// 地址：0x11774
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

undefined4 * FUN_00011774(undefined4 *param_1)

{
  *param_1 = &DAT_00012368;
  FUN_00011160(param_1);
  return param_1;
}
