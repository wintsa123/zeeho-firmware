// 功能：功能未能确认；可见分配清零的内存的操作。
// 名称：dbus_malloc0
// 地址：0x4202d10c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_malloc0(size_t param_1)

{
  if (param_1 == 0) {
    return;
  }
  calloc(param_1,1);
  return;
}
