// 功能：将调用转交给 plist_set_date_val。
// 名称：SetValue
// 地址：0x16d3c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Date::SetValue(timeval) */

void PList::Date::SetValue(int param_1,undefined4 param_2,undefined4 param_3)

{
  plist_set_date_val(*(undefined4 *)(param_1 + 4),param_2,param_3);
  return;
}
