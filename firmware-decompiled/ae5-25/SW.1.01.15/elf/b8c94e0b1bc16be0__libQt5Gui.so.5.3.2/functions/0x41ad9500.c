// 功能：QWindowSystemInterfacePrivate：转换 TouchPoints。
// 名称：convertTouchPoints
// 地址：0x41ad9500
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterfacePrivate::convertTouchPoints(QList<QWindowSystemInterface::TouchPoint>
   const&, QEvent::Type*) */

QWindowSystemInterfacePrivate * __thiscall
QWindowSystemInterfacePrivate::convertTouchPoints
          (QWindowSystemInterfacePrivate *this,QList *param_1,Type *param_2)

{
  TouchPoint *this_00;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  TouchPoint aTStack_40 [4];
  undefined4 local_3c;
  float local_38;
  float local_34;

  uVar7 = 0;
  *(undefined4 **)this = &QListData::shared_null;
  QTouchEvent::TouchPoint::TouchPoint(aTStack_40,-1);
  iVar3 = *(int *)param_1;
  iVar2 = *(int *)(iVar3 + 0xc);
  piVar6 = (int *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4);
  while (piVar6 != (int *)(iVar3 + 0x10 + iVar2 * 4)) {
    QTouchEvent::TouchPoint::setId(aTStack_40,*(int *)*piVar6);
    QTouchEvent::TouchPoint::setPressure(aTStack_40,*(float *)(*piVar6 + 0x1c));
    uVar7 = uVar7 | *(uint *)(*piVar6 + 0x20);
    QTouchEvent::TouchPoint::setState(aTStack_40);
    iVar4 = *piVar6;
    local_34 = *(float *)(iVar4 + 0x10) + *(float *)(iVar4 + 0x18) * 0.5;
    local_38 = *(float *)(iVar4 + 0xc) + *(float *)(iVar4 + 0x14) * 0.5;
    QTouchEvent::TouchPoint::setScreenPos(aTStack_40,(QPointF *)&local_38);
    QTouchEvent::TouchPoint::setScreenRect(aTStack_40,(QRectF *)(*piVar6 + 0xc));
    QTouchEvent::TouchPoint::setNormalizedPos(aTStack_40,(QPointF *)(*piVar6 + 4));
    QTouchEvent::TouchPoint::setVelocity(aTStack_40,(QVector2D *)(*piVar6 + 0x24));
    QTouchEvent::TouchPoint::setFlags(aTStack_40,*(undefined4 *)(*piVar6 + 0x2c));
    QTouchEvent::TouchPoint::setRawScreenPositions(aTStack_40,(QVector *)(*piVar6 + 0x30));
    if (**(uint **)this < 2) {
      QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)&local_3c,aTStack_40);
      puVar1 = (undefined4 *)QListData::append();
      *puVar1 = local_3c;
      piVar6 = piVar6 + 1;
    }
    else {
      this_00 = (TouchPoint *)FUN_41ada57e(this,0x7fffffff,1);
      QTouchEvent::TouchPoint::TouchPoint(this_00,aTStack_40);
      piVar6 = piVar6 + 1;
    }
  }
  if (param_2 != (Type *)0x0) {
    if (uVar7 == 1) {
      uVar5 = 0xc2;
    }
    else if (uVar7 == 8) {
      uVar5 = 0xc4;
    }
    else {
      uVar5 = 0xc3;
    }
    *(undefined4 *)param_2 = uVar5;
  }
  QTouchEvent::TouchPoint::~TouchPoint(aTStack_40);
  return this;
}
