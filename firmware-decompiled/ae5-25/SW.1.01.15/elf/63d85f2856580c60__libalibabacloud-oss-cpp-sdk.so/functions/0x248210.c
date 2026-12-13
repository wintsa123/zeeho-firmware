// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x248210
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, long const&>::_Tuple_impl(std::_Tuple_impl<0u, long const&>&&) */

_Tuple_impl<0u,long_const&> * __thiscall
std::_Tuple_impl<0u,long_const&>::_Tuple_impl
          (_Tuple_impl<0u,long_const&> *this,_Tuple_impl *param_1)

{
  type *ptVar1;
  long *plVar2;

  ptVar1 = (type *)_M_head(param_1);
  plVar2 = forward<long_const&>(ptVar1);
  _Head_base<0u,long_const&,false>::_Head_base((_Head_base<0u,long_const&,false> *)this,plVar2);
  return this;
}
