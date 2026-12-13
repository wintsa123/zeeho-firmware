// 功能：析构 BaseView 对象。
// 名称：~BaseView
// 地址：0x76b04
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseView::~BaseView() */

BaseView * __thiscall BaseView::~BaseView(BaseView *this)

{
  *(code **)this = std::__cxx11::string::append;
  *(undefined4 *)(this + 8) = 0x18f080;
  QString::~QString((QString *)(this + 0x18));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
