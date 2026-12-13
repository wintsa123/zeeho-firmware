// 功能：通过过程链接表转发对 QMapNode::destroySubTree 的调用。
// 名称：destroySubTree
// 地址：0xa5ce4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QMapNode<QString,QList<BtPhoneHistoryRecord>>::destroySubTree
          (QMapNode<QString,QList<BtPhoneHistoryRecord>> *this)

{
  destroySubTree(this);
  return;
}
