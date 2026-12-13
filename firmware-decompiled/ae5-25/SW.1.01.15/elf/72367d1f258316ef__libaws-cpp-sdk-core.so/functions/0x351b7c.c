// 功能：功能未能确认。
// 名称：operator+=
// 地址：0x351b7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::fpos<__mbstate_t>::TEMPNAMEPLACEHOLDERVALUE(long long) */

fpos<__mbstate_t> * __thiscall
std::fpos<__mbstate_t>::operator+=(fpos<__mbstate_t> *this,longlong param_1)

{
  *(longlong *)this = param_1 + *(longlong *)this;
  return this;
}
