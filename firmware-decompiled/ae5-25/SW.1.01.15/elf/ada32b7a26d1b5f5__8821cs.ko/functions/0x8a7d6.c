// 功能：实现 proc_set_rx_chk_limit：设置、写入或发送数据；调用 printk、warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf，使用字符串 "%s%sRTW: argument size is less than 1 "，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_rx_chk_limit
// 地址：0x8a7d6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_rx_chk_limit
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  char acStack_30 [36];

  if (param_3 == 0) {
    if (rtw_drv_log_level < 4) {
      return 0xfffffff2;
    }
    printk("%s%sRTW: argument size is less than 1\n",&_LC1,&_LC1);
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x94d);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar2 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      uVar3 = *(undefined4 *)(param_5 + 0x480);
      uVar2 = arm_copy_from_user(acStack_30,param_2,param_3);
      if (uVar2 == 0) {
        sscanf(acStack_30,"%d",&local_34);
        rtw_set_rx_chk_limit(uVar3,local_34);
        return param_3;
      }
      pcVar1 = acStack_30 + (param_3 - uVar2);
    }
    else {
      pcVar1 = acStack_30;
      uVar2 = param_3;
    }
    __memzero(pcVar1,uVar2);
  }
  return param_3;
}
