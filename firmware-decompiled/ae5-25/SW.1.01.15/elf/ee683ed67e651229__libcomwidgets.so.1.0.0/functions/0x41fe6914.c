// 功能：析构 SpMaskBackground 对象。
// 名称：~SpMaskBackground
// 地址：0x41fe6914
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMaskBackground::~SpMaskBackground() */

SpMaskBackground * __thiscall SpMaskBackground::~SpMaskBackground(SpMaskBackground *this)

{
  *(undefined ***)this = &PTR_metaObject_42003f94;
  *(undefined ***)(this + 8) = &PTR__SpMaskBackground_42004064;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
