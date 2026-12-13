// 功能：析构 ExtensionSet 对象。
// 名称：~ExtensionSet
// 地址：0x1eb74
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::~ExtensionSet() */

ExtensionSet * __thiscall
google::protobuf::internal::ExtensionSet::~ExtensionSet(ExtensionSet *this)

{
  _Rb_tree_node_base *p_Var1;

  for (p_Var1 = *(_Rb_tree_node_base **)(this + 0xc); p_Var1 != (_Rb_tree_node_base *)(this + 4);
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
    Extension::Free((Extension *)(p_Var1 + 0x18));
  }
  std::
  _Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
  ::_M_erase((_Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
              *)this,*(_Rb_tree_node **)(this + 8));
  return this;
}
