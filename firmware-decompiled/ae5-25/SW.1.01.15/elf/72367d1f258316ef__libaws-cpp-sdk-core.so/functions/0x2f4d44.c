// 功能：通过过程链接表转发对 std::fpos::operator+= 的调用。
// 名称：operator+=
// 地址：0x2f4d44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::fpos<__mbstate_t>::operator+=(fpos<__mbstate_t> *this,longlong param_1)

{
  operator+=(this,param_1);
  return;
}
