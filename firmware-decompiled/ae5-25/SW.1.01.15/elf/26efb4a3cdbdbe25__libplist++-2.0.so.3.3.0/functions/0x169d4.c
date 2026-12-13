// 功能：将调用转交给 plist_set_bool_val。
// 名称：SetValue
// 地址：0x169d4
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Boolean::SetValue(bool) */

void PList::Boolean::SetValue(bool param_1)

{
  plist_set_bool_val(*(undefined4 *)(param_1 + 4));
  return;
}
