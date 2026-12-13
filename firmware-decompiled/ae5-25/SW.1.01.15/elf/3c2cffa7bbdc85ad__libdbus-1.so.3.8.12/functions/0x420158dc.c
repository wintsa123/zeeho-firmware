// 功能：通过过程链接表转发对 dbus_pending_call_ref 的调用。
// 名称：dbus_pending_call_ref
// 地址：0x420158dc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_pending_call_ref(void)

{
  dbus_pending_call_ref();
  return;
}
