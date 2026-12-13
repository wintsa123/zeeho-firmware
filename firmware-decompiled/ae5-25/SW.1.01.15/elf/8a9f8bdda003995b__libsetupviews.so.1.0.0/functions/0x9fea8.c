// 功能：析构 SetupServoVer 对象。
// 名称：~SetupServoVer
// 地址：0x9fea8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupServoVer::~SetupServoVer() */

SetupServoVer * __thiscall SetupServoVer::~SetupServoVer(SetupServoVer *this)

{
  *(undefined ***)this = &PTR_metaObject_00189e28;
  *(undefined ***)(this + 8) = &PTR__SetupServoVer_00189ef8;
  QWidget::hide();
  BaseView::~BaseView((BaseView *)this);
  return this;
}
