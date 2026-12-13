// 功能：构造 Date 对象。
// 名称：Date
// 地址：0x16cf8
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Date::Date(timeval) */

Date * __thiscall PList::Date::Date(Date *this,undefined4 param_2,undefined4 param_3)

{
  Node::Node((Node *)this,6,0);
  *(undefined ***)this = &PTR__Date_00028e10;
  plist_set_date_val(*(undefined4 *)(this + 4),param_2,param_3);
  return this;
}
