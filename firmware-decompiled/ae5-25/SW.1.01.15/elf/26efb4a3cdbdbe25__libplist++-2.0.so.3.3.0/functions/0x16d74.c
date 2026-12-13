// 功能：构造 Date 对象。
// 名称：Date
// 地址：0x16d74
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Date::Date(PList::Date const&) */

Date * __thiscall PList::Date::Date(Date *this,Date *param_1)

{
  undefined4 local_18;
  undefined4 uStack_14;

  Node::Node((Node *)this,6,0);
  *(undefined ***)this = &PTR__Date_00028e10;
  GetValue();
  plist_set_date_val(*(undefined4 *)(this + 4),local_18,uStack_14);
  return this;
}
