// 功能：构造 QGraphicsWidget 对象。
// 名称：QGraphicsWidget
// 地址：0x4197d348
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::QGraphicsWidget(QGraphicsWidgetPrivate&, QGraphicsItem*, QFlags<Qt::WindowType>)
    */

QGraphicsWidget * __thiscall
QGraphicsWidget::QGraphicsWidget
          (QGraphicsWidget *this,QGraphicsItemPrivate *param_1,undefined4 param_2,undefined4 param_4
          )

{
  undefined4 uVar1;

  uVar1 = param_4;
  QGraphicsObject::QGraphicsObject((QGraphicsObject *)this,param_1,(QGraphicsItem *)0x0);
  QGraphicsLayoutItem::QGraphicsLayoutItem
            ((QGraphicsLayoutItem *)(this + 0x10),(QGraphicsLayoutItem *)0x0,false);
  *(undefined ***)this = &PTR_metaObject_41a33928;
  *(undefined ***)(this + 8) = &PTR__QGraphicsWidget_41a339dc;
  *(undefined ***)(this + 0x10) = &PTR__QGraphicsWidget_41a33a78;
  FUN_41980a3c(*(undefined4 *)(this + 0xc),param_2,param_4,&PTR__QGraphicsWidget_41a339dc,uVar1);
  return this;
}
