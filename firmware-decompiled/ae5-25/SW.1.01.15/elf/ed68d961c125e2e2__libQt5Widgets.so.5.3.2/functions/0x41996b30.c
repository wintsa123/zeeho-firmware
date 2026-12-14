// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsItem::pos、QGraphicsItem::matrix、FUN_41961978、FUN_419625c4、QGraphicsItemAnimation::posAt，使用字符串 "setStep"，并访问全局量 LAB_41962084，根据条件分支处理。
// 名称：FUN_41996b30
// 地址：0x41996b30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41996b30(QGraphicsItemAnimation *param_1,int param_2,int param_3,int param_4)

{
  QGraphicsItem *pQVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uStack_38;
  QGraphicsItem aQStack_28 [12];

  if (param_2 != 0) {
    return;
  }
  if (param_3 != 0) {
    if (param_3 != 1) {
      return;
    }
    iVar3 = *(int *)(param_1 + 8);
    pQVar1 = *(QGraphicsItem **)(iVar3 + 0xc);
    if (pQVar1 != (QGraphicsItem *)0x0) {
      uVar5 = QGraphicsItem::pos(pQVar1);
      *(undefined8 *)(iVar3 + 0x10) = uVar5;
      iVar3 = *(int *)(param_1 + 8);
      QGraphicsItem::matrix(aQStack_28);
      QMatrix::operator=((QMatrix *)(iVar3 + 0x18),(QMatrix *)aQStack_28);
    }
    return;
  }
  fVar4 = **(float **)(param_4 + 4);
  iVar3 = FUN_41961978("setStep");
  if (iVar3 == 0) {
    return;
  }
  (**(code **)(*(int *)param_1 + 0x30))(fVar4,param_1);
  iVar3 = *(int *)(param_1 + 8);
  pQVar1 = *(QGraphicsItem **)(iVar3 + 0xc);
  *(float *)(iVar3 + 0x30) = fVar4;
  if (pQVar1 == (QGraphicsItem *)0x0) goto LAB_41962084;
  iVar2 = FUN_419625c4(iVar3 + 0x34);
  if (iVar2 == 0) {
LAB_41961ffa:
    uStack_38 = QGraphicsItemAnimation::posAt(param_1,fVar4);
    QGraphicsItem::setPos(pQVar1,(QPointF *)&uStack_38);
  }
  else {
    iVar3 = FUN_419625c4(iVar3 + 0x38);
    if (iVar3 == 0) goto LAB_41961ffa;
  }
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = FUN_419625c4(iVar2 + 0x3c);
  if (iVar3 != 0) {
    iVar3 = FUN_419625c4(iVar2 + 0x40);
    if (iVar3 != 0) {
      iVar3 = FUN_419625c4(iVar2 + 0x44);
      if (iVar3 != 0) {
        iVar3 = FUN_419625c4(iVar2 + 0x48);
        if (iVar3 != 0) {
          iVar3 = FUN_419625c4(iVar2 + 0x4c);
          if (iVar3 != 0) {
            iVar3 = FUN_419625c4(iVar2 + 0x50);
            if (iVar3 != 0) {
              iVar3 = FUN_419625c4(iVar2 + 0x54);
              if (iVar3 != 0) goto LAB_41962084;
            }
          }
        }
      }
    }
  }
  pQVar1 = *(QGraphicsItem **)(iVar2 + 0xc);
  QGraphicsItemAnimation::matrixAt(fVar4);
  QMatrix::operator*((QMatrix *)&uStack_38,(QMatrix *)(iVar2 + 0x18));
  QGraphicsItem::setMatrix(pQVar1,(QMatrix *)&uStack_38,false);
LAB_41962084:
  (**(code **)(*(int *)param_1 + 0x34))(fVar4,param_1);
  return;
}
