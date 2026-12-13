// 功能：功能未能确认；可见对 btcoex_chr_send、udpsocket_send 的调用。
// 名称：rtk_notify_extension_version_to_wifi
// 地址：0x1c8b4
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_notify_extension_version_to_wifi(void)

{
  undefined4 local_18;
  undefined1 local_14;

  if (rtk_prof[0xd8] == '\0') {
    return;
  }
  local_18 = 0x402fd00;
  local_14 = 0;
  FUN_0001b100("extension version is 0x%x",4);
  if ((int)rtk_prof._196_4_ < 1) {
    if (0 < (int)rtk_prof._192_4_) {
      btcoex_chr_send(&local_18,5);
    }
  }
  else {
    udpsocket_send(&local_18,5);
  }
  return;
}
