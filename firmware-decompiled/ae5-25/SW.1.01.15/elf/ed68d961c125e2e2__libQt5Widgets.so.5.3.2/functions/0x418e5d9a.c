// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLayout::addChildWidget、FUN_4191266c、FUN_4188a94c、FUN_4191269a、FUN_418dc2e8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e5d9a
// 地址：0x418e5d9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e5d9a(QLayout *param_1,undefined4 param_2,QWidget *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QLayout *pQVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_1c [2];

  QLayout::addChildWidget(param_1,param_3);
  iVar1 = FUN_4191266c(param_1 + 0x24,param_2,param_3);
  iVar2 = FUN_4188a94c(param_1 + 0x1d0);
  if ((iVar2 != 0) && (iVar1 != 0)) {
    FUN_4191269a(param_1 + 0x1e4,param_2,iVar1);
  }
  pQVar4 = param_1 + 0x400;
  iVar1 = FUN_418dc2e8(pQVar4);
  if (iVar1 == 0) {
    piVar3 = (int *)FUN_418e72d2(pQVar4);
    if (*piVar3 == 0) {
      FUN_419122c8(local_1c,param_1 + 0x24);
      iVar1 = *(int *)(param_1 + 0x400);
      *(int *)(param_1 + 0x400) = local_1c[0];
      local_1c[0] = iVar1;
      FUN_4189290c(local_1c);
      iVar1 = FUN_418dc2e8(pQVar4);
      if (iVar1 == 0) {
        local_1c[0] = iVar1;
        FUN_418dc4dc(pQVar4,local_1c);
        FUN_418e5aac(&local_30,param_1 + 0x10,pQVar4);
        *(undefined4 *)(param_1 + 0x404) = local_30;
        *(undefined4 *)(param_1 + 0x408) = uStack_2c;
        *(undefined4 *)(param_1 + 0x40c) = uStack_28;
        *(undefined4 *)(param_1 + 0x410) = uStack_24;
      }
    }
  }
  (**(code **)(*(int *)param_1 + 0x30))(param_1);
  return;
}
