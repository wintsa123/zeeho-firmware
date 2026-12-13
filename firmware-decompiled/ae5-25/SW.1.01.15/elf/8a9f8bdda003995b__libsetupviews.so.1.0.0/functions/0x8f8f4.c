// 功能：析构 SetupTouchArea 对象。
// 名称：~SetupTouchArea
// 地址：0x8f8f4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTouchArea::~SetupTouchArea() */

SetupTouchArea * __thiscall SetupTouchArea::~SetupTouchArea(SetupTouchArea *this)

{
  *(undefined ***)this = &PTR_metaObject_0018a2bc;
  *(undefined ***)(this + 8) = &PTR__SetupTouchArea_0018a38c;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
