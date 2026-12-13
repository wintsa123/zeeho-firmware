// 功能：通过过程链接表转发对 dbus_free 的调用。
// 名称：dbus_free
// 地址：0x20f18
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void dbus_free(void)

{
  dbus_free();
  return;
}
