// 功能：将调用转交给 plist_set_uid_val。
// 名称：SetValue
// 地址：0x182c8
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Uid::SetValue(unsigned long long) */

void PList::Uid::SetValue(ulonglong param_1)

{
  plist_set_uid_val(*(undefined4 *)((int)param_1 + 4),(int)(param_1 >> 0x20));
  return;
}
