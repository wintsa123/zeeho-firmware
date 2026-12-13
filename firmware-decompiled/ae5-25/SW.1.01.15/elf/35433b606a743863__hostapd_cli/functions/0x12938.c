// 功能：功能未能确认；可见将 0 写入 DAT_0002a1a8 的操作。
// 名称：FUN_00012938
// 地址：0x12938
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00012938(void)

{
  if (((DAT_0002a194 != 0) && (DAT_0002a19c != 0)) && (DAT_0002a1a8 != 0)) {
    FUN_0001348e();
    FUN_00013ef4();
    DAT_0002a1a8 = 0;
  }
  return;
}
