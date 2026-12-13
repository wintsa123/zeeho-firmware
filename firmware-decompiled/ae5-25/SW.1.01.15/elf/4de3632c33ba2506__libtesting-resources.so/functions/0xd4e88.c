// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::__detail::_Node_iterator<std::__cxx11::string,true,true>>
// 地址：0xd4e88
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__detail::_Node_iterator<std::__cxx11::string, true, true>&&
   std::forward<std::__detail::_Node_iterator<std::__cxx11::string, true, true>
   >(std::remove_reference<std::__detail::_Node_iterator<std::__cxx11::string, true, true> >::type&)
    */

_Node_iterator *
std::forward<std::__detail::_Node_iterator<std::__cxx11::string,true,true>>(type *param_1)

{
  return param_1;
}
