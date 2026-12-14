// 功能：实现 cfg80211_rtw_set_monitor_channel：设置、写入或发送数据；调用 software_udf、printk、warn_slowpath_null、s、rtw_set_chbw_cmd，使用字符串 "%s%sRTW: unsupported cwidth:%u "，按多分支选择处理路径，读写参数对象字段。
// 名称：cfg80211_rtw_set_monitor_channel
// 地址：0x7f7b0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_set_monitor_channel(int param_1,int *param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x7f7d4);
    (*pcVar1)();
  }
  iVar6 = *(int *)(*(int *)(param_1 + 0x260) + 0x104);
  iVar3 = *param_2;
  uVar2 = *(undefined1 *)(iVar3 + 6);
  switch(param_2[1]) {
  case 0:
  case 1:
    uVar5 = 0;
    uVar4 = 0;
    break;
  case 2:
    if ((uint)*(ushort *)(iVar3 + 4) < (uint)param_2[2]) {
      uVar5 = 1;
      uVar4 = 1;
    }
    else {
      uVar5 = 1;
      uVar4 = 2;
    }
    break;
  case 3:
    if ((uint)*(ushort *)(iVar3 + 4) < (uint)param_2[2]) {
      uVar5 = 2;
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
      uVar5 = uVar4;
    }
    break;
  case 4:
    uVar5 = 4;
    if ((uint)*(ushort *)(iVar3 + 4) < (uint)param_2[2]) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    break;
  case 5:
    uVar5 = 3;
    if ((uint)*(ushort *)(iVar3 + 4) < (uint)param_2[2]) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    break;
  case 6:
    uVar4 = 0;
    uVar5 = 5;
    break;
  case 7:
    uVar4 = 0;
    uVar5 = 6;
    break;
  default:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: unsupported cwidth:%u\n",&_LC1,&_LC1);
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/ioctl_cfg80211.c",0x1bb0);
    uVar4 = 0;
    uVar5 = 0;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) ch:%d bw:%d, offset:%d\n",&_LC1,&_LC1,"cfg80211_rtw_set_monitor_channel"
           ,*(undefined4 *)(iVar6 + 0x46a4),uVar2,uVar5,uVar4);
  }
  rtw_set_chbw_cmd(iVar6,uVar2,uVar5,uVar4,2);
  return 0;
}
