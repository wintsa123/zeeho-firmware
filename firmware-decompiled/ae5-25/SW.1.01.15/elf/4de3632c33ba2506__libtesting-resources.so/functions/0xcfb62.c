// 功能：_Tuple_impl：访问内部首部成员。
// 名称：_M_head
// 地址：0xcfb62
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, std::__cxx11::string const*, std::default_delete<std::__cxx11::string const>
   >::_M_head(std::_Tuple_impl<0u, std::__cxx11::string const*,
   std::default_delete<std::__cxx11::string const> > const&) */

undefined4
std::_Tuple_impl<0u,std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>>::
_M_head(_Tuple_impl *param_1)

{
  undefined4 uVar1;

  uVar1 = _Head_base<0u,std::__cxx11::string_const*,false>::_M_head((_Head_base *)param_1);
  return uVar1;
}
