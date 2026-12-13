// 功能：通过过程链接表转发对 dbus_malloc 的调用。
// 名称：dbus_malloc
// 地址：0x420155f0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_malloc(void)

{
  dbus_malloc();
  return;
}
