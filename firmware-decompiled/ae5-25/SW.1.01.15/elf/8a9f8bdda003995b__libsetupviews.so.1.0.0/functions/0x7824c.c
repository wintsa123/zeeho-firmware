// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x7824c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<SetupEqView::SetupEqMode, QList<int> >::destroySubTree() */

void __thiscall
QMapNode<SetupEqView::SetupEqMode,QList<int>>::destroySubTree
          (QMapNode<SetupEqView::SetupEqMode,QList<int>> *this)

{
  do {
    QList<int>::~QList((QList<int> *)(this + 0x10));
    if (*(QMapNode<SetupEqView::SetupEqMode,QList<int>> **)(this + 4) !=
        (QMapNode<SetupEqView::SetupEqMode,QList<int>> *)0x0) {
      destroySubTree(*(QMapNode<SetupEqView::SetupEqMode,QList<int>> **)(this + 4));
    }
    this = *(QMapNode<SetupEqView::SetupEqMode,QList<int>> **)(this + 8);
  } while (this != (QMapNode<SetupEqView::SetupEqMode,QList<int>> *)0x0);
  return;
}
