// 功能：功能未能确认；可见将 0 写入 DAT_000d02ec 的操作。
// 名称：FUN_000515bc
// 地址：0x515bc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000515bc(undefined4 *param_1)

{
  if (DAT_000d02ec + 1 < 5) {
    DAT_000d02ec = DAT_000d02ec + 1;
    return;
  }
  DAT_000d02ec = 0;
  FUN_000338a0(*param_1,3,"CTRL-EVENT-DRIVER-STATE HANGED");
  return;
}
