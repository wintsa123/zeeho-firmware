// 功能：实现 rtw_sta_media_status_rpt：处理相关业务逻辑；调用 printk、s、warn_slowpath_null、rtw_macid_is_used、rtw_macid_is_bmc，使用字符串 "%s%sRTW: %s(%s) sta is NULL "，并访问全局量 LAB_0002aef0，根据条件分支处理。
// 名称：rtw_sta_media_status_rpt
// 地址：0x2ae1c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_sta_media_status_rpt(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;

  if (param_2 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s(%s) sta is NULL\n",&_LC0,&_LC0,"rtw_sta_media_status_rpt",
             *(undefined4 *)(param_1 + 0x46a4));
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme.c",0xb6a);
    return;
  }
  if (*(byte *)(*(int *)(param_1 + 0x14) + 0x140) <= *(byte *)(param_2 + 0x20)) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s(%s) invalid macid:%u\n",&_LC0,&_LC0,"rtw_sta_media_status_rpt",
             *(undefined4 *)(param_1 + 0x46a4),*(byte *)(param_2 + 0x20));
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme.c",0xb71);
    return;
  }
  iVar4 = *(int *)(param_1 + 0x14) + 0x140;
  iVar2 = rtw_macid_is_used(iVar4);
  if (iVar2 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s(%s) macid:%u not is used, set connected to 0\n",&_LC0,&_LC0,
             "rtw_sta_media_status_rpt",*(undefined4 *)(param_1 + 0x46a4),
             *(undefined1 *)(param_2 + 0x20));
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme.c",0xb79);
    uVar6 = 0;
    uVar5 = 0;
    iVar4 = 0;
    param_3 = 0;
  }
  else if (param_3 == 0) {
    uVar6 = 0;
    uVar5 = 0;
    iVar4 = 0;
  }
  else {
    iVar2 = rtw_macid_is_bmc(iVar4,*(undefined1 *)(param_2 + 0x20));
    if (iVar2 == 0) {
      bVar1 = *(byte *)(param_2 + 0xd28);
      if (bVar1 == 0) {
        uVar5 = 0;
        iVar4 = 0;
      }
      else {
        iVar4 = is_miracast_enabled(param_1);
        if (iVar4 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = (bVar1 & 3) >> 1;
        }
      }
      uVar3 = *(uint *)(param_1 + 0x18);
      if ((uVar3 & 8) == 0) {
        if ((uVar3 & 0x10) == 0) {
          if ((uVar3 & 0x60) == 0) {
            if ((uVar3 & 0x200) == 0) {
              uVar6 = 0;
            }
            else {
              uVar6 = 7;
            }
          }
          else {
            uVar6 = 6;
          }
          goto LAB_0002aef0;
        }
        if (*(int *)(param_1 + 0x43dc) != 3) {
          uVar6 = 1;
          goto LAB_0002aef0;
        }
        uVar6 = 3;
      }
      else {
        if (*(int *)(param_1 + 0x43dc) != 2) {
          uVar6 = 2;
          goto LAB_0002aef0;
        }
        uVar6 = 4;
      }
      if ((*(int *)(param_1 + 0x4538) != 0) || (*(short *)(param_1 + 0x453c) != 0)) {
        rtw_st_ctl_register(param_2 + 0xd40,0,&_LANCHOR1);
      }
    }
    else {
      uVar6 = 0;
      uVar5 = 0;
      iVar4 = 0;
      param_3 = iVar2;
    }
  }
LAB_0002aef0:
  rtw_hal_set_FwMediaStatusRpt_single_cmd
            (param_1,param_3,iVar4,uVar5,uVar6,*(undefined1 *)(param_2 + 0x20));
  return;
}
