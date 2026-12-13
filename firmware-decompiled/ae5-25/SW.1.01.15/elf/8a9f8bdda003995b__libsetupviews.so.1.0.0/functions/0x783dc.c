// 功能：功能未能确认；可见对 createNode、copy 的调用。
// 名称：copy
// 地址：0x783dc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<SetupEqView::SetupBalanceMode, QList<int>
   >::copy(QMapData<SetupEqView::SetupBalanceMode, QList<int> >*) const */

uint * __thiscall
QMapNode<SetupEqView::SetupBalanceMode,QList<int>>::copy
          (QMapNode<SetupEqView::SetupBalanceMode,QList<int>> *this,QMapData *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)QMapData<SetupEqView::SetupBalanceMode,QList<int>>::createNode
                             (param_1,(QList *)(this + 0xc),(QMapNode *)(this + 0x10),false);
  if ((*(uint *)this & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (*(QMapNode<SetupEqView::SetupBalanceMode,QList<int>> **)(this + 4) ==
      (QMapNode<SetupEqView::SetupBalanceMode,QList<int>> *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<SetupEqView::SetupBalanceMode,QList<int>> **)(this + 4),param_1
                         );
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<SetupEqView::SetupBalanceMode,QList<int>> **)(this + 8) ==
      (QMapNode<SetupEqView::SetupBalanceMode,QList<int>> *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<SetupEqView::SetupBalanceMode,QList<int>> **)(this + 8),param_1
                         );
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
