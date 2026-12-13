// 功能：QScroller：设置 SnapPositionsX。
// 名称：setSnapPositionsX
// 地址：0x4198a79a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::setSnapPositionsX(QList<float> const&) */

void QScroller::setSnapPositionsX(QList *param_1)

{
  int *in_r1;
  int iVar1;
  int *piVar2;
  int extraout_r2;
  int iVar3;
  int *local_14 [2];

  iVar3 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(iVar3 + 0x88);
  local_14[0] = in_r1;
  if (iVar1 != *in_r1) {
    FUN_4198bd6a(local_14);
    piVar2 = *(int **)(iVar3 + 0x88);
    *(int **)(iVar3 + 0x88) = local_14[0];
    local_14[0] = piVar2;
    FUN_4198bcdc(local_14);
    iVar1 = extraout_r2;
  }
  *(undefined4 *)(iVar3 + 0x90) = 0;
  FUN_4198a6f6(iVar3,0,iVar1,0,param_1);
  return;
}
