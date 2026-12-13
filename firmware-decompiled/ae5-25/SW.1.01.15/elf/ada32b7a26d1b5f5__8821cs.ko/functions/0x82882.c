// 功能：功能未能确认；可见对 __local_bh_enable_ip 的调用。
// 名称：rtw_cfg80211_is_connect_requested
// 地址：0x82882
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_cfg80211_is_connect_requested(int param_1)

{
  int iVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar1 = *(int *)(param_1 + 0x4758);
  __local_bh_enable_ip(0x828a2,0x200);
  return iVar1 != 0;
}
