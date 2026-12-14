// 功能：实现 rtw_priv_set：设置、写入或发送数据；调用 printk、ATOMIC_READ、mutex_lock_interruptible、strcmp、rtw_hal_rcr_set_chk_bssid，使用字符串 "%s%sRTW: %s fail =>(padapter->bup == _FALSE …"，按多分支选择处理路径，读写参数对象字段。
// 名称：rtw_priv_set
// 地址：0x75074
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_priv_set(int param_1,undefined4 param_2,int param_3,char *param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  uVar1 = *(ushort *)(param_3 + 6);
  iVar7 = *(int *)(param_1 + 0x480);
  if (iVar7 == 0) {
    uVar5 = 0xffffff9c;
  }
  else if (*(int *)(iVar7 + 0x46bc) == 0) {
    if (rtw_drv_log_level < 4) {
      uVar5 = 0xffffff9c;
    }
    else {
      printk("%s%sRTW:  %s fail =>(padapter->bup == _FALSE )\n",&_LC2,&_LC2,"rtw_priv_set");
      uVar5 = 0xffffff9c;
    }
  }
  else {
    iVar3 = ATOMIC_READ(*(int *)(iVar7 + 0x14) + 4);
    if ((iVar3 == 1) || (iVar7 = ATOMIC_READ(*(int *)(iVar7 + 0x14) + 8), iVar7 == 1)) {
      if (rtw_drv_log_level < 4) {
        uVar5 = 0xffffff9c;
      }
      else {
        printk("%s%sRTW: %s fail =>(bSurpriseRemoved == _TRUE) || ( bDriverStopped == _TRUE)\n",
               &_LC2,&_LC2,"rtw_priv_set");
        uVar5 = 0xffffff9c;
      }
    }
    else if (param_4 == (char *)0x0) {
      *(undefined2 *)(param_3 + 4) = 0;
      uVar5 = 0xfffffffb;
    }
    else if (uVar1 < 0x36) {
      uVar2 = *(undefined2 *)(param_3 + 6);
      iVar7 = *(int *)(param_1 + 0x480);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s mutx in %d\n",&_LC2,&_LC2,"rtw_priv_mp_set",uVar2);
      }
      mutex_lock_interruptible(*(int *)(iVar7 + 0x14) + 0xb8);
      switch(uVar2) {
      case 0x1c:
        if (rtw_drv_log_level < 4) {
          iVar6 = *(int *)(param_1 + 0x480);
          iVar3 = *(int *)(iVar6 + 0x4558);
        }
        else {
          printk("%s%sRTW: set CTA_TEST\n",&_LC2,&_LC2);
          iVar6 = *(int *)(param_1 + 0x480);
          iVar3 = *(int *)(iVar6 + 0x4558);
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s %s\n",&_LC2,&_LC2,"rtw_cta_test_start",param_4);
          }
        }
        iVar4 = strcmp(param_4,"1");
        *(bool *)(iVar3 + 0x10798) = iVar4 == 0;
        rtw_hal_rcr_set_chk_bssid(iVar6,1);
        break;
      case 0x1d:
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: set case MP_DISABLE_BT_COEXIST\n",&_LC2,&_LC2);
        }
        rtw_mp_disable_bt_coexist(param_1,param_2,param_3,param_4);
        break;
      case 0x27:
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: set MP_IQK\n",&_LC2,&_LC2);
        }
        rtw_mp_iqk(param_1,param_2,param_3,param_4);
        break;
      case 0x28:
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: set MP_LCK\n",&_LC2,&_LC2);
        }
        rtw_mp_lck(param_1,param_2,param_3,param_4);
      }
      mutex_unlock(*(int *)(iVar7 + 0x14) + 0xb8);
      if (rtw_drv_log_level < 4) {
        uVar5 = 0;
      }
      else {
        printk("%s%sRTW: %s mutx done %d\n",&_LC2,&_LC2,"rtw_priv_mp_set",uVar2);
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 0xfffffffb;
    }
  }
  return uVar5;
}
