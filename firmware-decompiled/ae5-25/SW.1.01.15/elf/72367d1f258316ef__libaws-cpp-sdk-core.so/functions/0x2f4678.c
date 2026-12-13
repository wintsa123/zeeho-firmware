// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Crt::Auth::Sigv4HttpRequestSigner>
// 地址：0x2f4678
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<Aws::Crt::Auth::Sigv4HttpRequestSigner>(char *param_1)

{
  MakeShared<Aws::Crt::Auth::Sigv4HttpRequestSigner>(param_1);
  return;
}
