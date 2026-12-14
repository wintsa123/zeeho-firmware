// 功能：实现 dbg_rtw_cfg80211_vendor_event：处理相关业务逻辑；调用 match_mstat_sniff_rules、printk、__cfg80211_send_event_skb、rtw_mstat_update，使用字符串 "%s%sRTW: DBG_MEM_ALLOC %s:%d %s, truesize=%u "，根据条件分支处理，读写参数对象字段。
// 名称：dbg_rtw_cfg80211_vendor_event
// 地址：0x8486e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dbg_rtw_cfg80211_vendor_event
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0xac);
  iVar1 = match_mstat_sniff_rules(param_3,uVar2);
  if ((iVar1 != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: DBG_MEM_ALLOC %s:%d %s, truesize=%u\n",&_LC0,&_LC0,param_4,param_5,
           "dbg_rtw_cfg80211_vendor_event",uVar2);
  }
  __cfg80211_send_event_skb(param_1,param_2);
  rtw_mstat_update(param_3,2,uVar2);
  return;
}
