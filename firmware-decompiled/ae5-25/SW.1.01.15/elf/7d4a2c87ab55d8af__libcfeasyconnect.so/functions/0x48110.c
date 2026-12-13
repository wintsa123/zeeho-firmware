// 功能：通过过程链接表转发对 QMapNode::destroySubTree 的调用。
// 名称：destroySubTree
// 地址：0x48110
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall QMapNode<QString,QString>::destroySubTree(QMapNode<QString,QString> *this)

{
  destroySubTree(this);
  return;
}
