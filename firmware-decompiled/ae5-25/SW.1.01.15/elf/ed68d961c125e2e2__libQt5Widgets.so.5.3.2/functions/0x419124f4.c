// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e70b8、FUN_418dc6c0、FUN_41911e04、FUN_4189290c、QWidget::layoutDirection，根据条件分支处理，读写参数对象字段，返回处理结果。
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
