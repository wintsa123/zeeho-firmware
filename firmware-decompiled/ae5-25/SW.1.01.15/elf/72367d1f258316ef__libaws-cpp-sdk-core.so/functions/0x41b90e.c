// 功能：STS Web Identity 提供者销毁：调用关停回调并释放提供者内存。
// 名称：FUN_0041b90e
// 地址：0x41b90e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041b90e(int param_1)

{
  aws_credentials_provider_invoke_shutdown_callback(param_1);
  aws_mem_release(*(undefined4 *)(param_1 + 4),param_1);
  return;
}
