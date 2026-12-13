// 功能：构造 pair 对象。
// 名称：pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool,true>
// 地址：0xd4b1a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__detail::_Node_iterator<std::__cxx11::string, true, true>,
   bool>::pair<std::__detail::_Node_iterator<std::__cxx11::string, true, true>, bool,
   true>(std::__detail::_Node_iterator<std::__cxx11::string, true, true>&&, bool&&) */

pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool> * __thiscall
std::pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool>::
pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool,true>
          (pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool> *this,
          _Node_iterator *param_1,bool *param_2)

{
  undefined4 *puVar1;
  pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool> *ppVar2;

  puVar1 = (undefined4 *)
           forward<std::__detail::_Node_iterator<std::__cxx11::string,true,true>>((type *)param_1);
  *(undefined4 *)this = *puVar1;
  ppVar2 = (pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool> *)
           forward<bool>((type *)param_2);
  this[4] = *ppVar2;
  return this;
}
