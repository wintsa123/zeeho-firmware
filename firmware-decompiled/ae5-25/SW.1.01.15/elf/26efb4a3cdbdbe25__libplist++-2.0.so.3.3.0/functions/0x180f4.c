// 功能：将调用转交给 plist_set_string_val。
// 名称：SetValue
// 地址：0x180f4
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::String::SetValue(std::__cxx11::string const&) */

void __thiscall PList::String::SetValue(String *this,string *param_1)

{
  plist_set_string_val(*(undefined4 *)(this + 4),*(undefined4 *)param_1);
  return;
}
