// 功能：构造 SpMaskBackground 对象。
// 名称：SpMaskBackground
// 地址：0x41fe68c8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMaskBackground::SpMaskBackground(QWidget*) */

SpMaskBackground * __thiscall
SpMaskBackground::SpMaskBackground(SpMaskBackground *this,QWidget *param_1)

{
  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined ***)this = &PTR_metaObject_42003f94;
  *(undefined ***)(this + 8) = &PTR__SpMaskBackground_42004064;
  QColor::QColor((QColor *)(this + 0x18),2);
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (SpMaskBackground)0x0;
  return this;
}
