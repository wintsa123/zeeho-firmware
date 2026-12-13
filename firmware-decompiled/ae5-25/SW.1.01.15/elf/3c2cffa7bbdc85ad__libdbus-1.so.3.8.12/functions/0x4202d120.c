// 功能：功能未能确认；可见对 dbus_free、realloc 的调用。
// 名称：dbus_realloc
// 地址：0x4202d120
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void * dbus_realloc(void *param_1,size_t param_2)

{
  void *pvVar1;

  if (param_2 == 0) {
    dbus_free();
    return (void *)0x0;
  }
  pvVar1 = realloc(param_1,param_2);
  return pvVar1;
}
