// 功能：实现 proc_set_rx_signal：执行同步、等待或加解锁操作；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_debug.…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_rx_signal
// 地址：0x1d618
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_set_rx_signal(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint local_40 [2];
  uint local_38;
  uint local_34;
  char acStack_30 [36];

  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_debug.c",0xe74);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar4 = *(uint *)(((uint)local_40 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      iVar5 = *(int *)(param_5 + 0x480);
      uVar4 = arm_copy_from_user(acStack_30,param_2,param_3);
      if (uVar4 == 0) {
        iVar1 = sscanf(acStack_30,"%u %u",&local_34,&local_38);
        if (iVar1 < 1) {
          return param_3;
        }
        uVar4 = (uint)(local_34 != 0);
        if (iVar1 < 2) {
          uVar2 = uVar4;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 != 0) {
          return param_3;
        }
        if (99 < local_38) {
          local_38 = 100;
        }
        *(bool *)(iVar5 + 0x1304) = local_34 != 0;
        *(char *)(iVar5 + 0x1305) = (char)local_38;
        if (local_34 == 0) {
          if (rtw_drv_log_level < 4) {
            return param_3;
          }
          local_34 = uVar4;
          printk("%s%sRTW: set %s\n",&_LC1,&_LC1,"HW_SIGNAL_STRENGTH");
          return param_3;
        }
        if (rtw_drv_log_level < 4) {
          return param_3;
        }
        local_40[0] = local_38;
        local_34 = uVar4;
        printk("%s%sRTW: set %s %u\n",&_LC1,&_LC1,"DBG_SIGNAL_STRENGTH");
        return param_3;
      }
      pcVar3 = acStack_30 + (param_3 - uVar4);
    }
    else {
      pcVar3 = acStack_30;
      uVar4 = param_3;
    }
    __memzero(pcVar3,uVar4);
  }
  return param_3;
}
