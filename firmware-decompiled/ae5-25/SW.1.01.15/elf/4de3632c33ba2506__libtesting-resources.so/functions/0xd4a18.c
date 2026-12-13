// 功能：由两个实参构造 pair 对象。
// 名称：make_pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool>
// 地址：0xd4a18
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__decay_and_strip<std::__detail::_Node_iterator<std::__cxx11::string, true, true>
   >::__type, std::__decay_and_strip<bool>::__type>
   std::make_pair<std::__detail::_Node_iterator<std::__cxx11::string, true, true>,
   bool>(std::__detail::_Node_iterator<std::__cxx11::string, true, true>&&, bool&&) */

_Node_iterator *
std::make_pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool>
          (_Node_iterator *param_1,bool *param_2)

{
  _Node_iterator *p_Var1;
  bool *pbVar2;
  type *in_r2;

  p_Var1 = forward<std::__detail::_Node_iterator<std::__cxx11::string,true,true>>((type *)param_2);
  pbVar2 = forward<bool>(in_r2);
  pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool>::
  pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool,true>
            ((pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool> *)param_1,
             p_Var1,pbVar2);
  return param_1;
}
