// 功能：实现 proc_set_read_reg：查询、读取或获取所需数据；调用 printk、warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf，使用字符串 "%s%sRTW: argument size is less than 2 "，并访问全局量 DAT_0017f140，根据条件分支处理。
// 名称：proc_set_read_reg
// 地址：0x19782
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_read_reg(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint local_20;
  uint local_1c;
  char acStack_18 [16];

  if (param_3 < 2) {
    if (rtw_drv_log_level < 4) {
      return 0xfffffff2;
    }
    printk("%s%sRTW: argument size is less than 2\n",&_LC1,&_LC1);
    return 0xfffffff2;
  }
  if (0x10 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_debug.c",0x44e);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar3 = *(uint *)(((uint)&local_20 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar3 = arm_copy_from_user(acStack_18,param_2,param_3);
      if (uVar3 == 0) {
        iVar1 = sscanf(acStack_18,"%x %x",&local_1c,&local_20);
        if (iVar1 == 2) {
          DAT_0017f140 = local_1c;
          DAT_0017f144 = local_20;
          return param_3;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: invalid read_reg parameter!\n",&_LC1,&_LC1);
        }
        return param_3;
      }
      pcVar2 = acStack_18 + (param_3 - uVar3);
    }
    else {
      pcVar2 = acStack_18;
      uVar3 = param_3;
    }
    __memzero(pcVar2,uVar3);
  }
  return param_3;
}
