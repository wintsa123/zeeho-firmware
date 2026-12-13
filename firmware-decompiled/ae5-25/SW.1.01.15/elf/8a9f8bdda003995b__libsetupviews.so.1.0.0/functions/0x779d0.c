// 功能：QMapData：查找 Node。
// 名称：findNode
// 地址：0x779d0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<SetupEqView::SetupEqMode, QList<int> >::findNode(SetupEqView::SetupEqMode const&) const
    */

int __thiscall
QMapData<SetupEqView::SetupEqMode,QList<int>>::findNode
          (QMapData<SetupEqView::SetupEqMode,QList<int>> *this,SetupEqMode *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = *(int *)(this + 0xc);
  if (iVar1 != 0) {
    iVar2 = 0;
    iVar3 = iVar1;
    do {
      if (*(int *)(iVar3 + 0xc) < *(int *)param_1) {
        iVar4 = *(int *)(iVar3 + 8);
        iVar1 = iVar2;
      }
      else {
        iVar4 = *(int *)(iVar3 + 4);
        iVar1 = iVar3;
      }
      iVar2 = iVar1;
      iVar3 = iVar4;
    } while (iVar4 != 0);
    if ((iVar1 != 0) && (*(int *)param_1 < *(int *)(iVar1 + 0xc))) {
      iVar1 = 0;
    }
  }
  return iVar1;
}
