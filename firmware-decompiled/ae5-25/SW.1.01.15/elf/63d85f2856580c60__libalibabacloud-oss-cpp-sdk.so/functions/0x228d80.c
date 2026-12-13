// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>>
// 地址：0x228d80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__detail::_Node_iterator<std::pair<std::thread::id const, std::thread>, false, false>&&
   std::forward<std::__detail::_Node_iterator<std::pair<std::thread::id const, std::thread>, false,
   false> >(std::remove_reference<std::__detail::_Node_iterator<std::pair<std::thread::id const,
   std::thread>, false, false> >::type&) */

_Node_iterator *
std::
forward<std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>>
          (type *param_1)

{
  return param_1;
}
