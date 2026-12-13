// 功能：析构 Node 对象。
// 名称：~Node
// 地址：0x15f08
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Node::~Node() */

Node * __thiscall PList::Node::~Node(Node *this)

{
  ~Node(this);
  operator_delete(this,0xc);
  return this;
}
