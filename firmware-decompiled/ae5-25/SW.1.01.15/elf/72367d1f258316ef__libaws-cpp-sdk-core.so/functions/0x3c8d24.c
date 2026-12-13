// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x3c8d24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<3u, char const*, false>::_Head_base(char const* const&) */

_Head_base<3u,char_const*,false> * __thiscall
std::_Head_base<3u,char_const*,false>::_Head_base
          (_Head_base<3u,char_const*,false> *this,char **param_1)

{
  *(char **)this = *param_1;
  return this;
}
