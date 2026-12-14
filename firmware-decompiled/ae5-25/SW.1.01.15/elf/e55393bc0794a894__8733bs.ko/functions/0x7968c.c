// 功能：实现 cfg80211_rtw_del_pmksa：处理相关业务逻辑；调用 printk、s、_rtw_memcmp、_rtw_memset，使用字符串 "%s%sRTW: %s(%s) %02x:%02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，包含循环遍历。
// 名称：cfg80211_rtw_del_pmksa
// 地址：0x7968c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_del_pmksa(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_2 + 0x480);
  if (3 < rtw_drv_log_level) {
    puVar2 = (undefined1 *)*param_3;
    puVar3 = (undefined1 *)param_3[1];
    printk("%s%sRTW: %s(%s) %02x:%02x:%02x:%02x:%02x:%02x %02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x\n"
           ,&_LC1,&_LC1,"cfg80211_rtw_del_pmksa",param_2,*puVar2,puVar2[1],puVar2[2],puVar2[3],
           puVar2[4],puVar2[5],*puVar3,puVar3[1],puVar3[2],puVar3[3],puVar3[4],puVar3[5],puVar3[6],
           puVar3[7],puVar3[8],puVar3[9],puVar3[10],puVar3[0xb],puVar3[0xc],puVar3[0xd],puVar3[0xe],
           puVar3[0xf]);
  }
  iVar4 = iVar6 + 0x2595;
  iVar5 = 0;
  do {
    iVar1 = _rtw_memcmp(iVar4,*param_3,6);
    if (iVar1 == 1) {
      _rtw_memset(iVar4,0,6);
      _rtw_memset(iVar6 + iVar5 * 0x40 + 0x259b,0,0x10);
      *(undefined1 *)(iVar6 + iVar5 * 0x40 + 0x2594) = 0;
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: %s(%s) clear id:%hhu\n",&_LC1,&_LC1,"cfg80211_rtw_del_pmksa",param_2,iVar5);
      return 0;
    }
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 0x40;
  } while (iVar5 != 0x10);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) do not have matched BSSID\n",&_LC1,&_LC1,"cfg80211_rtw_del_pmksa",
           param_2);
  }
  return 0xffffffea;
}
