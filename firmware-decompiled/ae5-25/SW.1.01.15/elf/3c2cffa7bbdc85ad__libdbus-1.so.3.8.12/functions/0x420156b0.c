// 功能：通过过程链接表转发对 dbus_free_string_array 的调用。
// 名称：dbus_free_string_array
// 地址：0x420156b0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_free_string_array(void)

{
  dbus_free_string_array();
  return;
}
