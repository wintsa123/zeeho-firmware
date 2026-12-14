// 功能：实现 GetType：查询、读取或获取所需数据；调用 PList::Node::GetType、plist_get_node_type，根据条件分支处理，读写参数对象字段，返回处理结果。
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
