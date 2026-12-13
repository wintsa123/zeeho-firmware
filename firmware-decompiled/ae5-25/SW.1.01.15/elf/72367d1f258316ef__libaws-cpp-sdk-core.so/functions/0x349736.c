// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x349736
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, int const&, false>::_Head_base(int const&) */

_Head_base<0u,int_const&,false> * __thiscall
std::_Head_base<0u,int_const&,false>::_Head_base(_Head_base<0u,int_const&,false> *this,int *param_1)

{
  *(int **)this = param_1;
  return this;
}
