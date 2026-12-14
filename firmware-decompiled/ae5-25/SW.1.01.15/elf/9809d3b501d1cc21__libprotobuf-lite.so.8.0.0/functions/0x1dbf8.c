// 功能：实现 Clear：清理、释放相关资源或注销对象；调用 google::protobuf::internal::ExtensionSet::Clear、std::_Rb_tree_increment、Extension::Clear，包含循环遍历，返回处理结果。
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
