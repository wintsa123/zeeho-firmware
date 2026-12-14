// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::indexOf、FUN_41570954、FUN_41570848、QMapNodeBase::previousNode、QString::startsWith，操作全局量 LAB_4156dfb0、LAB_4156df46，根据条件分支处理，包含循环遍历。
// 名称：FUN_4156df14
// 地址：0x4156df14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMapNodeBase * FUN_4156df14(QMapNodeBase *param_1,int param_2,QString *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  QMapNodeBase *pQVar4;
  QMapNodeBase *pQVar5;
  QMapNodeBase *pQVar6;
  int *piVar7;
  QString *pQVar8;

  if (*(int *)(*(int *)(param_2 + 0x10) + 4) == 0) {
    return param_1;
  }
  iVar1 = QString::indexOf(param_3,0x2f,0,1,param_4);
  piVar7 = (int *)(param_2 + 0x10);
  if (iVar1 == -1) {
    pQVar6 = (QMapNodeBase *)FUN_41570954(piVar7);
    pQVar4 = (QMapNodeBase *)FUN_41570848(piVar7);
    if (pQVar6 == (QMapNodeBase *)(*(int *)(param_2 + 0x10) + 8)) {
      return pQVar4;
    }
    if (*(int *)(*(uint *)(pQVar6 + 0xc) + 4) != 0) {
      return pQVar4;
    }
    goto LAB_4156dfb0;
  }
  FUN_41570848();
  pQVar4 = *(QMapNodeBase **)(*(int *)(param_2 + 0x10) + 0xc);
  if (pQVar4 == (QMapNodeBase *)0x0) {
LAB_4156df46:
    pQVar6 = (QMapNodeBase *)(*(int *)(param_2 + 0x10) + 8);
  }
  else {
    pQVar6 = (QMapNodeBase *)0x0;
    do {
      iVar1 = operator<(param_3,(QString *)(pQVar4 + 0xc));
      if (iVar1 == 0) {
        pQVar5 = *(QMapNodeBase **)(pQVar4 + 8);
      }
      else {
        pQVar5 = *(QMapNodeBase **)(pQVar4 + 4);
        pQVar6 = pQVar4;
      }
      pQVar4 = pQVar5;
    } while (pQVar5 != (QMapNodeBase *)0x0);
    if (pQVar6 == (QMapNodeBase *)0x0) goto LAB_4156df46;
  }
  pQVar4 = (QMapNodeBase *)FUN_41570954(piVar7);
  if ((pQVar6 != pQVar4) &&
     (pQVar6 = (QMapNodeBase *)QMapNodeBase::previousNode(pQVar6), pQVar4 = pQVar6,
     *(int *)(*(uint *)(pQVar6 + 0xc) + 4) != 0)) {
    iVar1 = QString::startsWith(param_3,pQVar6 + 0xc,1);
    pQVar4 = (QMapNodeBase *)0x0;
    if (iVar1 != 0) {
LAB_4156dfb0:
      iVar1 = FUN_4156ce94(pQVar6 + 0xc,pQVar6 + 0x10,param_2 + 0x14,*(undefined4 *)(param_1 + 0x50)
                          );
      if ((iVar1 == 0) && (*(int *)(param_1 + 100) == 0)) {
        *(undefined4 *)(param_1 + 100) = 2;
      }
      puVar3 = (uint *)*piVar7;
      pQVar4 = (QMapNodeBase *)(puVar3 + 2);
      if (pQVar4 != pQVar6) {
        if (1 < *puVar3) {
          if (puVar3[3] != 0) {
            pQVar4 = (QMapNodeBase *)puVar3[5];
          }
          pQVar8 = (QString *)(pQVar6 + 0xc);
          iVar1 = 0;
          while (pQVar4 != pQVar6) {
            pQVar6 = (QMapNodeBase *)QMapNodeBase::previousNode(pQVar6);
            iVar2 = operator<((QString *)(pQVar6 + 0xc),pQVar8);
            if (iVar2 != 0) break;
            iVar1 = iVar1 + 1;
          }
          FUN_41570848(piVar7);
          pQVar6 = (QMapNodeBase *)FUN_4156f72a(*piVar7,pQVar6 + 0xc);
          if (pQVar6 == (QMapNodeBase *)0x0) {
            pQVar6 = (QMapNodeBase *)(*piVar7 + 8);
          }
          for (; iVar1 != 0; iVar1 = iVar1 + -1) {
            pQVar6 = (QMapNodeBase *)QMapNodeBase::nextNode(pQVar6);
          }
        }
        pQVar4 = (QMapNodeBase *)QMapNodeBase::nextNode(pQVar6);
        pQVar5 = (QMapNodeBase *)*piVar7;
        FUN_414d7bdc(pQVar6 + 0xc);
        FUN_414d7bbc(pQVar6 + 0x10);
        QMapDataBase::freeNodeAndRebalance(pQVar5);
      }
      return pQVar4;
    }
  }
  return pQVar4;
}
