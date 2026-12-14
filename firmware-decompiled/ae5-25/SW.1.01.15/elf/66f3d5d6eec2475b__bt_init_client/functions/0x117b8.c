// 功能：内部函数：作为内部辅助例程执行数据处理；调用 spbt::BTSrvCBK_Connection::BTSrvCBK_Connection，操作全局量 PTR_FUN_000117dc_1_0001232c，返回处理结果。
// 名称：FUN_000117b8
// 地址：0x117b8
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

BTSrvCBK_Connection * FUN_000117b8(BTSrvCBK_Connection *param_1)

{
  spbt::BTSrvCBK_Connection::BTSrvCBK_Connection(param_1);
  *(undefined ***)param_1 = &PTR_FUN_000117dc_1_0001232c;
  return param_1;
}
