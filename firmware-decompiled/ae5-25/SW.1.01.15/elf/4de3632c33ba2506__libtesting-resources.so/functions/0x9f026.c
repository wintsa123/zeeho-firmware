// 功能：取 unique_ptr<stringstream> 内部 tuple 第 1 项，返回 default_delete<stringstream> 引用。
// 名称：__get_helper<1u,std::default_delete<std::__cxx11::stringstream>>
// 地址：0x9f026
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::default_delete<std::__cxx11::stringstream >& std::__get_helper<1u,
   std::default_delete<std::__cxx11::stringstream >>(std::_Tuple_impl<1u,
   std::default_delete<std::__cxx11::stringstream >>&) */

default_delete *
std::__get_helper<1u,std::default_delete<std::__cxx11::stringstream>>(_Tuple_impl *param_1)

{
  default_delete *pdVar1;

  pdVar1 = (default_delete *)
           _Tuple_impl<1u,std::default_delete<std::__cxx11::stringstream>>::_M_head(param_1);
  return pdVar1;
}
