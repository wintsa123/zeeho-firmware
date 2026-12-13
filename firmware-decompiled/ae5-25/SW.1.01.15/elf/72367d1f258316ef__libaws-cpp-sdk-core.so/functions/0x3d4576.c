// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x3d4576
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, void* const&, false>::_Head_base(void* const&) */

_Head_base<0u,void*const&,false> * __thiscall
std::_Head_base<0u,void*const&,false>::_Head_base
          (_Head_base<0u,void*const&,false> *this,void **param_1)

{
  *(void ***)this = param_1;
  return this;
}
