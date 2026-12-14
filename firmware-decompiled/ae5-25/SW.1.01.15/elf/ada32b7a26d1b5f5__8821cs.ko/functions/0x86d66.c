// 功能：实现 proc_set_log_level：设置、写入或发送数据；调用 CARRY4、arm_copy_from_user、sscanf、printk、__memzero，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_log_level
// 地址：0x86d66
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_log_level(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 auStack_30 [4];
  uint local_2c;
  char acStack_28 [32];

  if (param_3 == 0) {
    return 0xffffffea;
  }
  if (param_3 < 0x21) {
    if (param_2 != 0) {
      pcVar5 = *(char **)(((uint)auStack_30 & 0xffffe000) + 8);
      pcVar3 = (char *)(param_2 + param_3);
      pcVar4 = pcVar3;
      if (!CARRY4(param_2,param_3)) {
        pcVar4 = pcVar3 + (-1 - (int)pcVar5);
      }
      if (!CARRY4(param_2,param_3) && pcVar3 <= pcVar5) {
        pcVar5 = (char *)0x0;
      }
      if (pcVar5 == (char *)0x0) {
        uVar1 = arm_copy_from_user(acStack_28,param_2,param_3);
        if (uVar1 == 0) {
          iVar2 = sscanf(acStack_28,"%d ",&local_2c);
          if ((iVar2 == 1) && (local_2c < 7)) {
            rtw_drv_log_level = local_2c;
            printk("rtw_drv_log_level:%d\n");
          }
          return param_3;
        }
        pcVar4 = acStack_28;
        pcVar3 = pcVar4 + (param_3 - uVar1);
        param_3 = uVar1;
      }
      else {
        pcVar3 = acStack_28;
      }
      __memzero(pcVar3,param_3,pcVar4);
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x85);
  }
  return 0xfffffff2;
}
