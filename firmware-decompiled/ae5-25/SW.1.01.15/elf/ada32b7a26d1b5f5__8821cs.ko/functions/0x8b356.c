// 功能：实现 proc_set_odm_adaptivity：设置、写入或发送数据；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、rtw_odm_adaptivity_parm_set，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_odm_adaptivity
// 地址：0x8b356
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_odm_adaptivity
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [3];
  char local_35;
  char local_34 [4];
  char acStack_30 [36];

  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x173c);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar3 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar4 = *(undefined4 *)(param_5 + 0x480);
      uVar3 = arm_copy_from_user(acStack_30,param_2,param_3);
      if (uVar3 == 0) {
        iVar1 = sscanf(acStack_30,"%x %hhd",(uint *)local_34,&local_35);
        if (iVar1 == 2) {
          rtw_odm_adaptivity_parm_set(uVar4,(int)local_34[0],(int)local_35);
          return param_3;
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
