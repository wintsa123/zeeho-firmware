// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Http::HttpRequest_const&>
// 地址：0x306b48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HttpRequest * std::forward<Aws::Http::HttpRequest_const&>(type *param_1)

{
  HttpRequest *pHVar1;

  pHVar1 = forward<Aws::Http::HttpRequest_const&>(param_1);
  return pHVar1;
}
