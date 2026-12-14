// 功能：实现 proc_set_chan_plan：设置、写入或发送数据；调用 printk、warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf，使用字符串 "%s%sRTW: argument size is less than 1 "，并访问全局量 LAB_00087d36，根据条件分支处理。
// 名称：proc_set_chan_plan
// 地址：0x87cca
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_set_chan_plan(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_38 [4];
  ushort local_34;
  ushort local_32;
  char acStack_30 [36];

  iVar4 = *(int *)(param_5 + 0x480);
  local_32 = 0xff;
  local_34 = 0xff;
  if (iVar4 == 0) {
    return 0xfffffff2;
  }
  if (param_3 == 0) {
    if (rtw_drv_log_level < 4) {
      return 0xfffffff2;
    }
    printk("%s%sRTW: argument size is less than 1\n",&_LC1,&_LC1);
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/rtw_proc.c",0x628);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar3 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar3 = arm_copy_from_user(acStack_30,param_2,param_3);
      if (uVar3 == 0) {
        iVar1 = sscanf(acStack_30,"%hx %hx",&local_32,&local_34);
        if (iVar1 < 1) {
          return param_3;
        }
        rtw_chplan_ioctl_input_mapping(&local_32,&local_34);
        goto LAB_00087d36;
      }
      pcVar2 = acStack_30 + (param_3 - uVar3);
    }
    else {
      pcVar2 = acStack_30;
      uVar3 = param_3;
    }
    __memzero(pcVar2,uVar3);
  }
LAB_00087d36:
  rtw_set_channel_plan(iVar4,(undefined1)local_32,(undefined1)local_34,1);
  return param_3;
}
