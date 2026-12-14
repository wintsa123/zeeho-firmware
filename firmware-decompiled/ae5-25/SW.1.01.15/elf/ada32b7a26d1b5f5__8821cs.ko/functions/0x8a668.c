// 功能：实现 proc_set_linked_info_dump：输出日志或调试信息；调用 warn_slowpath_null、printk、CARRY4、arm_copy_from_user、sscanf，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_linked_info_dump
// 地址：0x8a668
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint proc_set_linked_info_dump
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint local_48 [3];
  uint local_3c;
  char local_38 [36];

  iVar5 = *(int *)(param_5 + 0x480);
  local_38[0] = '\0';
  local_38[1] = '\0';
  local_38[2] = '\0';
  local_38[3] = '\0';
  local_38[4] = '\0';
  local_38[5] = '\0';
  local_38[6] = '\0';
  local_38[7] = '\0';
  local_38[8] = '\0';
  local_38[9] = '\0';
  local_38[10] = '\0';
  local_38[0xb] = '\0';
  local_38[0xc] = '\0';
  local_38[0xd] = '\0';
  local_38[0xe] = '\0';
  local_38[0xf] = '\0';
  local_38[0x10] = '\0';
  local_38[0x11] = '\0';
  local_38[0x12] = '\0';
  local_38[0x13] = '\0';
  local_38[0x14] = '\0';
  local_38[0x15] = '\0';
  local_38[0x16] = '\0';
  local_38[0x17] = '\0';
  local_38[0x18] = '\0';
  local_38[0x19] = '\0';
  local_38[0x1a] = '\0';
  local_38[0x1b] = '\0';
  local_38[0x1c] = '\0';
  local_38[0x1d] = '\0';
  local_38[0x1e] = '\0';
  local_38[0x1f] = '\0';
  local_3c = 0;
  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x55c);
    return 0xfffffff2;
  }
  cVar1 = *(char *)(iVar5 + 0x47d5);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: pre_mode=%d\n",&_LC1,&_LC1,cVar1);
  }
  if (param_2 != 0) {
    uVar4 = *(uint *)(((uint)local_48 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      uVar4 = arm_copy_from_user(local_38,param_2,param_3);
      if (uVar4 == 0) {
        iVar2 = sscanf(local_38,"%d ",&local_3c);
        if (rtw_drv_log_level < 4) {
          if (iVar2 != 1) {
            return 0xfffffff2;
          }
        }
        else {
          local_48[0] = local_3c;
          printk("%s%sRTW: num=%d mode=%d\n",&_LC1,&_LC1,iVar2);
          if (iVar2 != 1) {
            if (rtw_drv_log_level < 4) {
              return 0xfffffff2;
            }
            printk("%s%sRTW: argument number is wrong\n",&_LC1,&_LC1);
            return 0xfffffff2;
          }
        }
        if ((local_3c == 1) || (cVar1 == '\x01' && local_3c == 0)) {
          *(char *)(iVar5 + 0x47d5) = (char)local_3c;
          return param_3;
        }
        if ((local_3c == 2) || (cVar1 == '\x02' && local_3c == 0)) {
          linked_info_dump(iVar5,local_3c & 0xff);
          return param_3;
        }
        return param_3;
      }
      pcVar3 = local_38 + (param_3 - uVar4);
    }
    else {
      pcVar3 = local_38;
      uVar4 = param_3;
    }
    __memzero(pcVar3,uVar4);
  }
  return param_3;
}
