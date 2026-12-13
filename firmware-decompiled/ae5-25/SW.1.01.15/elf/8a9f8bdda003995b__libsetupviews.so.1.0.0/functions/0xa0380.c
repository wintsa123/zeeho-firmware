// 功能：析构 SmartPhoneDisp_t 对象。
// 名称：~SmartPhoneDisp_t
// 地址：0xa0380
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::SmartPhoneDisp_t::~SmartPhoneDisp_t() */

SmartPhoneDisp_t * __thiscall
SmartPhoneListView::SmartPhoneDisp_t::~SmartPhoneDisp_t(SmartPhoneDisp_t *this)

{
  QString::~QString((QString *)(this + 8));
  QString::~QString((QString *)(this + 4));
  QString::~QString((QString *)this);
  return this;
}
