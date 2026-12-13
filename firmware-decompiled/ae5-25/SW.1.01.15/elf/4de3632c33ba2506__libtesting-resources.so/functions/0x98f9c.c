// 功能：通过过程链接表转发对 std::make_pair 的调用。
// 名称：make_pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool>
// 地址：0x98f9c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::make_pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool>
               (_Node_iterator *param_1,bool *param_2)

{
  make_pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool>(param_1,param_2);
  return;
}
