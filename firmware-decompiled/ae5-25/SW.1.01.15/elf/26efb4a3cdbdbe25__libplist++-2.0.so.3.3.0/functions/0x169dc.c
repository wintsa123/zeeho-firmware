// 功能：功能未能确认；可见对 plist_get_bool_val 的调用。
// 名称：GetValue
// 地址：0x169dc
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Boolean::GetValue() const */

bool __thiscall PList::Boolean::GetValue(Boolean *this)

{
  char local_9 [5];

  local_9[0] = '\0';
  plist_get_bool_val(*(undefined4 *)(this + 4),local_9);
  return local_9[0] != '\0';
}
