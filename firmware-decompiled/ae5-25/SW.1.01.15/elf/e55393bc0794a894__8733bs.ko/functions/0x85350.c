// 功能：功能未能确认；可见对 printk、warn_slowpath_null 的调用。
// 名称：proc_set_udpport
// 地址：0x85350
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_set_udpport(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_38 [4];
  char acStack_34 [32];
  undefined4 local_14 [2];

  iVar4 = *(int *)(param_5 + 0x480);
  local_14[0] = 0;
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
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/rtw_proc.c",0x975);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar3 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar3 = arm_copy_from_user(acStack_34,param_2,param_3);
      if (uVar3 == 0) {
        iVar1 = sscanf(acStack_34,"%d",local_14);
        if (iVar1 != 1) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: invalid input parameter number!\n",&_LC1,&_LC1);
          }
          return param_3;
        }
        goto LAB_000853a6;
      }
      pcVar2 = acStack_34 + (param_3 - uVar3);
    }
    else {
      pcVar2 = acStack_34;
      uVar3 = param_3;
    }
    __memzero(pcVar2,uVar3);
  }
LAB_000853a6:
  *(short *)(iVar4 + 0x1358) = (short)local_14[0];
  return param_3;
}
