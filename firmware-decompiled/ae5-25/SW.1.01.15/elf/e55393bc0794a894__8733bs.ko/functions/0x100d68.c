// 功能：实现 halrf_spur_compensation_2G_8733b：处理相关业务逻辑；调用 memcpy、printk、odm_set_rf_reg、odm_get_rf_reg、odm_set_bb_reg，使用字符串 "%s%sRTW: [RF] [RF]spur compensation 2G! "，并访问全局量 DAT_0012a078，根据条件分支处理。
// 名称：halrf_spur_compensation_2G_8733b
// 地址：0x100d68
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_spur_compensation_2G_8733b(int param_1,int param_2)

{
  undefined4 uVar1;
  byte extraout_r1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int *piVar12;
  int *piVar11;
  bool bVar13;
  uint auStack_f0 [17];
  uint uStack_ac;
  int local_a4 [32];

  uVar8 = (uint)**(byte **)(param_1 + 0x111c);
  uVar7 = (uint)**(byte **)(param_1 + 0x1118);
  memcpy(local_a4 + 3,&DAT_0012a078,0x70);
  local_a4[0] = -1;
  local_a4[1] = 0;
  local_a4[2] = 1;
  if ((*(uint *)(param_1 + 0x27c8) & 4) == 0) {
    iVar6 = local_a4[uVar7 * 0xe + uVar8 + 2];
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [RF] [RF]spur compensation 2G!\n",&_LC6,&_LC6);
      iVar6 = local_a4[uVar7 * 0xe + uVar8 + 2];
      if (iVar6 == 0) {
        if ((*(uint *)(param_1 + 0x27c8) & 4) == 0) {
          return;
        }
        if (rtw_drv_log_level < 4) {
          return;
        }
        printk("%s%sRTW: [RF] [RF]Channel = %d,bandwidth = %d, spur return!\n",&_LC6,&_LC6,uVar8,
               uVar7);
        return;
      }
      goto LAB_00100dd8;
    }
    iVar6 = local_a4[uVar7 * 0xe + uVar8 + 2];
  }
  if (iVar6 == 0) {
    return;
  }
LAB_00100dd8:
  if (param_2 == 0) {
    odm_set_rf_reg(param_1,0,0,0xf0000,3);
  }
  else {
    odm_set_rf_reg(param_1,0,0,0xf0000,3);
    odm_set_rf_reg(param_1,1,0,0xf0000,3);
  }
  if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
    uVar1 = odm_get_rf_reg(param_1,param_2,0,0xfffff);
    printk("%s%sRTW: [RF] [RF]RF S%d reg0x0 = 0x%x\n",&_LC6,&_LC6,param_2,uVar1);
  }
  odm_set_bb_reg(param_1,0x1040,0x400,0);
  iVar4 = 0;
  puVar3 = auStack_f0;
  do {
    odm_set_bb_reg(param_1,0x1064,0x7000,iVar4);
    _halrf_iqk_psd_init_8733b(param_1,1);
    odm_set_bb_reg(param_1,0x1b1c,0xffffffff,0xa21ffc00);
    puVar9 = auStack_f0 + 0xc;
    piVar11 = local_a4;
    do {
      piVar12 = piVar11 + 1;
      uVar7 = halrf_get_iqk_psd_data(param_1,*piVar11 + iVar6);
      *puVar9 = uVar7;
      puVar9[1] = (uint)extraout_r1;
      puVar9 = puVar9 + 2;
      piVar11 = piVar12;
    } while (piVar12 != local_a4 + 3);
    bVar13 = auStack_f0[0xf] <= uStack_ac;
    if (uStack_ac == auStack_f0[0xf]) {
      bVar13 = auStack_f0[0xe] <= auStack_f0[0x10];
    }
    uVar8 = uStack_ac;
    uVar7 = auStack_f0[0x10];
    if (!bVar13) {
      uVar8 = auStack_f0[0xf];
      uVar7 = auStack_f0[0xe];
    }
    bVar13 = auStack_f0[0xd] <= uVar8;
    if (uVar8 == auStack_f0[0xd]) {
      bVar13 = auStack_f0[0xc] <= uVar7;
    }
    if (!bVar13) {
      uVar8 = auStack_f0[0xd];
      uVar7 = auStack_f0[0xc];
    }
    *puVar3 = uVar7;
    puVar3[1] = uVar8;
    _halrf_iqk_psd_init_8733b(param_1,0);
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 2;
  } while (iVar4 != 6);
  puVar3 = auStack_f0 + 2;
  uVar7 = auStack_f0[2];
  uVar8 = auStack_f0[3];
  do {
    puVar9 = puVar3 + 2;
    uVar2 = puVar3[1];
    bVar13 = uVar8 <= uVar2;
    if (uVar2 == uVar8) {
      bVar13 = uVar7 <= *puVar3;
    }
    if (!bVar13) {
      uVar8 = uVar2;
      uVar7 = *puVar3;
    }
    puVar3 = puVar9;
  } while (puVar9 != auStack_f0 + 0xc);
  uVar5 = 1;
  uVar2 = 0;
  puVar3 = auStack_f0 + 2;
  do {
    uVar10 = uVar5 & 0xff;
    if (((puVar3[1] == uVar8 && *puVar3 == uVar7) &&
        (uVar2 = uVar10, (*(uint *)(param_1 + 0x27c8) & 4) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [RF]t= %x\n",&_LC6,&_LC6,uVar5);
    }
    uVar5 = uVar5 + 1;
    puVar3 = puVar3 + 2;
  } while (uVar5 != 6);
  odm_set_bb_reg(param_1,0x1064,0x7000,uVar2);
  bVar13 = uVar8 == 0;
  if (uVar8 == 0) {
    bVar13 = uVar7 < 0xf1d5e4;
  }
  if (!bVar13) {
    halrf_spur_cancellation_2G_8733b(param_1);
  }
  return;
}
