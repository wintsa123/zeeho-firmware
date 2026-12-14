// 功能：实现 proc_set_napi_th：设置、写入或发送数据；调用 warn_slowpath_null、printk、CARRY4、arm_copy_from_user、sscanf，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rt…"，并访问全局量 LAB_00087624，根据条件分支处理。
// 名称：proc_set_napi_th
// 地址：0x87582
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_napi_th(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_48 [3];
  int local_3c;
  char local_38 [32];

  iVar5 = *(int *)(param_5 + 0x480);
  iVar6 = *(int *)(iVar5 + 0x14);
  local_38[0] = '\0';
  local_38[1] = '\0';
  local_38[2] = '\0';
  local_38[3] = '\0';
  local_38[4] = '\0';
  local_38[5] = '\0';
  local_38[6] = '\0';
  local_38[7] = '\0';
  local_38[8] = '\0';
  local_38[9] = '\0';
  local_38[10] = '\0';
  local_38[0xb] = '\0';
  local_38[0xc] = '\0';
  local_38[0xd] = '\0';
  local_38[0xe] = '\0';
  local_38[0xf] = '\0';
  local_38[0x10] = '\0';
  local_38[0x11] = '\0';
  local_38[0x12] = '\0';
  local_38[0x13] = '\0';
  local_38[0x14] = '\0';
  local_38[0x15] = '\0';
  local_38[0x16] = '\0';
  local_38[0x17] = '\0';
  local_38[0x18] = '\0';
  local_38[0x19] = '\0';
  local_38[0x1a] = '\0';
  local_38[0x1b] = '\0';
  local_38[0x1c] = '\0';
  local_38[0x1d] = '\0';
  local_38[0x1e] = '\0';
  local_38[0x1f] = '\0';
  local_3c = 0;
  if (param_3 == 0) {
    return 0xfffffff2;
  }
  iVar4 = iVar5 + 0x2ab0;
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x101c);
    return 0xfffffff2;
  }
  if (rtw_drv_log_level < 4) {
    if (*(char *)(iVar6 + 0x108) == '\0') {
      return param_3;
    }
  }
  else {
    local_48[0] = *(undefined4 *)(iVar5 + 0x2fc4);
    printk("%s%sRTW: %s: Last threshold = %d Mbps\n",&_LC1,&_LC1,"proc_set_napi_th");
    if (*(char *)(iVar6 + 0x108) == '\0') goto LAB_00087624;
  }
  iVar6 = *(int *)(iVar6 + 0x104);
  if (param_2 != 0 && iVar6 != 0) {
    uVar3 = *(uint *)(((uint)local_48 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar3 = arm_copy_from_user(local_38,param_2,param_3);
      if (uVar3 == 0) {
        iVar4 = iVar6 + 0x2ab0;
        iVar1 = sscanf(local_38,"%d",&local_3c);
        if ((0 < iVar1) && (0 < local_3c)) {
          *(int *)(iVar6 + 0x2fc4) = local_3c;
        }
        goto LAB_00087624;
      }
      pcVar2 = local_38 + (param_3 - uVar3);
    }
    else {
      pcVar2 = local_38;
      uVar3 = param_3;
    }
    __memzero(pcVar2,uVar3);
  }
LAB_00087624:
  if (3 < rtw_drv_log_level) {
    local_48[0] = *(undefined4 *)(iVar4 + 0x514);
    printk("%s%sRTW: %s: New threshold = %d Mbps\n",&_LC1,&_LC1,"proc_set_napi_th");
    if (3 < rtw_drv_log_level) {
      local_48[0] = *(undefined4 *)(*(int *)(iVar5 + 0x14) + 0xca8);
      printk("%s%sRTW: %s: Current RX throughput = %d Mbps\n",&_LC1,&_LC1,"proc_set_napi_th");
    }
  }
  return param_3;
}
