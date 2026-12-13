// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<Aws::Crt::Http::HttpClientStream*>
// 地址：0x2f3ab4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<Aws::Crt::Http::HttpClientStream*>
               (HttpClientStream **param_1,HttpClientStream **param_2)

{
  swap<Aws::Crt::Http::HttpClientStream*>(param_1,param_2);
  return;
}
