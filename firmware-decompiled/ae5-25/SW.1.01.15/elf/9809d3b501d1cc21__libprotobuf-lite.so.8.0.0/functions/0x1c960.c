// 功能：功能未能确认；可见对 std::_Rb_tree_increment 的调用。
// 名称：NumExtensions
// 地址：0x1c960
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::NumExtensions() const */

int __thiscall google::protobuf::internal::ExtensionSet::NumExtensions(ExtensionSet *this)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;

  iVar2 = 0;
  for (p_Var1 = *(_Rb_tree_node_base **)(this + 0xc); p_Var1 != (_Rb_tree_node_base *)(this + 4);
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
    if (-1 < (int)((uint)(byte)p_Var1[0x22] << 0x1f)) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}
