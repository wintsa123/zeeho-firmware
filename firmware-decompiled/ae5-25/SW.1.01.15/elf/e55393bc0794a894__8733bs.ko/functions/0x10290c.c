// 功能：实现 _iqk_lok_by_path_8733b：处理相关业务逻辑；调用 printk、odm_set_rf_reg、odm_set_bb_reg、odm_get_rf_reg、odm_get_bb_reg，使用字符串 "%s%sRTW: [RF] [IQK]S%d LOK! "，并访问全局量 LAB_00102e2e，根据条件分支处理。
// 名称：_iqk_lok_by_path_8733b
// 地址：0x10290c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _iqk_lok_by_path_8733b(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;

  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]S%d LOK!\n",&_LC7,&_LC7,param_2);
  }
  if (param_2 == 0) {
    odm_set_rf_reg(param_1,0,0xf5,0x20000,1);
    if ((*(uint *)(param_1 + 0x27c8) & 2) == 0) {
      odm_set_bb_reg(param_1,0x1b10,0xff,0);
    }
    else if (rtw_drv_log_level < 4) {
      odm_set_bb_reg(param_1,0x1b10,0xff,0);
    }
    else {
LAB_00102e2e:
      uVar5 = odm_get_rf_reg(param_1,param_2,0xf5,0x20000);
      printk("%s%sRTW: [RF] [IQK]RF_0xf5[17] = 0x%x\n",&_LC7,&_LC7,uVar5);
      odm_set_bb_reg(param_1,0x1b10,0xff,0);
      if (param_2 != 0) goto LAB_00102dc0;
    }
    odm_set_bb_reg(param_1,0x1b00,0xffff0000,0x3c00);
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      uVar5 = odm_get_rf_reg(param_1,0,0,0xfffff);
      printk("%s%sRTW: [RF] [IQK]S0 RF 0x0 = 0x%x!\n",&_LC7,&_LC7,uVar5);
      if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
        uVar5 = odm_get_bb_reg(param_1,0x1b0c,0xc00);
        printk("%s%sRTW: [RF] [IQK]1b0c[11:10] = 0x%x!\n",&_LC7,&_LC7,uVar5);
      }
    }
    odm_set_bb_reg(param_1,0x1880,0x200000,1);
    odm_set_bb_reg(param_1,0x1bcc,0x3f,9);
    odm_set_bb_reg(param_1,0x1b2c,0xffffffff,0x240024);
    odm_set_bb_reg(param_1,0x1b00,0x1fff,0x18);
  }
  else {
    odm_set_rf_reg(param_1,0,0xf5,0x20000,1);
    odm_set_rf_reg(param_1,1,0xf5,0x20000,1);
    if ((*(uint *)(param_1 + 0x27c8) & 2) == 0) {
      odm_set_bb_reg(param_1,0x1b10,0xff,0);
    }
    else {
      if (3 < rtw_drv_log_level) goto LAB_00102e2e;
      odm_set_bb_reg(param_1,0x1b10,0xff,0);
    }
LAB_00102dc0:
    odm_set_bb_reg(param_1,0x1b00,0xffff0000,0x4c00);
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      uVar5 = odm_get_rf_reg(param_1,param_2,0,0xfffff);
      printk("%s%sRTW: [RF] [IQK]S1 RF 0x0 = 0x%x!\n",&_LC7,&_LC7,uVar5);
      if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
        uVar5 = odm_get_bb_reg(param_1,0x1b0c,0xc00);
        printk("%s%sRTW: [RF] [IQK]1b0c[11:10] = 0x%x!\n",&_LC7,&_LC7,uVar5);
      }
    }
    odm_set_bb_reg(param_1,0x1880,0x200000,1);
    odm_set_bb_reg(param_1,0x1bcc,0x3f,9);
    odm_set_bb_reg(param_1,0x1b2c,0xfff,0x24);
    odm_set_bb_reg(param_1,0x1b00,0x1fff,0x28);
  }
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    uVar5 = odm_get_bb_reg(param_1,0x1b00,0xffffffff);
    printk("%s%sRTW: [RF] [IQK]1b00[7:0] = 0x%x!\n",&_LC7,&_LC7,uVar5);
  }
  iVar1 = odm_get_bb_reg(param_1,0x2d9c,0xff);
  if (iVar1 == 0) {
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]START : NB TXLOK NCTL(one shot) corse!\n",&_LC7,&_LC7);
    }
    odm_set_bb_reg(param_1,0x1b00,1);
    cVar6 = '\0';
    do {
      cVar6 = cVar6 + '\x01';
      ODM_delay_ms(1);
      iVar1 = odm_get_bb_reg(param_1,0x2d9c,0xff);
      if (iVar1 == 0x55) {
        if (((*(uint *)(param_1 + 0x27c8) & 2) == 0) || (rtw_drv_log_level < 4)) goto LAB_00102a72;
        printk("%s%sRTW: [RF] [IQK]NCTL FLOK corse done, delaytime = %d ms!\n",&_LC7,&_LC7,cVar6);
        break;
      }
      if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
        uVar5 = odm_get_bb_reg(param_1,0x2d9c,0xff);
        printk("%s%sRTW: [RF] [IQK]2d9c[7:0] = 0x%x!\n",&_LC7,&_LC7,uVar5);
      }
    } while (cVar6 != '\n');
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      uVar5 = odm_get_bb_reg(param_1,0x2d9c,0xff);
      printk("%s%sRTW: [RF] [IQK]2d9c[7:0] = 0x%x!\n",&_LC7,&_LC7,uVar5);
    }
  }
LAB_00102a72:
  odm_set_bb_reg(param_1,0x1880,0x200000,0);
  odm_set_bb_reg(param_1,0x1bd4,0xffffffff,0x2c0001);
  uVar2 = odm_get_bb_reg(param_1,0x1bfc,0xffffffff);
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]BBreg_1bfc= 0x%x\n",&_LC7,&_LC7,uVar2);
  }
  uVar7 = (uVar2 & 0x3fffffff) >> 0x19;
  uVar2 = (uVar2 & 0x3ff) >> 5;
  iVar1 = odm_get_bb_reg(param_1,0x1bfc,0x1000000);
  if (iVar1 == 1) {
    uVar7 = uVar7 + 1;
  }
  iVar1 = odm_get_bb_reg(param_1,0x1bfc,0x10);
  if (iVar1 == 1) {
    uVar2 = uVar2 + 1;
  }
  odm_set_rf_reg(param_1,param_2,8,0xf8000,uVar7);
  odm_set_rf_reg(param_1,param_2,8,0x3e0,uVar2);
  if (((((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [RF] [IQK]idac_ic= 0x%x\n",&_LC7,&_LC7,uVar7),
      (*(uint *)(param_1 + 0x27c8) & 2) != 0)) &&
     (((3 < rtw_drv_log_level &&
       (printk("%s%sRTW: [RF] [IQK]idac_qc= 0x%x\n",&_LC7,&_LC7,uVar2),
       (*(uint *)(param_1 + 0x27c8) & 2) != 0)) && (3 < rtw_drv_log_level)))) {
    uVar5 = odm_get_rf_reg(param_1,param_2,8,0xfffff);
    printk("%s%sRTW: [RF] [IQK]RF s%d 08 = 0x%x\n",&_LC7,&_LC7,param_2,uVar5);
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      uVar4 = odm_get_rf_reg(param_1,param_2,0xf5,0x20000);
      printk("%s%sRTW: [RF] [IQK]RF_0xf5[17] = 0x%x\n",&_LC7,&_LC7,uVar4,uVar5);
    }
  }
  odm_set_bb_reg(param_1,0x1b10,0xff,0);
  odm_set_bb_reg(param_1,0x1880,0x200000,1);
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    uVar5 = odm_get_rf_reg(param_1,param_2,0,0xfffff);
    printk("%s%sRTW: [RF] [IQK]S%d RF 0x0 = 0x%x!\n",&_LC7,&_LC7,param_2,uVar5);
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      uVar4 = odm_get_bb_reg(param_1,0x1b0c,0xc00);
      printk("%s%sRTW: [RF] [IQK]1b0c[11:10] = 0x%x!\n",&_LC7,&_LC7,uVar4,uVar5);
    }
  }
  odm_set_bb_reg(param_1,0x1bcc,0x3f,9);
  odm_set_bb_reg(param_1,0x1b2c,0xffffffff,0x240024);
  if (param_2 == 0) {
    odm_set_bb_reg(param_1,0x1b00,0x1fff,0x118);
  }
  else {
    odm_set_bb_reg(param_1,0x1b00,0x1fff,0x128);
  }
  iVar1 = odm_get_bb_reg(param_1,0x2d9c,0xff);
  if (iVar1 == 0) {
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]START : NB TXLOK NCTL(one shot) fine!\n",&_LC7,&_LC7);
    }
    odm_set_bb_reg(param_1,0x1b00,1);
    cVar6 = '\0';
    do {
      cVar6 = cVar6 + '\x01';
      ODM_delay_ms(1);
      iVar1 = odm_get_bb_reg(param_1,0x2d9c,0xff);
      if (iVar1 == 0x55) {
        if (((*(uint *)(param_1 + 0x27c8) & 2) == 0) || (rtw_drv_log_level < 4)) goto LAB_00102c2a;
        printk("%s%sRTW: [RF] [IQK]NCTL FLOK fine done, delaytime = %d ms!\n",&_LC7,&_LC7,cVar6);
        break;
      }
      if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
        uVar5 = odm_get_bb_reg(param_1,0x2d9c,0xff);
        printk("%s%sRTW: [RF] [IQK]2d9c[7:0] = 0x%x!\n",&_LC7,&_LC7,uVar5);
      }
    } while (cVar6 != '\n');
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      uVar5 = odm_get_bb_reg(param_1,0x2d9c,0xff);
      printk("%s%sRTW: [RF] [IQK]2d9c[7:0] = 0x%x!\n",&_LC7,&_LC7,uVar5);
    }
  }
LAB_00102c2a:
  odm_set_bb_reg(param_1,0x1880,0x200000,0);
  odm_set_bb_reg(param_1,0x1bd4,0xffffffff,0x2c0001);
  ODM_delay_ms(5);
  uVar3 = odm_get_bb_reg(param_1,0x1bfc,0xffffffff);
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]BBreg_1bfc= 0x%x\n",&_LC7,&_LC7,uVar3);
  }
  uVar8 = (uVar3 & 0x3fffffff) >> 0x1a;
  uVar3 = (uVar3 & 0x3ff) >> 6;
  iVar1 = odm_get_bb_reg(param_1,0x1bfc,0x2000000);
  if (iVar1 == 1) {
    uVar8 = uVar8 + 1;
  }
  iVar1 = odm_get_bb_reg(param_1,0x1bfc,0x20);
  if (iVar1 == 1) {
    uVar3 = uVar3 + 1;
  }
  odm_set_rf_reg(param_1,param_2,9,0xf0000,uVar8);
  odm_set_rf_reg(param_1,param_2,9,0x3c0,uVar3);
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    uVar5 = odm_get_rf_reg(param_1,param_2,8,0xfffff);
    printk("%s%sRTW: [RF] [IQK]RF after fine LOK s%d 08 = 0x%x\n",&_LC7,&_LC7,param_2,uVar5);
  }
  odm_set_rf_reg(param_1,param_2,8,0xf8000,uVar7);
  odm_set_rf_reg(param_1,param_2,8,0x3e0,uVar2);
  if ((((((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) &&
       (printk("%s%sRTW: [RF] [IQK]idac_ic= 0x%x\n",&_LC7,&_LC7,uVar7),
       (*(uint *)(param_1 + 0x27c8) & 2) != 0)) &&
      ((3 < rtw_drv_log_level &&
       (printk("%s%sRTW: [RF] [IQK]idac_qc= 0x%x\n",&_LC7,&_LC7,uVar2),
       (*(uint *)(param_1 + 0x27c8) & 2) != 0)))) && (3 < rtw_drv_log_level)) {
    uVar5 = odm_get_rf_reg(param_1,param_2,8,0xfffff);
    printk("%s%sRTW: [RF] [IQK]RF fill s%d 08 = 0x%x\n",&_LC7,&_LC7,param_2,uVar5);
    if ((((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) &&
       ((printk("%s%sRTW: [RF] [IQK]idac_if= 0x%x\n",&_LC7,&_LC7,uVar8,uVar5),
        (*(uint *)(param_1 + 0x27c8) & 2) != 0 &&
        (((3 < rtw_drv_log_level &&
          (printk("%s%sRTW: [RF] [IQK]idac_qf= 0x%x\n",&_LC7,&_LC7,uVar3,uVar5),
          (*(uint *)(param_1 + 0x27c8) & 2) != 0)) && (3 < rtw_drv_log_level)))))) {
      uVar5 = odm_get_rf_reg(param_1,param_2,9,0xfffff);
      printk("%s%sRTW: [RF] [IQK]RF s%d 09 = 0x%x\n",&_LC7,&_LC7,param_2,uVar5);
    }
  }
  if (param_2 == 0) {
    odm_set_rf_reg(param_1,0,0xf5,0x20000,0);
  }
  else {
    odm_set_rf_reg(param_1,0,0xf5,0x20000,0);
    odm_set_rf_reg(param_1,1,0xf5,0x20000,0);
  }
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    uVar5 = odm_get_rf_reg(param_1,param_2,0xf5,0x20000);
    printk("%s%sRTW: [RF] [IQK]RF_0xf5[17] = 0x%x\n",&_LC7,&_LC7,uVar5);
  }
  return;
}
