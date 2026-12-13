// 功能：构造 _Rb_tree_iterator 对象。
// 名称：_Rb_tree_iterator
// 地址：0x242a1e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<long const, long> >::_Rb_tree_iterator(std::_Rb_tree_node_base*)
    */

_Rb_tree_iterator<std::pair<long_const,long>> * __thiscall
std::_Rb_tree_iterator<std::pair<long_const,long>>::_Rb_tree_iterator
          (_Rb_tree_iterator<std::pair<long_const,long>> *this,_Rb_tree_node_base *param_1)

{
  *(_Rb_tree_node_base **)this = param_1;
  return this;
}
