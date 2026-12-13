// 功能：QMap：插入元素。
// 名称：insert
// 地址：0x7875c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<SetupEqView::SetupSubMode, QList<int> >::insert(SetupEqView::SetupSubMode const&, QList<int>
   const&) */

SetupSubMode * __thiscall
QMap<SetupEqView::SetupSubMode,QList<int>>::insert
          (QMap<SetupEqView::SetupSubMode,QList<int>> *this,SetupSubMode *param_1,QList *param_2)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  SetupSubMode *pSVar4;
  SetupSubMode *pSVar5;
  uint uVar6;
  SetupSubMode *pSVar7;
  SetupSubMode *pSVar8;
  SetupSubMode *pSVar9;

  if (1 < **(uint **)this) {
    pQVar1 = (QMapData *)QMapDataBase::createData();
    if (*(QMapNode<SetupEqView::SetupSubMode,QList<int>> **)(*(int *)this + 0xc) !=
        (QMapNode<SetupEqView::SetupSubMode,QList<int>> *)0x0) {
      puVar2 = (uint *)QMapNode<SetupEqView::SetupSubMode,QList<int>>::copy
                                 (*(QMapNode<SetupEqView::SetupSubMode,QList<int>> **)
                                   (*(int *)this + 0xc),pQVar1);
      uVar6 = *puVar2;
      *(uint **)(pQVar1 + 0xc) = puVar2;
      *puVar2 = uVar6 & 3 | (uint)(pQVar1 + 8);
    }
    iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
    if (iVar3 == 0) {
      QMapData<SetupEqView::SetupSubMode,QList<int>>::destroy
                (*(QMapData<SetupEqView::SetupSubMode,QList<int>> **)this);
    }
    *(QMapData **)this = pQVar1;
    QMapDataBase::recalcMostLeftNode();
  }
  pSVar4 = *(SetupSubMode **)this;
  pSVar8 = (SetupSubMode *)0x0;
  pSVar7 = pSVar4 + 8;
  pSVar9 = *(SetupSubMode **)(pSVar4 + 0xc);
  while (pSVar9 != (SetupSubMode *)0x0) {
    if (*(int *)(pSVar9 + 0xc) < *(int *)param_1) {
      pSVar5 = *(SetupSubMode **)(pSVar9 + 8);
    }
    else {
      pSVar5 = *(SetupSubMode **)(pSVar9 + 4);
      pSVar8 = pSVar9;
    }
    pSVar7 = pSVar9;
    pSVar9 = pSVar5;
  }
  if ((pSVar8 == (SetupSubMode *)0x0) || (*(int *)param_1 < *(int *)(pSVar8 + 0xc))) {
    pSVar8 = (SetupSubMode *)
             QMapData<SetupEqView::SetupSubMode,QList<int>>::createNode
                       (pSVar4,(QList *)param_1,(QMapNode *)param_2,SUB41(pSVar7,0));
  }
  else {
    QList<int>::operator=((QList<int> *)(pSVar8 + 0x10),param_2);
  }
  return pSVar8;
}
