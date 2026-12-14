// 功能：实现 dbg_rtw_cfg80211_vendor_cmd_reply：处理相关业务逻辑；调用 match_mstat_sniff_rules、printk、cfg80211_vendor_cmd_reply、rtw_mstat_update，使用字符串 "%s%sRTW: DBG_MEM_ALLOC %s:%d %s, truesize=%u "，根据条件分支处理，读写参数对象字段。
// 名称：dbg_rtw_cfg80211_vendor_cmd_reply
// 地址：0x84968
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
dbg_rtw_cfg80211_vendor_cmd_reply
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0xac);
  iVar1 = match_mstat_sniff_rules(param_2,uVar3);
  if ((iVar1 != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: DBG_MEM_ALLOC %s:%d %s, truesize=%u\n",&_LC0,&_LC0,param_3,param_4,
           "dbg_rtw_cfg80211_vendor_cmd_reply",uVar3);
  }
  uVar2 = cfg80211_vendor_cmd_reply(param_1);
  rtw_mstat_update(param_2,2,uVar3);
  return uVar2;
}
