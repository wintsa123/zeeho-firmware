// 功能：功能未能确认；可见对 plist_get_uid_val 的调用。
// 名称：GetValue
// 地址：0x182d0
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Uid::GetValue() const */

undefined8 __thiscall PList::Uid::GetValue(Uid *this)

{
  undefined8 local_10;

  local_10 = 0;
  plist_get_uid_val(*(undefined4 *)(this + 4),&local_10);
  return local_10;
}
