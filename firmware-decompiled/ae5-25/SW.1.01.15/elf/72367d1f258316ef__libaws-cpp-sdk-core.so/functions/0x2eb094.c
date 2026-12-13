// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
// 地址：0x2eb094
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>(char *param_1)

{
  MakeShared<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>(param_1);
  return;
}
