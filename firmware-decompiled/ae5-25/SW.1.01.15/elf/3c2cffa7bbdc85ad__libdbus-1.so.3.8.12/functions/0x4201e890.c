// 功能：实现 thunk_FUN_4202d520：处理相关业务逻辑；调用 dbus_free，根据条件分支处理，读写参数对象字段。
// 名称：thunk_FUN_4202d520
// 地址：0x4201e890
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void thunk_FUN_4202d520(int *param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
    return;
  }
  if (*param_1 != 0) {
    dbus_free(*param_1 - ((*(byte *)(param_1 + 3) & 0x3f) >> 3));
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 4;
  }
  return;
}
