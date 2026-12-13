// 功能：QGraphicsItemAnimation：设置 Step。
// 名称：setStep
// 地址：0x41961fb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::setStep(float) */

void __thiscall QGraphicsItemAnimation::setStep(QGraphicsItemAnimation *this,float param_1)

{
  int iVar1;
  int iVar2;
  QGraphicsItem *pQVar3;
  undefined8 local_38;

  iVar1 = FUN_41961978("setStep");
  if (iVar1 != 0) {
    (**(code **)(*(int *)this + 0x30))(param_1,this);
    iVar1 = *(int *)(this + 8);
    pQVar3 = *(QGraphicsItem **)(iVar1 + 0xc);
    *(float *)(iVar1 + 0x30) = param_1;
    if (pQVar3 != (QGraphicsItem *)0x0) {
      iVar2 = FUN_419625c4(iVar1 + 0x34);
      if ((iVar2 == 0) || (iVar1 = FUN_419625c4(iVar1 + 0x38), iVar1 == 0)) {
        local_38 = posAt(this,param_1);
        QGraphicsItem::setPos(pQVar3,(QPointF *)&local_38);
      }
      iVar2 = *(int *)(this + 8);
      iVar1 = FUN_419625c4(iVar2 + 0x3c);
      if ((((iVar1 == 0) || (iVar1 = FUN_419625c4(iVar2 + 0x40), iVar1 == 0)) ||
          (iVar1 = FUN_419625c4(iVar2 + 0x44), iVar1 == 0)) ||
         (((iVar1 = FUN_419625c4(iVar2 + 0x48), iVar1 == 0 ||
           (iVar1 = FUN_419625c4(iVar2 + 0x4c), iVar1 == 0)) ||
          ((iVar1 = FUN_419625c4(iVar2 + 0x50), iVar1 == 0 ||
           (iVar1 = FUN_419625c4(iVar2 + 0x54), iVar1 == 0)))))) {
        pQVar3 = *(QGraphicsItem **)(iVar2 + 0xc);
        matrixAt(param_1);
        QMatrix::operator*((QMatrix *)&local_38,(QMatrix *)(iVar2 + 0x18));
        QGraphicsItem::setMatrix(pQVar3,(QMatrix *)&local_38,false);
      }
    }
    (**(code **)(*(int *)this + 0x34))(param_1,this);
  }
  return;
}
