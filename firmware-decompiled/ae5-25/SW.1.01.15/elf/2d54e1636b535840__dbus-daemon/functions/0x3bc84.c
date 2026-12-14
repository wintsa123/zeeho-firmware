// 功能：实现 thunk_FUN_000309b0：处理相关业务逻辑；调用 FUN_000305a8，根据条件分支处理，读写参数对象字段。
// 名称：thunk_FUN_000309b0
// 地址：0x3bc84
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void thunk_FUN_000309b0(int *param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
    return;
  }
  if (*param_1 != 0) {
    FUN_000305a8(*param_1 - ((*(byte *)(param_1 + 3) & 0x3f) >> 3));
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 4;
  }
  return;
}
