// 功能：QMapData：创建 Node。
// 名称：createNode
// 地址：0x778d4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<SetupEqView::SetupBalanceMode, QList<int> >::createNode(SetupEqView::SetupBalanceMode
   const&, QList<int> const&, QMapNode<SetupEqView::SetupBalanceMode, QList<int> >*, bool) */

int QMapData<SetupEqView::SetupBalanceMode,QList<int>>::createNode
              (SetupBalanceMode *param_1,QList *param_2,QMapNode *param_3,bool param_4)

{
  int iVar1;

  iVar1 = QMapDataBase::createNode((int)param_1,0x14,(QMapNodeBase *)0x4,param_4);
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)param_2;
  QList<int>::QList((QList *)(iVar1 + 0x10));
  return iVar1;
}
