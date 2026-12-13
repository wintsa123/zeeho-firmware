// 功能：功能未能确认；可见对 plist_get_node_type 的调用。
// 名称：GetType
// 地址：0x15f1c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Node::GetType() const */

undefined4 __thiscall PList::Node::GetType(Node *this)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == 0) {
    return 10;
  }
  uVar1 = plist_get_node_type();
  return uVar1;
}
