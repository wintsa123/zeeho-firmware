// 功能：功能未能确认；可见对 dbus_malloc、memcpy 的调用。
// 名称：FUN_4202d63c
// 地址：0x4202d63c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202d63c(undefined4 *param_1,undefined4 *param_2)

{
  void *__dest;

  __dest = (void *)dbus_malloc(param_1[1] + 1);
  *param_2 = __dest;
  if (__dest != (void *)0x0) {
    memcpy(__dest,(void *)*param_1,param_1[1] + 1);
  }
  return __dest != (void *)0x0;
}
