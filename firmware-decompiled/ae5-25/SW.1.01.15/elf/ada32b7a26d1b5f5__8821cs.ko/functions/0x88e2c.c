// 功能：实现 proc_set_btreg_write：设置、写入或发送数据；调用 memset、printk、s、CARRY4、arm_copy_from_user，使用字符串 "%s%sRTW: %s(%s): input buffer is NULL! "，并访问全局量 DAT_001c7548，根据条件分支处理。
// 名称：proc_set_btreg_write
// 地址：0x88e2c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_btreg_write
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_80;
  undefined4 local_7c;
  uint local_78;
  uint local_74;
  ushort local_6a;
  undefined4 local_68;
  undefined1 auStack_64 [80];

  local_68 = 0;
  memset(auStack_64,0,0x4c);
  iVar7 = *(int *)(param_5 + 0x480);
  if (param_2 == 0) {
    if (3 < rtw_drv_log_level) {
      local_80 = *(undefined4 *)(iVar7 + 0x46a4);
      printk("%s%sRTW: %s(%s): input buffer is NULL!\n",&_LC1,&_LC1,"proc_set_btreg_write");
    }
  }
  else if (param_3 == 0) {
    if (3 < rtw_drv_log_level) {
      local_80 = *(undefined4 *)(iVar7 + 0x46a4);
      printk("%s%sRTW: %s(%s): input length is 0!\n",&_LC1,&_LC1,"proc_set_btreg_write");
    }
  }
  else {
    uVar6 = param_3;
    if (0x4e < param_3) {
      uVar6 = 0x4f;
    }
    puVar5 = *(undefined4 **)(((uint)&local_80 & 0xffffe000) + 8);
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
        iVar2 = FUN_00088a3a(&local_68,&DAT_001c7548,&DAT_001c754a,&local_6a);
        if (iVar2 != 0) {
          DAT_001c7544 = iVar2;
          return param_3;
        }
        if (3 < rtw_drv_log_level) {
          local_74 = (uint)local_6a;
          local_78 = (uint)DAT_001c754a;
          local_7c = (&DAT_0012008c)[DAT_001c7548];
          local_80 = *(undefined4 *)(iVar7 + 0x46a4);
          printk("%s%sRTW: %s(%s): Set (%s)0x%X = 0x%x\n",&_LC1,&_LC1,"proc_set_btreg_write");
        }
        DAT_001c7544 = rtw_btcoex_btreg_write(iVar7,DAT_001c7548,DAT_001c754a,local_6a);
        if ((DAT_001c7544 & 0xf) == 1) {
          DAT_001c7544 = iVar2;
          return param_3;
        }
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
      local_80 = *(undefined4 *)(iVar7 + 0x46a4);
      printk("%s%sRTW: %s(%s): copy buffer from user space FAIL!\n",&_LC1,&_LC1,
             "proc_set_btreg_write");
    }
  }
  DAT_001c7544 = 0xfffffff2;
  return param_3;
}
