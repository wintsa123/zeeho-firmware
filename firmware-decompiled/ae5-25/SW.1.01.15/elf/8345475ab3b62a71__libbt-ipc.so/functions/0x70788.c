// 功能：PBAP 客户端服务注册薄封装：把参数转交给已注册的 PBAP OBEX 服务注册函数指针。
// 名称：lib_pbap_client_register_service
// 地址：0x70788
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_pbap_client_register_service(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)&LAB_000305e0)(param_2,param_3,param_1);
  return;
}
