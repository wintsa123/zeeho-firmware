// 功能：功能未能确认；可见对 QTransform::translate、QGraphicsItem::deviceTransform 的调用。
// 名称：combineTransformFromParent
// 地址：0x41958a1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::combineTransformFromParent(QTransform*, QTransform const*) const */

void __thiscall
QGraphicsItemPrivate::combineTransformFromParent
          (QGraphicsItemPrivate *this,QTransform *param_1,QTransform *param_2)

{
  int iVar1;
  QGraphicsItem aQStack_3c [44];

  if ((param_2 == (QTransform *)0x0) || (iVar1 = FUN_4195f968(), iVar1 == 0)) {
    QTransform::translate(*(float *)(this + 0x2c),*(float *)(this + 0x30));
    if (*(int *)(this + 0x48) == 0) {
      return;
    }
    FUN_4195fa24(aQStack_3c,*(int *)(this + 0x48),param_1);
  }
  else {
    QGraphicsItem::deviceTransform(aQStack_3c,*(QTransform **)(this + 0xb4));
  }
  QTransform::operator=(param_1,(QTransform *)aQStack_3c);
  return;
}
