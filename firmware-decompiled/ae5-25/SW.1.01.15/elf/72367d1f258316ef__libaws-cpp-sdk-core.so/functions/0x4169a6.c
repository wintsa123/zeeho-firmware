// 功能：功能未能确认；可见对 aws_credentials_provider_invoke_shutdown_callback、aws_mem_release 的调用。
// 名称：FUN_004169a6
// 地址：0x4169a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004169a6(int param_1)

{
  aws_credentials_provider_invoke_shutdown_callback(param_1);
  aws_mem_release(*(undefined4 *)(param_1 + 4),param_1);
  return;
}
