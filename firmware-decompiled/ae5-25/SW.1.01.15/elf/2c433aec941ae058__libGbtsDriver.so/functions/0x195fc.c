// 功能：功能未能确认；可见调用方 start_auth_from_server_supper。
// 名称：FUN_000195fc
// 地址：0x195fc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined1 FUN_000195fc(void)

{
  if (DAT_00131464 == '\0') {
    DAT_00131464 = '\x01';
    FUN_0001956c();
  }
  return DAT_00131465;
}
