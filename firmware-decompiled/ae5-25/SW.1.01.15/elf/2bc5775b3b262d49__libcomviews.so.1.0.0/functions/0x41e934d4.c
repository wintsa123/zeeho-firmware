// 功能：通过过程链接表转发对 QMapNode::destroySubTree 的调用。
// 名称：destroySubTree
// 地址：0x41e934d4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QMapNode<QString,int>::destroySubTree(QMapNode<QString,int> *this)

{
  destroySubTree(this);
  return;
}
