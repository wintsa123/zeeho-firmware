// 功能：实现 cfg80211_rtw_add_station：设置、写入或发送数据；调用 printk、s、rtw_access_ctrl，使用字符串 "%s%sRTW: %s(%s) mac:%02x:%02x:%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_rtw_add_station
// 地址：0x7dd48
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_add_station(undefined4 param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_2 + 0x480);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) mac:%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,
           "cfg80211_rtw_add_station",param_2,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],
           param_3[5]);
  }
  iVar1 = rtw_access_ctrl(uVar2,param_3);
  if (iVar1 == 0) {
    if (rtw_drv_log_level < 4) {
      uVar2 = 0xffffffea;
    }
    else {
      printk("%s%sRTW: %s(%s) deny by macaddr ACL\n",&_LC1,&_LC1,"cfg80211_rtw_add_station",param_2)
      ;
      uVar2 = 0xffffffea;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
