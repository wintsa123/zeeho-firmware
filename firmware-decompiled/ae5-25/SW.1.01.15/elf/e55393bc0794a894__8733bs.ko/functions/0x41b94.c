// 功能：功能未能确认；可见对 warn_slowpath_null、__local_bh_enable_ip 的调用。
// 名称：rtw_search_max_mac_id
// 地址：0x41b94
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_search_max_mac_id(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_98 [128];

  iVar2 = *(int *)(param_1 + 0x14);
  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar1 = *(byte *)(iVar2 + 0x134) - 1;
  if (0 < (int)uVar1) {
    do {
      for (; 0x1f < (uVar1 & 0xff); uVar1 = uVar1 - 1) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0xf62);
      }
    } while (((1 << (uVar1 & 0xff) & *(uint *)(iVar2 + 0x138)) == 0) &&
            (uVar1 = uVar1 - 1, uVar1 != 0));
  }
  __local_bh_enable_ip(0x41be6,0x200);
  return uVar1 & 0xff;
}
