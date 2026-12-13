// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Auth::DefaultAWSCredentialsProviderChain>
// 地址：0x30aba4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<Aws::Auth::DefaultAWSCredentialsProviderChain>(char *param_1)

{
  MakeShared<Aws::Auth::DefaultAWSCredentialsProviderChain>(param_1);
  return;
}
