// 功能：实现 cfg80211_cqm_rssi_notify：处理相关业务逻辑；调用 warn_slowpath_null、FUN_0001885c、nla_put、kfree_skb、FUN_00018a60，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理。
// 名称：cfg80211_cqm_rssi_notify
// 地址：0x18adc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_cqm_rssi_notify(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint local_14;

  if (1 < param_2) {
    warn_slowpath_null("net/wireless/nl80211.c",0x36b9);
    return;
  }
  iVar1 = FUN_0001885c(param_1,0);
  if (iVar1 != 0) {
    local_14 = param_2;
    iVar2 = nla_put(iVar1,3,4,&local_14);
    if (iVar2 != 0) {
      kfree_skb(iVar1);
      return;
    }
    FUN_00018a60(iVar1,param_3);
  }
  return;
}
