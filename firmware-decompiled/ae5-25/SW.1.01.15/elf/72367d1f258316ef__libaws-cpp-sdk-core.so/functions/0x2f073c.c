// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<Aws::Http::HttpResponse*>
// 地址：0x2f073c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<Aws::Http::HttpResponse*>(HttpResponse **param_1,HttpResponse **param_2)

{
  swap<Aws::Http::HttpResponse*>(param_1,param_2);
  return;
}
