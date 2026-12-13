// 功能：通过过程链接表转发对 QMapNode::destroySubTree 的调用。
// 名称：destroySubTree
// 地址：0x42096824
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void __thiscall QMapNode<QString,QStringList>::destroySubTree(QMapNode<QString,QStringList> *this)

{
  destroySubTree(this);
  return;
}
