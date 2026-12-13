// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Auth::ProcessCredentialsProvider>
// 地址：0x305b7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<Aws::Auth::ProcessCredentialsProvider>(char *param_1)

{
  MakeShared<Aws::Auth::ProcessCredentialsProvider>(param_1);
  return;
}
