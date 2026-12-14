// 功能：实现 proc_set_btreg_read：查询、读取或获取所需数据；调用 memset、printk、s、CARRY4、arm_copy_from_user，使用字符串 "%s%sRTW: %s(%s): input buffer is NULL! "，并访问全局量 DAT_001c9d62，根据条件分支处理。
// 名称：proc_set_btreg_read
// 地址：0x868e8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_set_btreg_read(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5
                        )

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_78;
  undefined4 local_74;
  uint local_70;
  undefined4 local_68;
  undefined1 auStack_64 [75];
  undefined1 local_19;

  local_68 = 0;
  memset(auStack_64,0,0x4c);
  iVar7 = *(int *)(param_5 + 0x480);
  if (param_2 == 0) {
    if (3 < rtw_drv_log_level) {
      local_78 = *(undefined4 *)(iVar7 + 0x463c);
      printk("%s%sRTW: %s(%s): input buffer is NULL!\n",&_LC1,&_LC1,"proc_set_btreg_read");
    }
  }
  else if (param_3 == 0) {
    if (3 < rtw_drv_log_level) {
      local_78 = *(undefined4 *)(iVar7 + 0x463c);
      printk("%s%sRTW: %s(%s): input length is 0!\n",&_LC1,&_LC1,"proc_set_btreg_read");
    }
  }
  else {
    uVar6 = param_3;
    if (0x4e < param_3) {
      uVar6 = 0x4f;
    }
    puVar5 = *(undefined4 **)(((uint)&local_78 & 0xffffe000) + 8);
    puVar3 = (undefined4 *)(param_2 + uVar6);
    puVar4 = puVar3;
    if (!CARRY4(param_2,uVar6)) {
      puVar4 = (undefined4 *)((int)puVar3 + (-1 - (int)puVar5));
    }
    if (!CARRY4(param_2,uVar6) && puVar3 <= puVar5) {
      puVar5 = (undefined4 *)0x0;
    }
    if (puVar5 == (undefined4 *)0x0) {
      uVar1 = arm_copy_from_user(&local_68,param_2,uVar6);
      if (uVar1 == 0) {
        local_19 = 0;
        iVar2 = FUN_00086692(&local_68,&DAT_001c9d62,&DAT_001c9d60);
        if (iVar2 != 0) {
          DAT_001c9d5c = iVar2;
          return param_3;
        }
        if (rtw_drv_log_level < 4) {
          DAT_001c9d5c = iVar2;
          return param_3;
        }
        local_70 = (uint)DAT_001c9d60;
        local_74 = (&DAT_00122108)[DAT_001c9d62];
        local_78 = *(undefined4 *)(iVar7 + 0x463c);
        printk("%s%sRTW: %s(%s): addr=(%s)0x%X\n",&_LC1,&_LC1,"proc_set_btreg_read");
        DAT_001c9d5c = iVar2;
        return param_3;
      }
      puVar4 = &local_68;
      puVar3 = (undefined4 *)((uVar6 - uVar1) + (int)puVar4);
      uVar6 = uVar1;
    }
    else {
      puVar3 = &local_68;
    }
    __memzero(puVar3,uVar6,puVar4);
    if (3 < rtw_drv_log_level) {
      local_78 = *(undefined4 *)(iVar7 + 0x463c);
      printk("%s%sRTW: %s(%s): copy buffer from user space FAIL!\n",&_LC1,&_LC1,
             "proc_set_btreg_read");
    }
  }
  DAT_001c9d5c = 0xfffffff2;
  return param_3;
}
