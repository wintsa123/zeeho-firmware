// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 4 处的操作。
// 名称：FUN_00019330
// 地址：0x19330
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00019330(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0003059c(0xc);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = param_1;
  }
  return;
}
