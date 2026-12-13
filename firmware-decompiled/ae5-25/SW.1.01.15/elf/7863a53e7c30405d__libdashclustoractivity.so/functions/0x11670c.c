// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x11670c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QSharedPointer<OperatorWidget> >::destroySubTree() */

void __thiscall
QMapNode<QString,QSharedPointer<OperatorWidget>>::destroySubTree
          (QMapNode<QString,QSharedPointer<OperatorWidget>> *this)

{
  do {
    QString::~QString((QString *)(this + 0xc));
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)(this + 0x10))
    ;
    if (*(QMapNode<QString,QSharedPointer<OperatorWidget>> **)(this + 4) !=
        (QMapNode<QString,QSharedPointer<OperatorWidget>> *)0x0) {
      destroySubTree(*(QMapNode<QString,QSharedPointer<OperatorWidget>> **)(this + 4));
    }
    this = *(QMapNode<QString,QSharedPointer<OperatorWidget>> **)(this + 8);
  } while (this != (QMapNode<QString,QSharedPointer<OperatorWidget>> *)0x0);
  return;
}
