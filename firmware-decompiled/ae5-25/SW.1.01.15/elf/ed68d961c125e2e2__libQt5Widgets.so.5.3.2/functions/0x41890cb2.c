// 功能：功能未能确认；可见对 QMapNodeBase::previousNode、QMapNodeBase::nextNode 的调用。
// 名称：FUN_41890cb2
// 地址：0x41890cb2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_41890cb2(int *param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  QMapNodeBase *pQVar4;
  int iVar5;

  puVar2 = (uint *)*param_1;
  puVar3 = puVar2 + 2;
  if (puVar3 != param_2) {
    if (1 < *puVar2) {
      if (puVar2[3] != 0) {
        puVar3 = (uint *)puVar2[5];
      }
      puVar2 = param_2 + 3;
      iVar5 = 0;
      while (puVar3 != param_2) {
        param_2 = (uint *)QMapNodeBase::previousNode();
        iVar1 = FUN_4188f9fc(param_2 + 3,puVar2);
        if (iVar1 != 0) break;
        iVar5 = iVar5 + 1;
      }
      FUN_41890c68(param_1);
      iVar1 = *param_1;
      param_2 = (uint *)FUN_418900f2(iVar1,param_2 + 3);
      if (param_2 == (uint *)0x0) {
        param_2 = (uint *)(iVar1 + 8);
      }
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        param_2 = (uint *)QMapNodeBase::nextNode();
      }
    }
    puVar3 = (uint *)QMapNodeBase::nextNode();
    pQVar4 = (QMapNodeBase *)*param_1;
    FUN_41873dbe(param_2 + 5);
    QMapDataBase::freeNodeAndRebalance(pQVar4);
  }
  return puVar3;
}
