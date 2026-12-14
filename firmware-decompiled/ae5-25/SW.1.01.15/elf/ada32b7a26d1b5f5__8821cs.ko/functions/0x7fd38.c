// 功能：内部函数：作为内部辅助例程执行数据处理；调用 hal_is_bw_support、rtw_ht_use_default_setting、printk、warn_slowpath_null、rtw_ht_mcs_rate，使用字符串 "%s%sRTW: [warning] rf_type %d is not expected…"，并访问全局量 LAB_0007fda8，按多分支选择处理路径。
// 名称：FUN_0007fd38
// 地址：0x7fd38
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0007fd38(int param_1,ushort *param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;

  if (*(char *)(param_1 + 0x2eb8) == '\0') {
    return;
  }
  if ((*(byte *)(param_1 + 0x2ada) & 0x18) == 0) {
    return;
  }
  *(byte *)(param_2 + 1) = 1;
  *param_2 = 0x800;
  if ((*(byte *)(param_1 + 0x2ecf) & 1) != 0) {
    *param_2 = 0x820;
  }
  iVar2 = hal_is_bw_support(param_1,1);
  if (iVar2 != 0) {
    if (param_3 == 0) {
      if ((*(byte *)(param_1 + 0x2eb9) & 0xf) != 0) {
        *param_2 = *param_2 | 0x1002;
LAB_0007fda8:
        if ((*(byte *)(param_1 + 0x2ecf) & 2) != 0) {
          *param_2 = *param_2 | 0x40;
        }
      }
    }
    else if ((param_3 == 1) && (*(byte *)(param_1 + 0x2eb9) >> 4 != 0)) {
      *param_2 = *param_2 | 2;
      goto LAB_0007fda8;
    }
  }
  rtw_ht_use_default_setting(param_1);
  if ((*(byte *)(param_1 + 0x586) & 1) != 0) {
    *param_2 = *param_2 | 1;
  }
  if ((*(byte *)(param_1 + 0x587) & 2) != 0) {
    *param_2 = *param_2 | 0x80;
  }
  if ((*(byte *)(param_1 + 0x587) & 1) != 0) {
    if (param_3 == 0) {
      uVar5 = *(byte *)(param_1 + 0x2ebb) & 1;
    }
    else {
      if (param_3 != 1) goto LAB_0007fe18;
      uVar5 = (*(byte *)(param_1 + 0x2ebb) & 3) >> 1;
    }
    if (uVar5 != 0) {
      if (param_4 < 3) {
        if (param_4 == 0) {
          *param_2 = *param_2 | 0x100;
        }
        else {
          *param_2 = *param_2 | 0x100;
        }
      }
      else if ((param_4 - 5 & 0xff) < 3) {
        *param_2 = *param_2 | 0x100;
      }
      else if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [warning] rf_type %d is not expected\n",&_LC1,&_LC1,param_4);
      }
    }
  }
LAB_0007fe18:
  *(byte *)((int)param_2 + 3) = 3;
  *(byte *)(param_2 + 2) = 7;
  *(byte *)((int)param_2 + 0x11) = 1;
  uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x33e);
  switch(uVar1) {
  case 1:
    *(byte *)((int)param_2 + 5) = 0xff;
    break;
  case 2:
    *(byte *)((int)param_2 + 5) = 0xff;
    *(byte *)(param_2 + 3) = 0xff;
    break;
  case 3:
    *(byte *)((int)param_2 + 5) = 0xff;
    *(byte *)(param_2 + 3) = 0xff;
    *(byte *)((int)param_2 + 7) = 0xff;
    break;
  case 4:
    *(byte *)((int)param_2 + 5) = 0xff;
    *(byte *)(param_2 + 3) = 0xff;
    *(byte *)((int)param_2 + 7) = 0xff;
    *(byte *)(param_2 + 4) = 0xff;
    break;
  default:
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/ioctl_cfg80211.c",0x274e);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s, error rf_type=%d, rx_nss=%d\n",&_LC1,&_LC1,"rtw_cfg80211_init_ht_capab",
             param_4,uVar1);
    }
  }
  uVar3 = hal_is_bw_support(param_1,1);
  iVar2 = hal_is_bw_support(param_1,1);
  if (iVar2 == 0) {
    bVar4 = (byte)*param_2 & 0x20;
  }
  else {
    bVar4 = (byte)*param_2 & 0x40;
  }
  uVar5 = rtw_ht_mcs_rate(uVar3,bVar4,(byte *)((int)param_2 + 5));
  *(short *)((int)param_2 + 0xf) =
       (short)(((uint)((ulonglong)uVar5 * 0xcccccccd >> 0x20) & 0x7ffff) >> 3);
  return;
}
