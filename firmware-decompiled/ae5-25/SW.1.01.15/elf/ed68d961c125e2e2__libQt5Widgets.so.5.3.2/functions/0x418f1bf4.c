// 功能：构造 QScrollBar 对象。
// 名称：QScrollBar
// 地址：0x418f1bf4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollBar::QScrollBar(Qt::Orientation, QWidget*) */

QScrollBar * __thiscall QScrollBar::QScrollBar(QScrollBar *this,undefined4 param_2,QWidget *param_3)

{
  QAbstractSliderPrivate *pQVar1;

  pQVar1 = operator_new(0x160);
  FUN_418c0606();
  *(undefined ***)pQVar1 = &PTR_FUN_418f238c_1_41a2b0e4;
  *(undefined4 *)(pQVar1 + 0x148) = 0;
  *(undefined4 *)(pQVar1 + 0x14c) = 0;
  *(undefined4 *)(pQVar1 + 0x150) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x154) = 0xffffffff;
  QAbstractSlider::QAbstractSlider((QAbstractSlider *)this,pQVar1,param_3);
  *(undefined ***)this = &PTR_metaObject_41a32038;
  *(undefined ***)(this + 8) = &PTR__QScrollBar_41a3210c;
  *(undefined4 *)(*(int *)(this + 4) + 0x124) = param_2;
  FUN_418f1aea();
  return this;
}
