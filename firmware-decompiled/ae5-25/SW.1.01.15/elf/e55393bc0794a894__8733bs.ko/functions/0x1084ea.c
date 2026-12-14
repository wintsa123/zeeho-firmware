// 功能：实现 _dpk_dump_hwtx_reg_8733b：输出日志或调试信息；调用 printk、odm_get_bb_reg，使用字符串 "%s%sRTW: [RF] [DPK] ************* DUMP PHYREG…"，根据条件分支处理，包含循环遍历。
// 名称：_dpk_dump_hwtx_reg_8733b
// 地址：0x1084ea
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _dpk_dump_hwtx_reg_8733b(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  if (((((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [RF] [DPK] ************* DUMP PHYREG *************\n",&_LC11,&_LC11),
      (*(uint *)(param_1 + 0x27c8) & 8) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK] *************Page 18 *************\n",&_LC11,&_LC11);
  }
  iVar5 = 0x1800;
  do {
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      uVar1 = odm_get_bb_reg(param_1,iVar5,0xffffffff);
      uVar2 = odm_get_bb_reg(param_1,iVar5 + 4,0xffffffff);
      uVar3 = odm_get_bb_reg(param_1,iVar5 + 8,0xffffffff);
      uVar4 = odm_get_bb_reg(param_1,iVar5 + 0xc,0xffffffff);
      printk("%s%sRTW: [RF] [DPK] 0x%04x 0x%08x, 0x%08x, 0x%08x, 0x%08x\n",&_LC11,&_LC11,iVar5,uVar1
             ,uVar2,uVar3,uVar4);
    }
    iVar5 = iVar5 + 0x10;
  } while (iVar5 != 0x1900);
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK] *************Page 1b *************\n",&_LC11,&_LC11);
  }
  iVar5 = 0x1b00;
  do {
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      uVar1 = odm_get_bb_reg(param_1,iVar5,0xffffffff);
      uVar2 = odm_get_bb_reg(param_1,iVar5 + 4,0xffffffff);
      uVar3 = odm_get_bb_reg(param_1,iVar5 + 8,0xffffffff);
      uVar4 = odm_get_bb_reg(param_1,iVar5 + 0xc,0xffffffff);
      printk("%s%sRTW: [RF] [DPK] 0x%04x 0x%08x, 0x%08x, 0x%08x, 0x%08x\n",&_LC11,&_LC11,iVar5,uVar1
             ,uVar2,uVar3,uVar4);
    }
    iVar5 = iVar5 + 0x10;
  } while (iVar5 != 0x1c00);
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK] *************Page 3a *************\n",&_LC11,&_LC11);
  }
  iVar5 = 0x3a00;
  do {
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      uVar1 = odm_get_bb_reg(param_1,iVar5,0xffffffff);
      uVar2 = odm_get_bb_reg(param_1,iVar5 + 4,0xffffffff);
      uVar3 = odm_get_bb_reg(param_1,iVar5 + 8,0xffffffff);
      uVar4 = odm_get_bb_reg(param_1,iVar5 + 0xc,0xffffffff);
      printk("%s%sRTW: [RF] [DPK] 0x%04x 0x%08x, 0x%08x, 0x%08x, 0x%08x\n",&_LC11,&_LC11,iVar5,uVar1
             ,uVar2,uVar3,uVar4);
    }
    iVar5 = iVar5 + 0x10;
  } while (iVar5 != 0x3b00);
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK] *************Page 42 *************\n",&_LC11,&_LC11);
  }
  iVar5 = 0x4200;
  do {
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      uVar1 = odm_get_bb_reg(param_1,iVar5,0xffffffff);
      uVar2 = odm_get_bb_reg(param_1,iVar5 + 4,0xffffffff);
      uVar3 = odm_get_bb_reg(param_1,iVar5 + 8,0xffffffff);
      uVar4 = odm_get_bb_reg(param_1,iVar5 + 0xc,0xffffffff);
      printk("%s%sRTW: [RF] [DPK] 0x%04x 0x%08x, 0x%08x, 0x%08x, 0x%08x\n",&_LC11,&_LC11,iVar5,uVar1
             ,uVar2,uVar3,uVar4);
    }
    iVar5 = iVar5 + 0x10;
  } while (iVar5 != 0x4300);
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK] *************Page 43 *************\n",&_LC11,&_LC11);
  }
  iVar5 = 0x4300;
  do {
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      uVar1 = odm_get_bb_reg(param_1,iVar5,0xffffffff);
      uVar2 = odm_get_bb_reg(param_1,iVar5 + 4,0xffffffff);
      uVar3 = odm_get_bb_reg(param_1,iVar5 + 8,0xffffffff);
      uVar4 = odm_get_bb_reg(param_1,iVar5 + 0xc,0xffffffff);
      printk("%s%sRTW: [RF] [DPK] 0x%04x 0x%08x, 0x%08x, 0x%08x, 0x%08x\n",&_LC11,&_LC11,iVar5,uVar1
             ,uVar2,uVar3,uVar4);
    }
    iVar5 = iVar5 + 0x10;
  } while (iVar5 != 0x4400);
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK] ************* DUMP PHYREG END*************\n",&_LC11,&_LC11);
  }
  return;
}
