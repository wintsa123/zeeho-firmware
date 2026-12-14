// 功能：实现 rtw_cfgvendor_send_async_event：设置、写入或发送数据；调用 rtw_cfg80211_vendor_event_alloc、printk、s、nla_put_nohdr、__cfg80211_send_event_skb，使用字符串 "%s%sRTW: ERROR %s(%s) skb alloc failed"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfgvendor_send_async_event
// 地址：0x82720
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_cfgvendor_send_async_event
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_20 [2];

  iVar3 = 0x2080020;
  if (*(int *)(((uint)local_20 & 0xffffe000) + 4) == 0) {
    iVar3 = 0x24000c0;
  }
  local_20[0] = iVar3;
  iVar1 = rtw_cfg80211_vendor_event_alloc(param_1,*(undefined4 *)(param_2 + 0x1cc),param_5,param_3);
  if (iVar1 == 0) {
    if (rtw_drv_log_level < 2) {
      uVar2 = 0xfffffff4;
    }
    else {
      local_20[0] = param_2;
      printk("%s%sRTW: ERROR %s(%s) skb alloc failed",&_LC0,&_LC0,"rtw_cfgvendor_send_async_event");
      uVar2 = 0xfffffff4;
    }
  }
  else {
    nla_put_nohdr(iVar1,param_5,param_4);
    __cfg80211_send_event_skb(iVar1,iVar3);
    uVar2 = 0;
  }
  return uVar2;
}
