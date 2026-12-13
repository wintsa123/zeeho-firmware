// 功能：通过过程链接表转发对 QMapNode::destroySubTree 的调用。
// 名称：destroySubTree
// 地址：0x41e92608
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QMapNode<QString,QImage>::destroySubTree(QMapNode<QString,QImage> *this)

{
  destroySubTree(this);
  return;
}
