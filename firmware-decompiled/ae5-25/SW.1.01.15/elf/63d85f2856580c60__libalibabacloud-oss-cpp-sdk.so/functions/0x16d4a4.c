// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<std::_Rb_tree_iterator<unsigned_long_long>&,bool&,true>
// 地址：0x16d4a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<std::_Rb_tree_const_iterator<unsigned_long_long>,bool>::
pair<std::_Rb_tree_iterator<unsigned_long_long>&,bool&,true>
          (pair<std::_Rb_tree_const_iterator<unsigned_long_long>,bool> *this,
          _Rb_tree_iterator *param_1,bool *param_2)

{
  pair<std::_Rb_tree_iterator<unsigned_long_long>&,bool&,true>(this,param_1,param_2);
  return;
}
