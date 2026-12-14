// 功能：实现 proc_set_monitor：设置、写入或发送数据；调用 printk、warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf，使用字符串 "%s%sRTW: argument size is less than 3 "，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_monitor
// 地址：0x21076
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_set_monitor(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStackY_c0 [128];
  uchar local_35;
  uchar local_34;
  uchar local_33;
  ushort local_32;
  char acStack_30 [36];

  if (param_3 < 3) {
    if (rtw_drv_log_level < 4) {
      return 0xfffffff2;
    }
    printk("%s%sRTW: argument size is less than 3\n",&_LC1,&_LC1);
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_debug.c",0x1aba);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar3 = *(uint *)(((uint)(auStackY_c0 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      iVar4 = *(int *)(param_5 + 0x480);
      uVar3 = arm_copy_from_user(acStack_30,param_2,param_3);
      if (uVar3 == 0) {
        iVar1 = sscanf(acStack_30,"type %hu",&local_32);
        if ((iVar1 == 1) && ((local_32 & 0xfffd) != 0x321)) {
          *(undefined2 *)(param_5 + 0x154) = 0x323;
          return param_3;
        }
        iVar1 = sscanf(acStack_30,"%hhu %hhu %hhu",&local_33,&local_34,&local_35);
        if (iVar1 == 3) {
          *(uchar *)(iVar4 + 0x6c8) = local_33;
          set_channel_bwmode(iVar4,local_33,local_34,local_35);
          return param_3;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: invalid write_reg parameter!\n",&_LC1,&_LC1);
        }
        return param_3;
      }
      pcVar2 = acStack_30 + (param_3 - uVar3);
    }
    else {
      pcVar2 = acStack_30;
      uVar3 = param_3;
    }
    __memzero(pcVar2,uVar3);
  }
  return param_3;
}
