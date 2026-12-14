// 功能：实现 halrf_spur_compensation_8733b：处理相关业务逻辑；调用 printk、odm_get_bb_reg、odm_get_rf_reg、backup_bb_register_8733b、odm_set_bb_reg，使用字符串 "%s%sRTW: [RF] [RF]spur compensation start!!!!…"，根据条件分支处理，读写参数对象字段。
// 名称：halrf_spur_compensation_8733b
// 地址：0x101262
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_spur_compensation_8733b(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [44];

  cVar1 = **(char **)(param_1 + 0x110c);
  local_78 = 0x9f0;
  uStack_74 = 0x9b4;
  uStack_70 = 0x1c38;
  uStack_6c = 0x1860;
  local_68 = 0x1cd0;
  uStack_64 = 0x824;
  uStack_60 = 0x2a24;
  uStack_5c = 0x1d40;
  local_58 = 0x1c20;
  uStack_54 = 0x1b1c;
  if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF]spur compensation start!!!!!!!\n",&_LC6,&_LC6);
  }
  uVar2 = odm_get_bb_reg(param_1,0x1884,0x100000);
  uVar3 = odm_get_rf_reg(param_1,0,0,0xfffff);
  uVar4 = odm_get_rf_reg(param_1,1,0,0xfffff);
  if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][spur]before rf_reg pathA 0x0 = 0x%x, pathB 0x0 = 0x%x\n",&_LC6,&_LC6,
           uVar3,uVar4);
  }
  uVar5 = odm_get_rf_reg(param_1,uVar2,5,0xfffff);
  if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][spur]Turn off NBI/CSI!!!!!!!\n",&_LC6,&_LC6);
  }
  backup_bb_register_8733b(param_1,auStack_50,&local_78,10);
  if (cVar1 == '\0') {
    odm_set_bb_reg(param_1,0x818,0x800,0);
    odm_set_bb_reg(param_1,0x1940,0x80000000,0);
    odm_set_bb_reg(param_1,0x1ce8,0x10000000,0);
    odm_set_bb_reg(param_1,0xdb4,1,0);
    if ((*(byte *)(param_1 + 0x65) < 10) && ((0x217U >> (uint)*(byte *)(param_1 + 0x65) & 1) != 0))
    {
      odm_set_bb_reg(param_1,0x1884,0x100000,uVar2);
      odm_set_rf_reg(param_1,0,5,1,0);
      odm_set_rf_reg(param_1,1,5,1,0);
      halrf_spur_compensation_2G_8733b(param_1,uVar2);
    }
    else {
      odm_set_bb_reg(param_1,0x1884,0x100000,0);
      odm_set_rf_reg(param_1,0,5,1,0);
      halrf_spur_compensation_2G_8733b(param_1,0);
      odm_set_bb_reg(param_1,0x1884,0x100000,1);
      odm_set_rf_reg(param_1,0,5,1,0);
      odm_set_rf_reg(param_1,1,5,1,0);
      halrf_spur_compensation_2G_8733b(param_1,1);
    }
  }
  else if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF]invalid band!!!!!!!\n",&_LC6,&_LC6);
  }
  restore_bb_register_8733b(param_1,auStack_50,&local_78,10);
  odm_set_rf_reg(param_1,0,0,0xfffff,uVar3);
  odm_set_rf_reg(param_1,1,0,0xfffff,uVar4);
  odm_set_rf_reg(param_1,0,5,0xfffff,uVar5);
  odm_set_rf_reg(param_1,1,5,0xfffff,uVar5);
  if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
    uVar3 = odm_get_rf_reg(param_1,0,5,0xfffff);
    uVar5 = odm_get_rf_reg(param_1,1,5,0xfffff);
    printk("%s%sRTW: [RF] [RF][spur]rf_reg pathA 0x5 = 0x%x, pathB 0x5 = 0x%x\n",&_LC6,&_LC6,uVar3,
           uVar5);
    if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
      uVar3 = odm_get_rf_reg(param_1,0,0,0xfffff);
      uVar5 = odm_get_rf_reg(param_1,1,0,0xfffff);
      printk("%s%sRTW: [RF] [RF][spur]after rf_reg pathA 0x0 = 0x%x, pathB 0x0 = 0x%x\n",&_LC6,&_LC6
             ,uVar3,uVar5);
    }
  }
  odm_set_bb_reg(param_1,0x1884,0x100000,uVar2);
  if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][spur]spur compensation end!!!!!!!\n",&_LC6,&_LC6,rtw_drv_log_level,
           uVar5);
  }
  return;
}
