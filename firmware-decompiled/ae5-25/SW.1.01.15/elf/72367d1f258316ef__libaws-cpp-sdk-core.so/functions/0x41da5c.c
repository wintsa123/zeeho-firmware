// 功能：清理凭据查询对象：释放其持有的凭据提供者引用。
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
