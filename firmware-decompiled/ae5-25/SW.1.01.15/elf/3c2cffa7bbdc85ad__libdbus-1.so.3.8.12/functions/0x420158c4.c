// 功能：通过过程链接表转发对 dbus_server_ref 的调用。
// 名称：dbus_server_ref
// 地址：0x420158c4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_server_ref(void)

{
  dbus_server_ref();
  return;
}
