// 功能：QMapData<SetupEqView::SetupSubMode,QList<int>>::destroy：销毁映射子树并释放树与映射数据。
// 名称：destroy
// 地址：0x7830c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<SetupEqView::SetupSubMode, QList<int> >::destroy() */

void __thiscall
QMapData<SetupEqView::SetupSubMode,QList<int>>::destroy
          (QMapData<SetupEqView::SetupSubMode,QList<int>> *this)

{
  if (*(QMapNode<SetupEqView::SetupSubMode,QList<int>> **)(this + 0xc) !=
      (QMapNode<SetupEqView::SetupSubMode,QList<int>> *)0x0) {
    QMapNode<SetupEqView::SetupSubMode,QList<int>>::destroySubTree
              (*(QMapNode<SetupEqView::SetupSubMode,QList<int>> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
