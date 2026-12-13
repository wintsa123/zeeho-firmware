// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3da3da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, void* const&>::_Tuple_impl(std::_Tuple_impl<0u, void* const&>&&) */

_Tuple_impl<0u,void*const&> * __thiscall
std::_Tuple_impl<0u,void*const&>::_Tuple_impl
          (_Tuple_impl<0u,void*const&> *this,_Tuple_impl *param_1)

{
  type *ptVar1;
  void **ppvVar2;

  ptVar1 = (type *)_M_head(param_1);
  ppvVar2 = forward<void*const&>(ptVar1);
  _Head_base<0u,void*const&,false>::_Head_base((_Head_base<0u,void*const&,false> *)this,ppvVar2);
  return this;
}
