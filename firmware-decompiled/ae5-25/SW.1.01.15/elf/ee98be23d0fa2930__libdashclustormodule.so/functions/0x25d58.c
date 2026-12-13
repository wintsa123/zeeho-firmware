// 功能：通过过程链接表转发对 QMapNode::destroySubTree 的调用。
// 名称：destroySubTree
// 地址：0x25d58
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall
QMapNode<QString,AdapterPressure>::destroySubTree(QMapNode<QString,AdapterPressure> *this)

{
  destroySubTree(this);
  return;
}
