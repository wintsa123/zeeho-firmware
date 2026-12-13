// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x1c42c
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QFunnyPlayerSession::MessageId, QVariant>::destroySubTree() */

void __thiscall
QMapNode<QFunnyPlayerSession::MessageId,QVariant>::destroySubTree
          (QMapNode<QFunnyPlayerSession::MessageId,QVariant> *this)

{
  do {
    QVariant::~QVariant((QVariant *)(this + 0x10));
    if (*(QMapNode<QFunnyPlayerSession::MessageId,QVariant> **)(this + 4) !=
        (QMapNode<QFunnyPlayerSession::MessageId,QVariant> *)0x0) {
      destroySubTree(*(QMapNode<QFunnyPlayerSession::MessageId,QVariant> **)(this + 4));
    }
    this = *(QMapNode<QFunnyPlayerSession::MessageId,QVariant> **)(this + 8);
  } while (this != (QMapNode<QFunnyPlayerSession::MessageId,QVariant> *)0x0);
  return;
}
