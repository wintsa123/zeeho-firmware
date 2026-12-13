// 功能：功能未能确认；可见对 QWidget::layoutDirection、QStyle::visualRect 的调用。
// 名称：FUN_419124f4
// 地址：0x419124f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419124f4(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_24 [8];

  piVar1 = (int *)FUN_418e70b8(param_3,0);
  iVar4 = *piVar1;
  FUN_418dc6c0(auStack_24,param_3,1,0xffffffff);
  iVar3 = iVar4 * 0x20;
  FUN_41911e04(param_1,iVar3 + 0x14 + param_2,auStack_24);
  FUN_4189290c(auStack_24);
  if (*(int *)(param_2 + iVar4 * 0x20 + 0x28) == 1) {
    uVar2 = QWidget::layoutDirection();
    QStyle::visualRect((QStyle *)&local_38,uVar2,iVar3 + 0x18 + param_2,param_1);
    *param_1 = local_38;
    param_1[1] = uStack_34;
    param_1[2] = uStack_30;
    param_1[3] = uStack_2c;
  }
  return param_1;
}
