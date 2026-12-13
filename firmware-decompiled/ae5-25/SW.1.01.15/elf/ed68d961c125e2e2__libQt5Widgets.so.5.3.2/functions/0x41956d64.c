// 功能：QGraphicsItem：设置 不透明度。
// 名称：setOpacity
// 地址：0x41956d64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setOpacity(float) */

void __thiscall QGraphicsItem::setOpacity(QGraphicsItem *this,float param_1)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  QVariant aQStack_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  pcVar1 = *(code **)(*(int *)this + 0x84);
  ::QVariant::QVariant((QVariant *)&local_30,param_1);
  (*pcVar1)(aQStack_40,this,0x19,(QVariant *)&local_30);
  ::QVariant::~QVariant((QVariant *)&local_30);
  fVar2 = (float)::QVariant::toReal((bool *)aQStack_40);
  if (1.0 < fVar2) {
    fVar2 = 1.0;
  }
  else if (fVar2 <= 0.0) {
    fVar2 = 0.0;
  }
  fVar3 = *(float *)(*(int *)(this + 4) + 0x38);
  if (fVar3 != fVar2) {
    *(float *)(*(int *)(this + 4) + 0x38) = fVar2;
    (**(code **)(*(int *)this + 0x84))((QVariant *)&local_30,this,0x1a,aQStack_40);
    ::QVariant::~QVariant((QVariant *)&local_30);
    if (*(int *)(*(QGraphicsItemPrivate **)(this + 4) + 0x3c) != 0) {
      QGraphicsItemPrivate::invalidateParentGraphicsEffectsRecursively
                (*(QGraphicsItemPrivate **)(this + 4));
      if ((*(uint *)(*(int *)(this + 4) + 0xa8) & 0x80) == 0) {
        QGraphicsItemPrivate::invalidateChildGraphicsEffectsRecursively();
      }
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      FUN_4196816c(*(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x3c) + 4),this,
                   (QVariant *)&local_30,1,0,*(float *)(*(int *)(this + 4) + 0x38) < 0.001,0,0);
      if (fVar3 < 0.001) {
        *(byte *)(*(int *)(this + 4) + 0xaa) = *(byte *)(*(int *)(this + 4) + 0xaa) | 8;
      }
    }
    if (*(char *)(*(int *)(this + 4) + 0xaa) < '\0') {
      QGraphicsObject::opacityChanged((QGraphicsObject *)(this + -8));
    }
  }
  ::QVariant::~QVariant(aQStack_40);
  return;
}
