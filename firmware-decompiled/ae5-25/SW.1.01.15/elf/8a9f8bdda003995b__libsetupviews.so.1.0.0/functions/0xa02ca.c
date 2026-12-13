// 功能：SmartPhoneDisp_t：执行赋值操作。
// 名称：operator=
// 地址：0xa02ca
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::SmartPhoneDisp_t::TEMPNAMEPLACEHOLDERVALUE(SmartPhoneListView::SmartPhoneDisp_t
   const&) */

SmartPhoneDisp_t * __thiscall
SmartPhoneListView::SmartPhoneDisp_t::operator=(SmartPhoneDisp_t *this,SmartPhoneDisp_t *param_1)

{
  QString::operator=((QString *)this,(QString *)param_1);
  QString::operator=((QString *)(this + 4),(QString *)(param_1 + 4));
  QString::operator=((QString *)(this + 8),(QString *)(param_1 + 8));
  return this;
}
