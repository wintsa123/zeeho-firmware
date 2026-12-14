// 功能：实现 rtw_chk_start_clnt_join：初始化、分配或创建对象并建立所需关联；调用 warn_slowpath_null、printk、s、rtw_dfs_rd_en_decision、rtw_mi_update_union_chan_inf，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_e…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_chk_start_clnt_join
// 地址：0x3b3c8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_chk_start_clnt_join(int param_1,char *param_2,undefined1 *param_3,undefined1 *param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;

  if (param_2 == (char *)0x0 || (param_3 == (undefined1 *)0x0 || param_4 == (undefined1 *)0x0)) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_ext.c",0x40a4);
    uVar4 = 0;
  }
  else {
    cVar1 = *(char *)(param_1 + 0x710);
    if (cVar1 == '\0') {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s(%s) cur_ch:%u\n",&_LC1,&_LC1,"rtw_chk_start_clnt_join",
               *(undefined4 *)(param_1 + 0x46a4),0);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_ext.c",0x40ac);
      uVar4 = 0;
    }
    else {
      uVar2 = *(undefined1 *)(param_1 + 0x711);
      uVar3 = *(undefined1 *)(param_1 + 0x712);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) req: %u,%u,%u\n",&_LC1,&_LC1,"rtw_chk_start_clnt_join",
               *(undefined4 *)(param_1 + 0x46a4),cVar1,uVar2,uVar3);
      }
      rtw_dfs_rd_en_decision(param_1,6,0);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) union: %u,%u,%u\n",&_LC1,&_LC1,"rtw_chk_start_clnt_join",
               *(undefined4 *)(param_1 + 0x46a4),cVar1,uVar2,uVar3);
      }
      rtw_mi_update_union_chan_inf(param_1,cVar1,uVar3,uVar2);
      *param_2 = cVar1;
      *param_3 = uVar2;
      *param_4 = uVar3;
      uVar4 = 1;
      rtw_cfg80211_ch_switch_notify(param_1,cVar1,uVar2,uVar3,*(undefined1 *)(param_1 + 0x574),1);
    }
  }
  return uVar4;
}
