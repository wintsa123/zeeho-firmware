// 功能：功能未能确认；可见调用方 QDBusConnection::registerObject。
// 名称：FUN_00022fd2
// 地址：0x22fd2
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00022fd2(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00022ef4(*param_1);
  if (iVar1 == 0) {
    FUN_00022f9e(param_1,*param_1);
  }
  return param_1;
}
