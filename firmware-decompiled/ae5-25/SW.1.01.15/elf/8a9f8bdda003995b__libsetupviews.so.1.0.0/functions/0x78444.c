// 功能：QMap<SetupBalanceMode,QList<int>>::detach：引用计数>1 时写时复制：新建 QMapData、递归复制节点树，递减旧数据引用并在归零时销毁，最后重算最左节点。
// 名称：detach
// 地址：0x78444
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<SetupEqView::SetupBalanceMode, QList<int> >::detach() */

void __thiscall
QMap<SetupEqView::SetupBalanceMode,QList<int>>::detach
          (QMap<SetupEqView::SetupBalanceMode,QList<int>> *this)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (**(uint **)this < 2) {
    return;
  }
  pQVar1 = (QMapData *)QMapDataBase::createData();
  if (*(QMapNode<SetupEqView::SetupBalanceMode,QList<int>> **)(*(int *)this + 0xc) !=
      (QMapNode<SetupEqView::SetupBalanceMode,QList<int>> *)0x0) {
    puVar2 = (uint *)QMapNode<SetupEqView::SetupBalanceMode,QList<int>>::copy
                               (*(QMapNode<SetupEqView::SetupBalanceMode,QList<int>> **)
                                 (*(int *)this + 0xc),pQVar1);
    uVar4 = *puVar2;
    *(uint **)(pQVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | (uint)(pQVar1 + 8);
  }
  iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar3 == 0) {
    QMapData<SetupEqView::SetupBalanceMode,QList<int>>::destroy
              (*(QMapData<SetupEqView::SetupBalanceMode,QList<int>> **)this);
  }
  *(QMapData **)this = pQVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
