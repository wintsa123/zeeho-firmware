// 功能：功能未能确认；可见对 aws_crt_statistics_tls_init、aws_channel_task_init 的调用。
// 名称：aws_tls_channel_handler_shared_init
// 地址：0x46f438
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_tls_channel_handler_shared_init(undefined4 *param_1,undefined4 param_2,int param_3)

{
  param_1[1] = param_2;
  *param_1 = *(undefined4 *)(param_3 + 0x20);
  aws_crt_statistics_tls_init(param_1 + 0x12);
  aws_channel_task_init(param_1 + 2,0x46f3f9,param_1,"tls_timeout");
  return;
}
