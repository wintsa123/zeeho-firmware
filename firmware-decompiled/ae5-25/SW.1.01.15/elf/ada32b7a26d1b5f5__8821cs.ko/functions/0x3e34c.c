// 功能：功能未能确认；可见对 _rtw_sec_camid_is_used、warn_slowpath_null 的调用。
// 名称：rtw_camid_is_gk
// 地址：0x3e34c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_camid_is_gk(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_90 [128];

  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar3 = *(int *)(param_1 + 0x14);
  if (param_2 < *(byte *)(iVar3 + 0x358)) {
    iVar1 = _rtw_sec_camid_is_used(iVar3 + 0x350);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = (*(ushort *)(param_2 * 0x18 + iVar3 + 0x36c) & 0x7f) >> 6;
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",1000);
    uVar2 = 0;
  }
  __local_bh_enable_ip(0x3e386,0x200);
  return uVar2;
}
