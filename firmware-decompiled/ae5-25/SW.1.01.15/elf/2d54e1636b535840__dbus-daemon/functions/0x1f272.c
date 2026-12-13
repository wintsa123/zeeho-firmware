// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x1c 处的操作。
// 名称：FUN_0001f272
// 地址：0x1f272
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001f272(int param_1)

{
  int iVar1;

  iVar1 = FUN_00030c88(param_1 + 8);
  if (iVar1 == 0) {
    FUN_00024214(*(undefined4 *)(param_1 + 0x18),"org.freedesktop.DBus.Error.NoMemory",0);
    *(undefined4 *)(param_1 + 0x1c) = 1;
    return;
  }
  return;
}
