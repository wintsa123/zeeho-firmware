// 功能：功能未能确认；可见调用方 dbus_connection_get_server_id。
// 名称：FUN_4202a21c
// 地址：0x4202a21c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202a21c(int param_1)

{
  undefined4 uVar1;

  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1b) < 0) {
    return 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1e) < 0) {
    uVar1 = FUN_42017ca8(*(undefined4 *)(param_1 + 0x10));
    return uVar1;
  }
  return *(undefined4 *)(param_1 + 0x28);
}
