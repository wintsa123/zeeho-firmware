// 功能：功能未能确认；可见对 widget、QMetaObject::cast 的调用。
// 名称：mapToGraphicsScene
// 地址：0x4188c17a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGestureEvent::mapToGraphicsScene(QPointF const&) const */

undefined8 __thiscall QGestureEvent::mapToGraphicsScene(QGestureEvent *this,QPointF *param_1)

{
  QGraphicsView *this_00;
  undefined8 uVar1;
  QPoint aQStack_20 [16];

  widget(this);
  this_00 = (QGraphicsView *)QMetaObject::cast((QObject *)&QGraphicsView::staticMetaObject);
  if (this_00 == (QGraphicsView *)0x0) {
    uVar1 = 0;
  }
  else {
    FUN_4187385a(*(undefined4 *)param_1);
    FUN_4187385a(*(undefined4 *)(param_1 + 4));
    QWidget::mapFromGlobal(aQStack_20);
    uVar1 = QGraphicsView::mapToScene(this_00,aQStack_20);
  }
  return uVar1;
}
