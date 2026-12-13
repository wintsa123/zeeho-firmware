// 功能：功能未能确认；可见对 QMapDataBase::createNode、SUB41 的调用。
// 名称：FUN_419723e8
// 地址：0x419723e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419723e8(int *param_1,int *param_2,TouchPoint *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  TouchPoint *pTVar9;

  piVar7 = param_1;
  piVar8 = param_2;
  pTVar9 = param_3;
  FUN_41972368();
  iVar1 = *param_1;
  bVar3 = true;
  iVar5 = 0;
  iVar4 = iVar1 + 8;
  iVar6 = *(int *)(iVar1 + 0xc);
  while (iVar6 != 0) {
    bVar3 = *param_2 <= *(int *)(iVar6 + 0xc);
    if (bVar3) {
      iVar2 = *(int *)(iVar6 + 4);
      iVar5 = iVar6;
    }
    else {
      iVar2 = *(int *)(iVar6 + 8);
    }
    iVar4 = iVar6;
    iVar6 = iVar2;
  }
  if ((iVar5 == 0) || (*param_2 < *(int *)(iVar5 + 0xc))) {
    iVar5 = QMapDataBase::createNode(iVar1,0x14,(QMapNodeBase *)0x4,SUB41(iVar4,0));
    *(int *)(iVar5 + 0xc) = *param_2;
    QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)(iVar5 + 0x10),param_3);
  }
  else {
    FUN_41970336(iVar5 + 0x10,param_3,bVar3,iVar4,piVar7,piVar8,pTVar9);
  }
  return iVar5;
}
