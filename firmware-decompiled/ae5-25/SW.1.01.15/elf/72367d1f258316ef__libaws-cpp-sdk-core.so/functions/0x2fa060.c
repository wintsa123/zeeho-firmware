// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Crt::Http::HttpRequest>
// 地址：0x2fa060
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<Aws::Crt::Http::HttpRequest>(char *param_1)

{
  MakeShared<Aws::Crt::Http::HttpRequest>(param_1);
  return;
}
