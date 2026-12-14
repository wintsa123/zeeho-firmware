// 功能：实现 proc_set_roam_tgt_addr：设置、写入或发送数据；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、_rtw_memcpy，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_debug.…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_roam_tgt_addr
// 地址：0x1a916
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_set_roam_tgt_addr
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStackY_d0 [128];
  uchar uStack_36;
  uchar uStack_35;
  uchar uStack_34;
  uchar uStack_33;
  uchar uStack_32;
  uchar uStack_31;
  char acStack_30 [36];

  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_debug.c",0x5bd);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar3 = *(uint *)(((uint)(auStackY_d0 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      iVar4 = *(int *)(param_5 + 0x480);
      uVar3 = arm_copy_from_user(acStack_30,param_2,param_3);
      if (uVar3 == 0) {
        iVar1 = sscanf(acStack_30,"%hhx:%hhx:%hhx:%hhx:%hhx:%hhx",&uStack_36,&uStack_35,&uStack_34,
                       &uStack_33,&uStack_32,&uStack_31);
        if (iVar1 == 6) {
          _rtw_memcpy(iVar4 + 0x34,&uStack_36,6);
        }
        if (rtw_drv_log_level < 4) {
          return param_3;
        }
        printk("%s%sRTW: set roam_tgt_addr to %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,
               *(undefined1 *)(iVar4 + 0x34));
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
