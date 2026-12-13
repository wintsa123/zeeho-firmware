// 功能：QMap：插入元素。
// 名称：insert
// 地址：0x7848e
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<SetupEqView::SetupBalanceMode, QList<int> >::insert(SetupEqView::SetupBalanceMode const&,
   QList<int> const&) */

SetupBalanceMode * __thiscall
QMap<SetupEqView::SetupBalanceMode,QList<int>>::insert
          (QMap<SetupEqView::SetupBalanceMode,QList<int>> *this,SetupBalanceMode *param_1,
          QList *param_2)

{
  SetupBalanceMode *pSVar1;
  SetupBalanceMode *pSVar2;
  SetupBalanceMode *pSVar3;
  SetupBalanceMode *pSVar4;
  SetupBalanceMode *pSVar5;

  detach(this);
  pSVar1 = *(SetupBalanceMode **)this;
  pSVar4 = (SetupBalanceMode *)0x0;
  pSVar3 = pSVar1 + 8;
  pSVar5 = *(SetupBalanceMode **)(pSVar1 + 0xc);
  while (pSVar5 != (SetupBalanceMode *)0x0) {
    if (*(int *)(pSVar5 + 0xc) < *(int *)param_1) {
      pSVar2 = *(SetupBalanceMode **)(pSVar5 + 8);
    }
    else {
      pSVar2 = *(SetupBalanceMode **)(pSVar5 + 4);
      pSVar4 = pSVar5;
    }
    pSVar3 = pSVar5;
    pSVar5 = pSVar2;
  }
  if ((pSVar4 == (SetupBalanceMode *)0x0) || (*(int *)param_1 < *(int *)(pSVar4 + 0xc))) {
    pSVar4 = (SetupBalanceMode *)
             QMapData<SetupEqView::SetupBalanceMode,QList<int>>::createNode
                       (pSVar1,(QList *)param_1,(QMapNode *)param_2,SUB41(pSVar3,0));
  }
  else {
    QList<int>::operator=((QList<int> *)(pSVar4 + 0x10),param_2);
  }
  return pSVar4;
}
