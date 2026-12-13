// 功能：构造 pair 对象。
// 名称：pair<std::_Rb_tree_iterator<unsigned_long_long>&,bool&,true>
// 地址：0x218774
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_const_iterator<unsigned long long>,
   bool>::pair<std::_Rb_tree_iterator<unsigned long long>&, bool&,
   true>(std::_Rb_tree_iterator<unsigned long long>&, bool&) */

pair<std::_Rb_tree_const_iterator<unsigned_long_long>,bool> * __thiscall
std::pair<std::_Rb_tree_const_iterator<unsigned_long_long>,bool>::
pair<std::_Rb_tree_iterator<unsigned_long_long>&,bool&,true>
          (pair<std::_Rb_tree_const_iterator<unsigned_long_long>,bool> *this,
          _Rb_tree_iterator *param_1,bool *param_2)

{
  _Rb_tree_iterator *p_Var1;
  pair<std::_Rb_tree_const_iterator<unsigned_long_long>,bool> *ppVar2;

  p_Var1 = forward<std::_Rb_tree_iterator<unsigned_long_long>&>((type *)param_1);
  _Rb_tree_const_iterator<unsigned_long_long>::_Rb_tree_const_iterator
            ((_Rb_tree_const_iterator<unsigned_long_long> *)this,p_Var1);
  ppVar2 = (pair<std::_Rb_tree_const_iterator<unsigned_long_long>,bool> *)
           forward<bool&>((type *)param_2);
  this[4] = *ppVar2;
  return this;
}
