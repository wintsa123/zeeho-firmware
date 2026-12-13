// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Auth::EnvironmentAWSCredentialsProvider>
// 地址：0x3030a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<Aws::Auth::EnvironmentAWSCredentialsProvider>(char *param_1)

{
  MakeShared<Aws::Auth::EnvironmentAWSCredentialsProvider>(param_1);
  return;
}
