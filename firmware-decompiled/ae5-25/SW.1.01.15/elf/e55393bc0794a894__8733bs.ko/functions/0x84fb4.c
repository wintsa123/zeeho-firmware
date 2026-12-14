// 功能：实现 proc_set_scan_interval_thr：解析输入并执行相应处理流程；调用 CARRY4、arm_copy_from_user、sscanf、printk、__memzero，使用字符串 "%u"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_scan_interval_thr
// 地址：0x84fb4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_set_scan_interval_thr
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_28 [2];
  undefined4 local_20;
  char acStack_1c [16];

  iVar3 = *(int *)(param_5 + 0x480);
  local_20 = 0;
  if (param_3 < 0xd) {
    if (param_2 != 0) {
      uVar2 = *(uint *)(((uint)local_28 & 0xffffe000) + 8);
      if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        uVar2 = arm_copy_from_user(acStack_1c,param_2,param_3);
      }
      else {
        uVar2 = param_3;
      }
      if (uVar2 == 0) {
        iVar1 = sscanf(acStack_1c,"%u",&local_20);
        if (iVar1 == 1) {
          *(undefined4 *)(iVar3 + 0x2f84) = local_20;
          if (rtw_drv_log_level != 0) {
            local_28[0] = local_20;
            printk("%s%sRTW: %s: scan interval threshold = %u ms\n",&_LC1,&_LC1,
                   "proc_set_scan_interval_thr");
          }
        }
        else if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s: invalid parameter!\n",&_LC1,&_LC1,"proc_set_scan_interval_thr")
          ;
        }
      }
      else {
        __memzero(acStack_1c + (param_3 - uVar2),uVar2);
      }
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/rtw_proc.c",0x13d4);
    param_3 = 0xfffffff2;
  }
  return param_3;
}
