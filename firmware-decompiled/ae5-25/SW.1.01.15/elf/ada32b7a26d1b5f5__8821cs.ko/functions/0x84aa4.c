// 功能：实现 rtw_cfgvendor_get_feature_set：查询、读取或获取所需数据；调用 rtw_dev_get_feature_set、dbg_rtw_cfg80211_vendor_cmd_alloc_reply_skb、printk、s、nla_put_nohdr，使用字符串 "rtw_cfgvendor_send_cmd_reply"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfgvendor_get_feature_set
// 地址：0x84aa4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_cfgvendor_get_feature_set(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;

  uVar2 = *(undefined4 *)(param_2 + 0x10);
  local_14 = rtw_dev_get_feature_set(uVar2);
  iVar1 = dbg_rtw_cfg80211_vendor_cmd_alloc_reply_skb
                    (param_1,4,0x602,"rtw_cfgvendor_send_cmd_reply",0xcc);
  if (iVar1 == 0) {
    if (rtw_drv_log_level < 2) {
      return -0xc;
    }
    printk("%s%sRTW: ERROR %s(%s) skb alloc failed",&_LC0,&_LC0,"rtw_cfgvendor_send_cmd_reply",uVar2
          );
    iVar1 = -0xc;
  }
  else {
    nla_put_nohdr(iVar1,4,&local_14);
    iVar1 = dbg_rtw_cfg80211_vendor_cmd_reply(iVar1,0x602,"rtw_cfgvendor_send_cmd_reply",0xd5);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (1 < rtw_drv_log_level) {
    printk("%s%sRTW: ERROR %s(%s) Vendor Command reply failed ret:%d\n",&_LC0,&_LC0,
           "rtw_cfgvendor_get_feature_set",*(undefined4 *)(param_2 + 0x10),iVar1);
  }
  return iVar1;
}
