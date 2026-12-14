// 功能：实现 rtk_notify_btpatch_version_to_wifi：处理相关业务逻辑；调用 FUN_0001f620、btcoex_chr_send、udpsocket_send、bw_debug，使用字符串 "btpatch_version, length is 0x%x, hci_reversio…"，并访问全局量 LAB_00021452，根据条件分支处理。
// 名称：rtk_notify_btpatch_version_to_wifi
// 地址：0x213dc
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtk_notify_btpatch_version_to_wifi(void)

{
  int iVar1;
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;

  if (rtk_prof[0xd0] == '\0') {
    return;
  }
  local_1b = rtk_prof[0xce];
  local_1c = rtk_prof[0xcd];
  local_1a = rtk_prof[0xcf];
  local_1e = 4;
  local_1d = rtk_prof[0xcc];
  local_20 = 0xfd08;
  FUN_0001f620("btpatch_version, length is 0x%x, hci_reversion is 0x%x, lmp_subversion is %x");
  if ((int)rtk_prof._188_4_ < 1) {
    if ((int)rtk_prof._184_4_ < 1) goto LAB_00021452;
    iVar1 = btcoex_chr_send(&local_20,7);
  }
  else {
    iVar1 = udpsocket_send(&local_20,7);
  }
  if (-1 < iVar1) {
    return;
  }
LAB_00021452:
  bw_debug(stdout,"rtk_notify_btpatch_version_to_wifi: udpsocket send error");
  return;
}
