// 功能：内部函数：作为内部辅助例程执行数据处理；调用 spbt::BTSrvCBK_Service::BTSrvCBK_Service，操作全局量 PTR_FUN_0001120c_1_00012340，返回处理结果。
// 名称：FUN_000111e8
// 地址：0x111e8
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

BTSrvCBK_Service * FUN_000111e8(BTSrvCBK_Service *param_1)

{
  spbt::BTSrvCBK_Service::BTSrvCBK_Service(param_1);
  *(undefined ***)param_1 = &PTR_FUN_0001120c_1_00012340;
  return param_1;
}
