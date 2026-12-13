// 功能：功能未能确认；可见对 QGraphicsViewPrivate::horizontalScroll、QGraphicsViewPrivate::verticalScroll 的调用。
// 名称：mapToScene
// 地址：0x41977cc6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::mapToScene(QPainterPath const&) const */

QGraphicsView * __thiscall QGraphicsView::mapToScene(QGraphicsView *this,QPainterPath *param_1)

{
  float fVar1;
  float fVar2;
  QGraphicsViewPrivate *this_00;
  undefined8 uVar3;
  QTransform aQStack_78 [44];
  QTransform aQStack_4c [44];

  this_00 = *(QGraphicsViewPrivate **)(param_1 + 4);
  uVar3 = QGraphicsViewPrivate::horizontalScroll(this_00);
  QGraphicsViewPrivate::verticalScroll(this_00);
  fVar1 = (float)__aeabi_l2f();
  fVar2 = (float)__aeabi_l2f((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  QTransform::fromTranslate(fVar2,fVar1);
  QTransform::inverted((bool *)aQStack_4c);
  QTransform::operator*=(aQStack_78,aQStack_4c);
  QTransform::map((QPainterPath *)this);
  return this;
}
