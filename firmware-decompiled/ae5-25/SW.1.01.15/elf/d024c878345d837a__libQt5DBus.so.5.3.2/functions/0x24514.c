// 功能：功能未能确认；可见调用方 QDBusError::QDBusError。
// 名称：FUN_00024514
// 地址：0x24514
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

char * FUN_00024514(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U & ~((int)(param_1 - 1U) >> 0x1f);
  if (0x1a < (int)uVar1) {
    uVar1 = 0x1b;
  }
  return "other" + (&DAT_00042168)[uVar1];
}
