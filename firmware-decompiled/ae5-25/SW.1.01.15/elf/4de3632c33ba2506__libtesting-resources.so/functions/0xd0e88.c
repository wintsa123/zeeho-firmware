// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<1u,std::default_delete<std::__cxx11::string_const>>
// 地址：0xd0e88
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::default_delete<std::__cxx11::string const>& std::__get_helper<1u,
   std::default_delete<std::__cxx11::string const>>(std::_Tuple_impl<1u,
   std::default_delete<std::__cxx11::string const>>&) */

default_delete *
std::__get_helper<1u,std::default_delete<std::__cxx11::string_const>>(_Tuple_impl *param_1)

{
  default_delete *pdVar1;

  pdVar1 = (default_delete *)
           _Tuple_impl<1u,std::default_delete<std::__cxx11::string_const>>::_M_head(param_1);
  return pdVar1;
}
