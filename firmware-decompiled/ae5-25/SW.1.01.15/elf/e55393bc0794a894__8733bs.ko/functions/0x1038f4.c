// 功能：实现 _iqk_rxk_by_path_8733b：处理相关业务逻辑；调用 odm_set_rf_reg、odm_get_rf_reg、printk、odm_set_bb_reg、odm_get_bb_reg，使用字符串 "%s%sRTW: [RF] [IQK]RX_PI_DATA = 0x%x "，并访问全局量 LAB_00103abc，根据条件分支处理。
// 名称：_iqk_rxk_by_path_8733b
// 地址：0x1038f4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _iqk_rxk_by_path_8733b(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 uVar7;

  if (param_2 == 1) {
    uVar7 = 0x428;
  }
  else {
    uVar7 = 0x418;
  }
  if (*(char *)(param_1 + 0x5a1a) == '\0') {
    odm_set_rf_reg(param_1,0,0,0x3ff0,0x1cc);
    odm_set_rf_reg(param_1,1,0,0x3ff0,0x1cc);
    odm_set_rf_reg(param_1,param_2,0x83,0x300,2);
    odm_set_rf_reg(param_1,param_2,0x83,0x1fc00,0x79);
  }
  else {
    odm_set_rf_reg(param_1,0,0,0x3ff0,0x1c8);
    odm_set_rf_reg(param_1,param_2,0x8c,0x180,1);
    odm_set_rf_reg(param_1,param_2,0x8c,0x7f,7);
  }
  uVar2 = odm_get_rf_reg(param_1,param_2,0,0xfffff);
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]RX_PI_DATA = 0x%x\n",&_LC7,&_LC7,uVar2);
  }
  odm_set_bb_reg(param_1,0x1b24,0xfffff,uVar2);
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    uVar2 = odm_get_bb_reg(param_1,0x1b24,0xffffffff);
    printk("%s%sRTW: [RF] [IQK]1b24= 0x%x\n",&_LC7,&_LC7,uVar2);
  }
  odm_set_bb_reg(param_1,0x1b10,0xff,0);
  odm_set_bb_reg(param_1,0x1b34,0x7c,7);
  odm_set_bb_reg(param_1,0x1bb8,0x100000,1);
  odm_set_bb_reg(param_1,0x1bcc,0x3f);
  odm_set_bb_reg(param_1,0x1b2c,0xfff0000,0x44);
  iVar3 = odm_get_bb_reg(param_1,0x2d9c,0xff);
  if (iVar3 == 0) {
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]START : NB TXIQK NCTL(one shot)!\n",&_LC7,&_LC7);
    }
    odm_set_bb_reg(param_1,0x1b00,0x1fff,uVar7);
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      uVar2 = odm_get_bb_reg(param_1,0x1b00,0xffffffff);
      printk("%s%sRTW: [RF] [IQK]reg 1b00 = 0x%x!\n",&_LC7,&_LC7,uVar2);
    }
    odm_set_bb_reg(param_1,0x1b00,1);
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 1 & 0xff;
      ODM_delay_ms(2);
      iVar3 = odm_get_bb_reg(param_1,0x2d9c,0xff);
      if (iVar3 == 0x55) {
        if (((*(uint *)(param_1 + 0x27c8) & 2) == 0) || (rtw_drv_log_level < 4)) goto LAB_00103abc;
        printk("%s%sRTW: [RF] [IQK]NCTL FRxK done, delaytime = %d ms!\n",&_LC7,&_LC7,uVar6 << 1);
        break;
      }
    } while (uVar6 != 10);
    if (((((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) &&
        (printk("%s%sRTW: [RF] [IQK]END : NB RXIQK NCTL!\n",&_LC7,&_LC7),
        (*(uint *)(param_1 + 0x27c8) & 2) != 0)) && (3 < rtw_drv_log_level)) {
      uVar2 = odm_get_bb_reg(param_1,0x1b08,0x4000000);
      printk("%s%sRTW: [RF] [IQK]RXIQK 1b08[26]= 0x%x!\n",&_LC7,&_LC7,uVar2);
    }
LAB_00103abc:
    cVar1 = odm_get_bb_reg(param_1,0x1b08,0x4000000);
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      pcVar5 = "fail";
      if (cVar1 == '\0') {
        pcVar5 = "success";
      }
      printk("%s%sRTW: [RF] [IQK]RXIQK small LNA %s!\n",&_LC7,&_LC7,pcVar5);
    }
    if (cVar1 == '\0') {
      uVar4 = odm_get_bb_reg(param_1,0x1b3c,0xffffffff);
      if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [IQK]small LNA RXIQK, BBreg_1b3c= 0x%x\n",&_LC7,&_LC7,uVar4);
      }
      iVar3 = param_1 + 0x59e0 + param_2 * 0x10;
      *(uint *)(iVar3 + 0x3cc) = (uVar4 & 0x7fffffff) >> 0x14;
      *(uint *)(iVar3 + 0x3d4) = (uVar4 & 0x7ffff) >> 8;
      *(undefined1 *)(param_1 + 0x59e0 + (param_2 + 0x26) * 2) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x59e0 + (param_2 + 0x26) * 2) = 0;
    }
    if (((((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) &&
        (printk("%s%sRTW: [RF] [IQK]rxxy[%d][0][0]= 0x%x\n",&_LC7,&_LC7,param_2,
                *(undefined4 *)(param_1 + param_2 * 0x10 + 0x5dac)),
        (*(uint *)(param_1 + 0x27c8) & 2) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]rxxy[%d][1][0]= 0x%x\n",&_LC7,&_LC7,param_2,
             *(undefined4 *)(param_1 + param_2 * 0x10 + 0x5db4));
    }
  }
  else if ((*(uint *)(param_1 + 0x27c8) & 2) == 0) {
    uVar6 = 0;
  }
  else if (rtw_drv_log_level < 4) {
    uVar6 = 0;
  }
  else {
    printk("%s%sRTW: [RF] [IQK]Jump : NB RXIQK NCTL not ready!\n",&_LC7,&_LC7);
    uVar6 = 0;
  }
  if (*(char *)(param_1 + 0x5a1a) == '\0') {
    odm_set_rf_reg(param_1,0,0,0x3ff0,0x342);
    odm_set_rf_reg(param_1,1,0,0x3ff0,0x342);
    odm_set_rf_reg(param_1,param_2,0x83,0x300,2);
    odm_set_rf_reg(param_1,param_2,0x83,0x1fc00,0x7e);
  }
  else {
    odm_set_rf_reg(param_1,0,0,0x3ff0,0x348);
    odm_set_rf_reg(param_1,param_2,0x8c,0x180,1);
    odm_set_rf_reg(param_1,param_2,0x8c,0x7f,7);
  }
  odm_set_bb_reg(param_1,0x1b10,0xff,0);
  odm_set_bb_reg(param_1,0x1b34,0x7c,0xd);
  odm_set_bb_reg(param_1,0x1bb8,0x100000,1);
  odm_set_bb_reg(param_1,0x1bcc,0x3f);
  odm_set_bb_reg(param_1,0x1b2c,0xfff0000,0x44);
  iVar3 = odm_get_bb_reg(param_1,0x2d9c,0xff);
  if (iVar3 == 0) {
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]START : NB RXIQK NCTL(one shot)!\n",&_LC7,&_LC7);
    }
    odm_set_bb_reg(param_1,0x1b00,0x1fff,uVar7);
    odm_set_bb_reg(param_1,0x1b00,1);
    do {
      if (9 < uVar6) goto LAB_00103c64;
      uVar6 = uVar6 + 1 & 0xff;
      ODM_delay_ms(2);
      iVar3 = odm_get_bb_reg(param_1,0x2d9c,0xff);
    } while (iVar3 != 0x55);
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]NCTL FRxK done, delaytime = %d ms!\n",&_LC7,&_LC7,uVar6 << 1);
LAB_00103c64:
      if (((((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) &&
          (printk("%s%sRTW: [RF] [IQK]END : NB RXIQK NCTL!\n",&_LC7,&_LC7),
          (*(uint *)(param_1 + 0x27c8) & 2) != 0)) && (3 < rtw_drv_log_level)) {
        uVar7 = odm_get_bb_reg(param_1,0x1b08,0x4000000);
        printk("%s%sRTW: [RF] [IQK]RXIQK 1b08[26]= 0x%x!\n",&_LC7,&_LC7,uVar7);
      }
    }
    cVar1 = odm_get_bb_reg(param_1,0x1b08,0x4000000);
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      pcVar5 = "fail";
      if (cVar1 == '\0') {
        pcVar5 = "success";
      }
      printk("%s%sRTW: [RF] [IQK]RXIQK large LNA %s!\n",&_LC7,&_LC7,pcVar5);
    }
    if (cVar1 == '\0') {
      uVar6 = odm_get_bb_reg(param_1,0x1b3c,0xffffffff);
      if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [IQK]large LNA RXIQK,BBreg_1b3c= 0x%x\n",&_LC7,&_LC7,uVar6);
      }
      iVar3 = param_1 + 0x59e0 + param_2 * 0x10;
      *(uint *)(iVar3 + 0x3d0) = (uVar6 & 0x7fffffff) >> 0x14;
      *(uint *)(iVar3 + 0x3d8) = (uVar6 & 0x7ffff) >> 8;
      *(undefined1 *)(param_1 + 0x59e0 + param_2 * 2 + 0x4d) = 1;
    }
    else {
      *(undefined1 *)(param_1 + param_2 * 2 + 0x5a2d) = 0;
    }
    if (((((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) &&
        (printk("%s%sRTW: [RF] [IQK]rxxy[%d][0][1]= 0x%x\n",&_LC7,&_LC7,param_2,
                *(undefined4 *)(param_1 + param_2 * 0x10 + 0x5db0)),
        (*(uint *)(param_1 + 0x27c8) & 2) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]rxxy[%d][1][1]= 0x%x\n",&_LC7,&_LC7,param_2,
             *(undefined4 *)(param_1 + param_2 * 0x10 + 0x5db8));
    }
  }
  else if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]Jump : NB RXIQK NCTL not ready!\n",&_LC7,&_LC7);
  }
  if (*(char *)(param_1 + 0x5a1a) == '\0') {
    odm_set_rf_reg(param_1,param_2,0x20,0x100,0);
  }
  else {
    odm_set_rf_reg(param_1,param_2,0x20,0x80,0);
  }
  odm_set_rf_reg(param_1,param_2,0x1e,0x80000,0);
  odm_set_bb_reg(param_1,0x1860,0x40000000,1);
  return;
}
