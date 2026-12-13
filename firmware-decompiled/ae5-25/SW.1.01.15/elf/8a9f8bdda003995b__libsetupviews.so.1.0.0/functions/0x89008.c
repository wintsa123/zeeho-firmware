// 功能：析构 SetupSystemVer 对象。
// 名称：~SetupSystemVer
// 地址：0x89008
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSystemVer::~SetupSystemVer() */

SetupSystemVer * __thiscall SetupSystemVer::~SetupSystemVer(SetupSystemVer *this)

{
  *(undefined ***)this = &PTR_metaObject_001899b8;
  *(undefined ***)(this + 8) = &PTR__SetupSystemVer_00189a88;
  QWidget::hide();
  BaseView::~BaseView((BaseView *)this);
  return this;
}
