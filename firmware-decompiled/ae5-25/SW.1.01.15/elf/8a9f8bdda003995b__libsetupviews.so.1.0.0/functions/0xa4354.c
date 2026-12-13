// 功能：析构 OnoffBtn 对象。
// 名称：~OnoffBtn
// 地址：0xa4354
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffBtn::~OnoffBtn() */

OnoffBtn * __thiscall OnoffBtn::~OnoffBtn(OnoffBtn *this)

{
  *(undefined ***)this = &PTR_metaObject_00188600;
  *(undefined ***)(this + 8) = &PTR__OnoffBtn_001886d0;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
