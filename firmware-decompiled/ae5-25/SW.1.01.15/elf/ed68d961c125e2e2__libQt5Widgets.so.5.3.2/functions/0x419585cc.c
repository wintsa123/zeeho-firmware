// 功能：功能未能确认；可见对 QTransform::fromTranslate、QGraphicsItem::deviceTransform 的调用。
// 名称：combineTransformToParent
// 地址：0x419585cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::combineTransformToParent(QTransform*, QTransform const*) const */

void __thiscall
QGraphicsItemPrivate::combineTransformToParent
          (QGraphicsItemPrivate *this,QTransform *param_1,QTransform *param_2)

{
  int iVar1;
  QGraphicsItem aQStack_3c [44];

  if ((param_2 == (QTransform *)0x0) || (iVar1 = FUN_4195f968(), iVar1 == 0)) {
    if (*(int *)(this + 0x48) != 0) {
      FUN_4195fa24((QTransform *)aQStack_3c,*(int *)(this + 0x48),0);
      QTransform::operator*=(param_1,(QTransform *)aQStack_3c);
    }
    iVar1 = FUN_4195f620(this + 0x2c);
    if (iVar1 == 0) {
      QTransform::fromTranslate(*(float *)(this + 0x2c),*(float *)(this + 0x30));
      QTransform::operator*=(param_1,(QTransform *)aQStack_3c);
    }
  }
  else {
    QGraphicsItem::deviceTransform(aQStack_3c,*(QTransform **)(this + 0xb4));
    QTransform::operator=(param_1,(QTransform *)aQStack_3c);
  }
  return;
}
