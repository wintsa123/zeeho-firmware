// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Crt::Http::HttpStream&>
// 地址：0x2f2080
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HttpStream * std::forward<Aws::Crt::Http::HttpStream&>(type *param_1)

{
  HttpStream *pHVar1;

  pHVar1 = forward<Aws::Crt::Http::HttpStream&>(param_1);
  return pHVar1;
}
