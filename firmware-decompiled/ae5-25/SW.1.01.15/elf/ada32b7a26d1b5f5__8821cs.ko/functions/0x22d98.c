// 功能：功能未能确认；可见对 rtw_sitesurvey_cmd、__local_bh_enable_ip 的调用。
// 名称：rtw_set_802_11_bssid_list_scan
// 地址：0x22d98
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_set_802_11_bssid_list_scan(void)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar1 = rtw_sitesurvey_cmd();
  __local_bh_enable_ip(0x22db2,0x200);
  return uVar1;
}
