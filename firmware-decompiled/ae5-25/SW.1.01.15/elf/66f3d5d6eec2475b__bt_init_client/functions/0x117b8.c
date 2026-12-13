// 功能：功能未能确认；可见对 spbt::BTSrvCBK_Connection::BTSrvCBK_Connection 的调用。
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
