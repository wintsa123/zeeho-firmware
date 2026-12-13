// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>,false,true>>
// 地址：0x3d3db8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__detail::_Node_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string >,
   false, true>&& std::forward<std::__detail::_Node_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, false, true>
   >(std::remove_reference<std::__detail::_Node_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, false, true> >::type&) */

_Node_iterator *
std::
forward<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>,false,true>>
          (type *param_1)

{
  return param_1;
}
