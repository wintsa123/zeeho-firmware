// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x782f0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<SetupEqView::SetupSubMode, QList<int> >::destroySubTree() */

void __thiscall
QMapNode<SetupEqView::SetupSubMode,QList<int>>::destroySubTree
          (QMapNode<SetupEqView::SetupSubMode,QList<int>> *this)

{
  do {
    QList<int>::~QList((QList<int> *)(this + 0x10));
    if (*(QMapNode<SetupEqView::SetupSubMode,QList<int>> **)(this + 4) !=
        (QMapNode<SetupEqView::SetupSubMode,QList<int>> *)0x0) {
      destroySubTree(*(QMapNode<SetupEqView::SetupSubMode,QList<int>> **)(this + 4));
    }
    this = *(QMapNode<SetupEqView::SetupSubMode,QList<int>> **)(this + 8);
  } while (this != (QMapNode<SetupEqView::SetupSubMode,QList<int>> *)0x0);
  return;
}
