// 功能：功能未能确认；可见对 std::_Rb_tree_increment、Extension::ByteSize 的调用。
// 名称：ByteSize
// 地址：0x1e9a8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::ByteSize() const */

int __thiscall google::protobuf::internal::ExtensionSet::ByteSize(ExtensionSet *this)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;

  iVar3 = 0;
  for (p_Var2 = *(_Rb_tree_node_base **)(this + 0xc); p_Var2 != (_Rb_tree_node_base *)(this + 4);
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2)) {
    iVar1 = Extension::ByteSize((int)(p_Var2 + 0x18));
    iVar3 = iVar3 + iVar1;
  }
  return iVar3;
}
