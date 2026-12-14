// 功能：X.509 凭据提供者析构函数：调用关停回调并释放提供者结构内存。
// 名称：FUN_0041d344
// 地址：0x41d344
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041d344(int param_1)

{
  aws_credentials_provider_invoke_shutdown_callback(param_1);
  aws_mem_release(*(undefined4 *)(param_1 + 4),param_1);
  return;
}
