// 功能：通过过程链接表转发对 std::fpos::fpos 的调用。
// 名称：fpos
// 地址：0x3033f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::fpos<__mbstate_t>::fpos(longlong param_1)

{
  fpos(param_1);
  return;
}
