// 功能：实现 cfg80211_rtw_del_virtual_intf：处理相关业务逻辑；调用 software_udf、rtw_set_rtnl_lock_holder、unregister_netdevice_queue、printk、s，使用字符串 "%s%sRTW: %s(%s) remove monitor ndev "，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_rtw_del_virtual_intf
// 地址：0x7f8b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_del_virtual_intf(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int local_18 [2];

  iVar2 = *(int *)(param_2 + 0x10);
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x7f90e);
    (*pcVar1)();
  }
  uVar5 = *(undefined4 *)(param_1 + 0x260);
  rtw_set_rtnl_lock_holder(uVar5,*(undefined4 *)(((uint)local_18 & 0xffffe000) + 0xc));
  if (iVar2 == 0) {
    uVar3 = 0xffffffea;
  }
  else {
    iVar4 = *(int *)(iVar2 + 0x480);
    if (*(int *)(iVar4 + 0x475c) == iVar2) {
      unregister_netdevice_queue(iVar2,0);
      *(undefined4 *)(iVar4 + 0x475c) = 0;
      *(undefined1 *)(iVar4 + 0x4760) = 0;
      if (rtw_drv_log_level < 4) {
        uVar3 = 0;
      }
      else {
        local_18[0] = iVar2;
        printk("%s%sRTW: %s(%s) remove monitor ndev\n",&_LC1,&_LC1,"cfg80211_rtw_del_virtual_intf");
        uVar3 = 0;
      }
    }
    else {
      if (3 < rtw_drv_log_level) {
        local_18[0] = iVar2;
        printk("%s%sRTW: %s(%s) unregister ndev\n",&_LC1,&_LC1,"cfg80211_rtw_del_virtual_intf");
      }
      rtw_os_ndev_unregister(iVar4);
      uVar3 = 0;
    }
  }
  rtw_set_rtnl_lock_holder(uVar5,0);
  return uVar3;
}
