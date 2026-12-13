// 功能：功能未能确认；可见分配清零的内存的操作。
// 名称：FUN_0003059c
// 地址：0x3059c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0003059c(size_t param_1)

{
  if (param_1 == 0) {
    return;
  }
  calloc(param_1,1);
  return;
}
