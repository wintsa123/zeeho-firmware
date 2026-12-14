// 功能：实现 cfg80211_rtw_set_txpower：设置、写入或发送数据；调用 software_udf、printk、s、phy_is_txpwr_user_mbm_valid、rtw_run_in_thread_cmd_wait，使用字符串 "FIX"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_rtw_set_txpower
// 地址：0x7f5c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_set_txpower(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x7f636);
    (*pcVar1)();
  }
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x260) + 0x104);
  if (param_2 == 0) {
    if (3 < rtw_drv_log_level) {
      iVar3 = *(int *)(param_1 + 0x104);
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0xe0);
      }
      if (param_3 == 2) {
        pcVar4 = "FIX";
      }
      else if (param_3 < 3) {
        pcVar4 = "LIMIT";
        if (param_3 == 0) {
          pcVar4 = "AUTO";
        }
      }
      else {
        pcVar4 = "UNKNOWN";
      }
      printk("%s%sRTW: %s(%s) type:%s(%u) mbm:%d\n",&_LC1,&_LC1,"cfg80211_rtw_set_txpower",iVar3,
             pcVar4,param_3,param_4);
    }
    sVar2 = (short)param_4;
    if (param_3 == 1) {
      iVar3 = phy_is_txpwr_user_mbm_valid(uVar5,(int)sVar2);
      if (iVar3 == 0) {
        if (rtw_drv_log_level < 3) {
          return 0xffffffa1;
        }
        iVar3 = *(int *)(param_1 + 0x104);
        if (iVar3 == 0) {
          iVar3 = *(int *)(param_1 + 0xe0);
        }
        printk("%s%sRTW: WARN %s(%s) mbm:%d not support\n",&_LC1,&_LC1,"cfg80211_rtw_set_txpower",
               iVar3,param_4);
        return 0xffffffa1;
      }
      *(short *)(param_1 + 0x288) = sVar2;
      *(undefined2 *)(param_1 + 0x28a) = 0x7fff;
    }
    else if (param_3 == 2) {
      iVar3 = phy_is_txpwr_user_mbm_valid(uVar5,(int)sVar2);
      if (iVar3 == 0) {
        if (rtw_drv_log_level < 3) {
          return 0xffffffa1;
        }
        iVar3 = *(int *)(param_1 + 0x104);
        if (iVar3 == 0) {
          iVar3 = *(int *)(param_1 + 0xe0);
        }
        printk("%s%sRTW: WARN %s(%s) mbm:%d not support\n",&_LC1,&_LC1,"cfg80211_rtw_set_txpower",
               iVar3,param_4);
        return 0xffffffa1;
      }
      *(undefined2 *)(param_1 + 0x288) = 0x7fff;
      *(short *)(param_1 + 0x28a) = sVar2;
    }
    else {
      if (param_3 != 0) {
        if (rtw_drv_log_level < 3) {
          return 0xffffffa1;
        }
        iVar3 = *(int *)(param_1 + 0x104);
        if (iVar3 == 0) {
          iVar3 = *(int *)(param_1 + 0xe0);
        }
        printk("%s%sRTW: WARN %s(%s) unknown type:%d\n",&_LC1,&_LC1,"cfg80211_rtw_set_txpower",iVar3
               ,param_3);
        return 0xffffffa1;
      }
      *(undefined2 *)(param_1 + 0x288) = 0x7fff;
      *(undefined2 *)(param_1 + 0x28a) = 0x7fff;
    }
    rtw_run_in_thread_cmd_wait(uVar5,rtw_hal_update_txpwr_level,uVar5,2000);
    uVar5 = 0;
  }
  else if (rtw_drv_log_level < 3) {
    uVar5 = 0xffffffa1;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x104);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0xe0);
    }
    printk("%s%sRTW: WARN %s(%s) wdev specific control is not supported\n",&_LC1,&_LC1,
           "cfg80211_rtw_set_txpower",iVar3);
    uVar5 = 0xffffffa1;
  }
  return uVar5;
}
