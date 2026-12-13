// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Client::DefaultRetryStrategy>
// 地址：0x2e6f50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<Aws::Client::DefaultRetryStrategy>(char *param_1)

{
  MakeShared<Aws::Client::DefaultRetryStrategy>(param_1);
  return;
}
