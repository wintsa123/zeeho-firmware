// 功能：QMap：插入元素。
// 名称：insert
// 地址：0x7861a
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<SetupEqView::SetupEqMode, QList<int> >::insert(SetupEqView::SetupEqMode const&, QList<int>
   const&) */

SetupEqMode * __thiscall
QMap<SetupEqView::SetupEqMode,QList<int>>::insert
          (QMap<SetupEqView::SetupEqMode,QList<int>> *this,SetupEqMode *param_1,QList *param_2)

{
  SetupEqMode *pSVar1;
  SetupEqMode *pSVar2;
  SetupEqMode *pSVar3;
  SetupEqMode *pSVar4;
  SetupEqMode *pSVar5;

  detach(this);
  pSVar1 = *(SetupEqMode **)this;
  pSVar4 = (SetupEqMode *)0x0;
  pSVar3 = pSVar1 + 8;
  pSVar5 = *(SetupEqMode **)(pSVar1 + 0xc);
  while (pSVar5 != (SetupEqMode *)0x0) {
    if (*(int *)(pSVar5 + 0xc) < *(int *)param_1) {
      pSVar2 = *(SetupEqMode **)(pSVar5 + 8);
    }
    else {
      pSVar2 = *(SetupEqMode **)(pSVar5 + 4);
      pSVar4 = pSVar5;
    }
    pSVar3 = pSVar5;
    pSVar5 = pSVar2;
  }
  if ((pSVar4 == (SetupEqMode *)0x0) || (*(int *)param_1 < *(int *)(pSVar4 + 0xc))) {
    pSVar4 = (SetupEqMode *)
             QMapData<SetupEqView::SetupEqMode,QList<int>>::createNode
                       (pSVar1,(QList *)param_1,(QMapNode *)param_2,SUB41(pSVar3,0));
  }
  else {
    QList<int>::operator=((QList<int> *)(pSVar4 + 0x10),param_2);
  }
  return pSVar4;
}
