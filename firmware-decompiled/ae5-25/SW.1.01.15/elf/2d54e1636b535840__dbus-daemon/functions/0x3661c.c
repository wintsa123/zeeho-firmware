// 功能：功能未能确认；可见对 free 的调用。
// 名称：thunk_FUN_000305a8
// 地址：0x3661c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void thunk_FUN_000305a8(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}
