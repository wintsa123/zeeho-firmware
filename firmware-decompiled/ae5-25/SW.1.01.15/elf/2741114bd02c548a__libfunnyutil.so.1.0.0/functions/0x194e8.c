// 功能：通过过程链接表转发对 QMapNode::destroySubTree 的调用。
// 名称：destroySubTree
// 地址：0x194e8
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapNode<QFunnyPlayerSession::MessageId,QVariant>::destroySubTree
          (QMapNode<QFunnyPlayerSession::MessageId,QVariant> *this)

{
  destroySubTree(this);
  return;
}
