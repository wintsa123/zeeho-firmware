// 功能：构造 QScrollArea 对象。
// 名称：QScrollArea
// 地址：0x41907f84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::QScrollArea(QScrollAreaPrivate&, QWidget*) */

QScrollArea * __thiscall
QScrollArea::QScrollArea(QScrollArea *this,QScrollAreaPrivate *param_1,QWidget *param_2)

{
  QAbstractScrollAreaPrivate *this_00;

  QAbstractScrollArea::QAbstractScrollArea
            ((QAbstractScrollArea *)this,(QAbstractScrollAreaPrivate *)param_1,param_2);
  this_00 = *(QAbstractScrollAreaPrivate **)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a32f24;
  *(undefined ***)(this + 8) = &PTR__QScrollArea_41a33004;
  QWidget::setBackgroundRole(*(QWidget **)(this_00 + 0x150),0x11);
  QAbstractSlider::setSingleStep(*(QAbstractSlider **)(this_00 + 0x134),0x14);
  QAbstractSlider::setSingleStep(*(QAbstractSlider **)(this_00 + 0x130),0x14);
  QAbstractScrollAreaPrivate::layoutChildren(this_00);
  return this;
}
