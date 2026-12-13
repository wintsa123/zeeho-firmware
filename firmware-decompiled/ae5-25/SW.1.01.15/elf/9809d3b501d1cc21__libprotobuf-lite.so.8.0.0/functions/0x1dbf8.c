// 功能：功能未能确认；可见对 std::_Rb_tree_increment、Extension::Clear 的调用。
// 名称：Clear
// 地址：0x1dbf8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::Clear() */

void __thiscall google::protobuf::internal::ExtensionSet::Clear(ExtensionSet *this)

{
  _Rb_tree_node_base *p_Var1;

  for (p_Var1 = *(_Rb_tree_node_base **)(this + 0xc); p_Var1 != (_Rb_tree_node_base *)(this + 4);
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
    Extension::Clear((Extension *)(p_Var1 + 0x18));
  }
  return;
}
