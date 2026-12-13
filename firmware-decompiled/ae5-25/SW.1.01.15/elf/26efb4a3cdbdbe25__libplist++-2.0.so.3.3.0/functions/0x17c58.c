// 功能：功能未能确认；可见对 plist_get_uint_val 的调用。
// 名称：GetValue
// 地址：0x17c58
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Integer::GetValue() const */

undefined8 __thiscall PList::Integer::GetValue(Integer *this)

{
  undefined8 local_10;

  local_10 = 0;
  plist_get_uint_val(*(undefined4 *)(this + 4),&local_10);
  return local_10;
}
