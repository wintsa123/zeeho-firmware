// 功能：实现 proc_set_vht_24g_enable：初始化、分配或创建对象并建立所需关联；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_debug.…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_vht_24g_enable
// 地址：0x1e4ec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_vht_24g_enable
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_38 [4];
  uint local_34;
  char acStack_30 [36];

  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_debug.c",0x1104);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar3 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      iVar4 = *(int *)(param_5 + 0x480);
      uVar3 = arm_copy_from_user(acStack_30,param_2,param_3);
      if (uVar3 == 0) {
        iVar1 = sscanf(acStack_30,"%d ",&local_34);
        if (iVar4 == -0x2ab0 || iVar1 != 1) {
          return param_3;
        }
        if (1 < local_34) {
          return param_3;
        }
        *(char *)(iVar4 + 0x2ed6) = (char)local_34;
        if (rtw_drv_log_level < 4) {
          return param_3;
        }
        printk("%s%sRTW: vht_24g_enable = %d\n",&_LC1,&_LC1,local_34 & 0xff);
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
