// 功能：销毁 IMDS 凭证提供者：调用关停回调并释放结构内存。
// 名称：FUN_00416e3a
// 地址：0x416e3a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00416e3a(int param_1)

{
  aws_credentials_provider_invoke_shutdown_callback(param_1);
  aws_mem_release(*(undefined4 *)(param_1 + 4),param_1);
  return;
}
