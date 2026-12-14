// 功能：销毁静态凭证提供者：释放上下文保存的 credentials，调用关停回调并释放提供者内存。
// 名称：FUN_00418890
// 地址：0x418890
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00418890(int param_1)

{
  aws_credentials_release(*(undefined4 *)(param_1 + 0x10));
  aws_credentials_provider_invoke_shutdown_callback(param_1);
  aws_mem_release(*(undefined4 *)(param_1 + 4),param_1);
  return;
}
