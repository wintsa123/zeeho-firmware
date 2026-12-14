// 功能：实现 rtw_wiphy_register：初始化、分配或创建对象并建立所需关联；调用 printk、s、rtw_cfgvendor_attach、wiphy_register、software_udf，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_wiphy_register
// 地址：0x84334
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_wiphy_register(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14 [2];

  if (3 < rtw_drv_log_level) {
    iVar2 = *(int *)(param_1 + 0x104);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0xe0);
    }
    printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"rtw_wiphy_register",iVar2);
  }
  rtw_cfgvendor_attach(param_1);
  iVar2 = wiphy_register(param_1);
  if (iVar2 == 0) {
    if (param_1 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x843ee);
      (*pcVar1)();
    }
    rtw_chset_hook_os_channels(*(int *)(param_1 + 0x260) + 0x670);
    iVar3 = rtw_get_chplan_cmd(*(undefined4 *)(*(int *)(param_1 + 0x260) + 0x104),1,local_14);
    if (iVar3 == 1) {
      rtw_regd_change_complete_sync(param_1,local_14[0],1);
    }
    else {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/ioctl_cfg80211.c",0x2ae9);
    }
  }
  else if (3 < rtw_drv_log_level) {
    iVar3 = *(int *)(param_1 + 0x104);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0xe0);
    }
    printk("%s%sRTW: %s(%s) wiphy_register() return %d\n",&_LC1,&_LC1,"rtw_wiphy_register",iVar3,
           iVar2);
  }
  return iVar2;
}
