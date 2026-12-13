// 功能：功能未能确认；可见调用方 QDBusMetaObject::createMetaObject。
// 名称：FUN_00036524
// 地址：0x36524
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00036524(int param_1)

{
  int iVar1;

  FUN_00022f08(param_1 + 0x10);
  iVar1 = FUN_00022ef4(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    FUN_00036504(*(undefined4 *)(param_1 + 8));
  }
  FUN_000364c0(param_1 + 4);
  FUN_000364c0(param_1);
  return param_1;
}
