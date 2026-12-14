// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsItem::isPanel、QGraphicsItem::isAncestorOf、software_udf，操作全局量 LAB_419806c2，根据条件分支处理，包含循环遍历。
// 名称：FUN_41980676
// 地址：0x41980676
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980676(int param_1,int param_2,int param_3,int param_4)

{
  code *pcVar1;
  QGraphicsItem *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QGraphicsItem *pQVar6;
  QGraphicsItem *pQVar7;
  int iVar8;
  QGraphicsItem *pQVar9;

  pQVar2 = *(QGraphicsItem **)(param_1 + 0xb4);
  if (pQVar2 == (QGraphicsItem *)0x0) {
    pQVar7 = (QGraphicsItem *)0x0;
  }
  else {
    pQVar7 = pQVar2 + -8;
  }
  iVar3 = QGraphicsItem::isPanel(pQVar2);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0xe4);
    pQVar2 = *(QGraphicsItem **)(param_1 + 0xe0);
    pQVar9 = pQVar7;
    while( true ) {
      pQVar6 = pQVar2;
      if (pQVar6 == (QGraphicsItem *)0x0) {
        pQVar2 = (QGraphicsItem *)0x0;
      }
      else {
        pQVar2 = pQVar6 + 8;
      }
      iVar4 = QGraphicsItem::isAncestorOf(pQVar7 + 8,pQVar2);
      if (iVar4 == 0) break;
      pQVar2 = *(QGraphicsItem **)(*(int *)(pQVar6 + 0xc) + 0xe0);
      pQVar9 = pQVar6;
      if (pQVar2 == (QGraphicsItem *)0x0) goto LAB_419806c2;
    }
    pQVar2 = pQVar6;
LAB_419806c2:
    if ((((*(int *)(param_1 + 0x40) == 0) && (param_3 != 0)) && (param_3 != param_4)) &&
       (*(QGraphicsItem **)(*(int *)(param_3 + 4) + 0xb4) == pQVar7)) {
      pQVar6 = (QGraphicsItem *)0x0;
      if (pQVar2 != pQVar7) {
        pQVar6 = pQVar2;
      }
      *(QGraphicsItem **)(*(int *)(param_3 + 4) + 0xb4) = pQVar6;
    }
    *(QGraphicsItem **)(*(int *)(iVar3 + 0xc) + 0xe0) = pQVar2;
    *(int *)(*(int *)(pQVar2 + 0xc) + 0xe4) = iVar3;
    if (param_2 == 0) {
      iVar3 = *(int *)(pQVar9 + 0xc);
      *(QGraphicsItem **)(param_1 + 0xe4) = pQVar9;
      *(QGraphicsItem **)(iVar3 + 0xe0) = pQVar7;
    }
    else {
      iVar3 = *(int *)(*(int *)(param_2 + 0xc) + 0xe0);
      iVar4 = param_2;
      while( true ) {
        iVar8 = iVar3;
        if (iVar8 == 0) {
          pQVar2 = (QGraphicsItem *)0x0;
        }
        else {
          pQVar2 = (QGraphicsItem *)(iVar8 + 8);
        }
        iVar3 = QGraphicsItem::isAncestorOf((QGraphicsItem *)(param_2 + 8),pQVar2);
        iVar5 = *(int *)(iVar8 + 0xc);
        if (iVar3 == 0) break;
        if (*(int *)(iVar5 + 0xe0) == 0) {
          *(QGraphicsItem **)(iVar5 + 0xe0) = pQVar7;
          *(undefined4 *)(*(int *)(pQVar9 + 0xc) + 0xe0) = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x4198072c);
          (*pcVar1)();
        }
        iVar3 = *(int *)(iVar5 + 0xe0);
        iVar4 = iVar8;
      }
      *(QGraphicsItem **)(*(int *)(iVar4 + 0xc) + 0xe0) = pQVar7;
      *(int *)(*(int *)(pQVar9 + 0xc) + 0xe0) = iVar8;
      *(QGraphicsItem **)(iVar5 + 0xe4) = pQVar9;
      *(int *)(param_1 + 0xe4) = iVar4;
    }
  }
  return;
}
