// 功能：通过过程链接表转发对 std::log10 的调用。
// 名称：log10<int>
// 地址：0x639c8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::log10<int>(int param_1)

{
  log10<int>(param_1);
  return;
}
