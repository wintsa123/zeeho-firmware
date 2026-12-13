// 功能：功能未能确认；可见对 aws_credentials_provider_release 的调用。
// 名称：aws_credentials_query_clean_up
// 地址：0x41da5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_credentials_query_clean_up(int param_1)

{
  if (param_1 != 0) {
    aws_credentials_provider_release(*(undefined4 *)(param_1 + 8));
  }
  return;
}
