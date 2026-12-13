// 功能：功能未能确认；可见对 QRegion::contains、QRect::contains 的调用。
// 名称：FUN_418d9828
// 地址：0x418d9828
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d9828(int param_1,undefined4 param_2,undefined4 param_3,QRect *param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  QPoint aQStack_38 [20];

  iVar3 = param_1 + 0x38;
  iVar4 = 0;
  do {
    iVar1 = FUN_418d73f4(iVar3);
    if (iVar1 == 0) {
      FUN_418d742a(aQStack_38,param_1,iVar4);
      iVar1 = QRegion::contains(param_4);
      if ((iVar1 != 0) && (iVar1 = FUN_418d9716(iVar3), iVar1 == 0)) {
        if (*(int *)(iVar3 + 0xc) == 1) {
          uVar5 = 2;
        }
        else {
          uVar5 = 1;
        }
        uVar2 = QRect::contains(aQStack_38,SUB41(param_5,0));
        FUN_418d6ed4(param_2,param_3,aQStack_38,uVar5,uVar2);
      }
      iVar1 = QRegion::contains(param_4);
      if (iVar1 != 0) {
        FUN_418d92dc(iVar3,param_2,param_3,param_4,param_5);
      }
    }
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x34;
  } while (iVar4 != 4);
  return;
}
