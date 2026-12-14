// 功能：实现 proc_set_scan_deny：解析输入并执行相应处理流程；调用 CARRY4、arm_copy_from_user、sscanf、printk、__memzero，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_scan_deny
// 地址：0x84eba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_set_scan_deny(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *local_28 [3];
  int local_1c;
  char acStack_18 [12];

  iVar3 = *(int *)(*(int *)(param_5 + 0x480) + 0x14);
  local_1c = 0;
  if (param_3 < 9) {
    if (param_2 != 0) {
      uVar2 = *(uint *)(((uint)local_28 & 0xffffe000) + 8);
      if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        uVar2 = arm_copy_from_user(acStack_18,param_2,param_3);
      }
      else {
        uVar2 = param_3;
      }
      if (uVar2 == 0) {
        iVar1 = sscanf(acStack_18,"%d",&local_1c);
        if (iVar1 == 1) {
          *(bool *)(iVar3 + 0xd98) = local_1c != 0;
          if (rtw_drv_log_level != 0) {
            local_28[0] = "enable";
            if (local_1c == 0) {
              local_28[0] = "disable";
            }
            printk("%s%sRTW: %s: scan_deny is %s\n",&_LC1,&_LC1,"proc_set_scan_deny");
          }
        }
        else if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s: invalid parameter!\n",&_LC1,&_LC1,"proc_set_scan_deny");
        }
      }
      else {
        __memzero(acStack_18 + (param_3 - uVar2),uVar2);
      }
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/rtw_proc.c",0x1402);
    param_3 = 0xfffffff2;
  }
  return param_3;
}
