// 功能：实现 dbg_rtw_cfg80211_vendor_cmd_alloc_reply_skb：初始化、分配或创建对象并建立所需关联；调用 __cfg80211_alloc_reply_skb、match_mstat_sniff_rules、printk、s、rtw_mstat_update，使用字符串 "%s%sRTW: DBG_MEM_ALLOC %s:%d %s(%d), skb:%p, …"，并访问全局量 LAB_0008490e，根据条件分支处理。
// 名称：dbg_rtw_cfg80211_vendor_cmd_alloc_reply_skb
// 地址：0x848d8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int dbg_rtw_cfg80211_vendor_cmd_alloc_reply_skb
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  iVar1 = __cfg80211_alloc_reply_skb(param_1,0x67,0xc5,param_2);
  if (iVar1 == 0) {
    uVar3 = 0;
    uVar4 = 1;
  }
  else {
    uVar3 = *(uint *)(iVar1 + 0xac);
    if (uVar3 < param_2) {
      uVar4 = 0;
    }
    else {
      iVar2 = match_mstat_sniff_rules(param_3,uVar3);
      uVar4 = 0;
      if (iVar2 == 0) goto LAB_0008490e;
      uVar4 = 0;
    }
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: DBG_MEM_ALLOC %s:%d %s(%d), skb:%p, truesize=%u\n",&_LC0,&_LC0,param_4,param_5,
           "dbg_rtw_cfg80211_vendor_cmd_alloc_reply_skb",param_2,iVar1,uVar3);
  }
LAB_0008490e:
  rtw_mstat_update(param_3,uVar4,uVar3);
  return iVar1;
}
