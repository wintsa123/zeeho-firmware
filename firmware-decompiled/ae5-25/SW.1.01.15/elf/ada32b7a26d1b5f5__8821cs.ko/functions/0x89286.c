// 功能：实现 proc_set_tpt_mode：设置、写入或发送数据；调用 CARRY4、arm_copy_from_user、sscanf、printk、FUN_00089262，使用字符串 "%d"，按多分支选择处理路径，读写参数对象字段。
// 名称：proc_set_tpt_mode
// 地址：0x89286
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_tpt_mode(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint local_40 [3];
  uint local_34;
  char acStack_30 [32];

  iVar3 = *(int *)(param_5 + 0x480);
  iVar4 = *(int *)(iVar3 + 0x14);
  local_34 = 0;
  if (param_3 < 0x21) {
    if (param_2 != 0) {
      uVar2 = *(uint *)(((uint)local_40 & 0xffffe000) + 8);
      if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        uVar2 = arm_copy_from_user(acStack_30,param_2,param_3);
      }
      else {
        uVar2 = param_3;
      }
      if (uVar2 == 0) {
        iVar1 = sscanf(acStack_30,"%d",&local_34);
        if (iVar1 == 1) {
          if (4 < (int)local_34) {
            local_34 = 0;
          }
          if (rtw_drv_log_level != 0) {
            local_40[0] = (uint)*(byte *)(iVar4 + 0xd1c);
            printk("%s%sRTW: %s: previous mode =  %d\n",&_LC1,&_LC1,"proc_set_tpt_mode");
            if (rtw_drv_log_level != 0) {
              local_40[0] = local_34;
              printk("%s%sRTW: %s: enabled mode = %d\n",&_LC1,&_LC1,"proc_set_tpt_mode");
            }
          }
          *(char *)(iVar4 + 0xd1c) = (char)local_34;
          iVar4 = *(int *)(iVar3 + 0x14);
          if (*(char *)(iVar4 + 0xd1c) == '\0') {
            FUN_00089262(iVar3);
          }
          else {
            *(undefined1 *)(iVar4 + 0xd28) = 1;
            rtw_pm_set_lps(iVar3,0);
            switch(*(undefined1 *)(iVar4 + 0xd1c)) {
            case 1:
              *(undefined4 *)(iVar4 + 0xd20) = 0x5e431c;
              *(undefined4 *)(iVar4 + 0xd24) = 0x431c;
              break;
            case 2:
              *(undefined4 *)(iVar4 + 0xd20) = 0x431c;
              *(undefined4 *)(iVar4 + 0xd24) = 0x431c;
              FUN_000891bc(iVar3,0x20);
              break;
            case 3:
              *(undefined4 *)(iVar4 + 0xd20) = 0x431c;
              *(undefined4 *)(iVar4 + 0xd24) = 0x431c;
              FUN_000891bc(iVar3,0x20);
              break;
            case 4:
              *(undefined4 *)(iVar4 + 0xd20) = 0x431c;
              *(undefined4 *)(iVar4 + 0xd24) = 0x431c;
              FUN_000891bc(iVar3,0x20);
              break;
            default:
              FUN_00089262(iVar3);
            }
          }
        }
        else if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s: invalid parameter!\n",&_LC1,&_LC1,"proc_set_tpt_mode");
        }
      }
      else {
        __memzero(acStack_30 + (param_3 - uVar2),uVar2);
      }
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x1478);
    param_3 = 0xfffffff2;
  }
  return param_3;
}
