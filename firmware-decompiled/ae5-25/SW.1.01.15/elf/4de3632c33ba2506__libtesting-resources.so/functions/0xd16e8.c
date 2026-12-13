// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：_M_assign<std::default_delete<std::__cxx11::string>>
// 地址：0xd16e8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::_Tuple_impl<1u, std::default_delete<std::__cxx11::string >
   >::_M_assign<std::default_delete<std::__cxx11::string > >(std::_Tuple_impl<1u,
   std::default_delete<std::__cxx11::string > >&&) */

void __thiscall
std::_Tuple_impl<1u,std::default_delete<std::__cxx11::string>>::
_M_assign<std::default_delete<std::__cxx11::string>>
          (_Tuple_impl<1u,std::default_delete<std::__cxx11::string>> *this,_Tuple_impl *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)_M_head(param_1);
  forward<std::default_delete<std::__cxx11::string>>(ptVar1);
  _M_head((_Tuple_impl *)this);
  return;
}
