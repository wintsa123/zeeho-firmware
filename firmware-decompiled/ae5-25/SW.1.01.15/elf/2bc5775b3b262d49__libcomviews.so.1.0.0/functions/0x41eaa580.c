// 功能：析构 BaseView 对象。
// 名称：~BaseView
// 地址：0x41eaa580
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseView::~BaseView() */

BaseView * __thiscall BaseView::~BaseView(BaseView *this)

{
  *(undefined ***)this = &PTR_metaObject_41f041bc;
  *(undefined ***)(this + 8) = &PTR__BaseView_41f0428c;
  QString::~QString((QString *)(this + 0x18));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
