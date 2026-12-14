// 功能：实现 proc_set_ap_b2u_flags：设置、写入或发送数据；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、__memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_ap_b2u_flags
// 地址：0x87e5e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_ap_b2u_flags
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  uchar extraout_r2;
  uchar uVar3;
  uint uVar4;
  int extraout_r3;
  int iVar5;
  int iVar6;
  undefined1 auStack_38 [6];
  uchar local_32;
  uchar local_31;
  char acStack_30 [36];

  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x3a8);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar4 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      iVar6 = *(int *)(param_5 + 0x480);
      uVar4 = arm_copy_from_user(acStack_30,param_2,param_3);
      if (uVar4 == 0) {
        iVar1 = sscanf(acStack_30,"%hhx %hhx",&local_32,&local_31);
        iVar5 = extraout_r3;
        uVar3 = extraout_r2;
        if (0 < iVar1) {
          iVar5 = 0x4861;
          *(uchar *)(iVar6 + 0x4861) = local_32;
          uVar3 = local_32;
        }
        if (1 < iVar1) {
          iVar5 = 0x4862;
          uVar3 = local_31;
        }
        if (iVar1 < 2) {
          return param_3;
        }
        *(uchar *)(iVar6 + iVar5) = uVar3;
        return param_3;
      }
      pcVar2 = acStack_30 + (param_3 - uVar4);
    }
    else {
      pcVar2 = acStack_30;
      uVar4 = param_3;
    }
    __memzero(pcVar2,uVar4);
  }
  return param_3;
}
