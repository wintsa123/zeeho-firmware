// 功能：实现 thunk_FUN_000305a8：处理相关业务逻辑；调用 free，根据条件分支处理。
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
