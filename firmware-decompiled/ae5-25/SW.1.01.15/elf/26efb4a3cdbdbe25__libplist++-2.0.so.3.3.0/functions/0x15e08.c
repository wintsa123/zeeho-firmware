// 功能：构造 Node 对象。
// 名称：Node
// 地址：0x15e08
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Node::Node(void*, PList::Node*) */

void __thiscall PList::Node::Node(Node *this,void *param_1,Node *param_2)

{
  *(void **)(this + 4) = param_1;
  *(Node **)(this + 8) = param_2;
  *(undefined **)this = &DAT_00028d68;
  return;
}
