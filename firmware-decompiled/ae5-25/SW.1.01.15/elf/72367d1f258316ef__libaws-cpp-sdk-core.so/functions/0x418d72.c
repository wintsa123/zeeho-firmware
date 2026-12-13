// 功能：功能未能确认；可见对 aws_credentials_release、aws_credentials_provider_release 的调用。
// 名称：FUN_00418d72
// 地址：0x418d72
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00418d72(undefined4 *param_1)

{
  (*(code *)param_1[6])(param_1[2],param_1[0x40],param_1[0x41]);
  aws_credentials_release(param_1[2]);
  FUN_00418ca8(param_1);
  aws_credentials_provider_release(param_1[1]);
  aws_retry_token_release(param_1[0x3f]);
  aws_mem_release(*param_1,param_1);
  return;
}
