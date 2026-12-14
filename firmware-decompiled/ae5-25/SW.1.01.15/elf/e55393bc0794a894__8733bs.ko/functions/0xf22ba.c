// 功能：实现 halrf_mode：处理相关业务逻辑；调用 ODM_delay_ms、odm_get_bb_reg、halrf_compare、halrf_minmax_compare、printk，使用字符串 "%s%sRTW: [RF] [DACK]i_min=0x%x, i_max=0x%x"，并访问全局量 LAB_000f2498，根据条件分支处理。
// 名称：halrf_mode
// 地址：0xf22ba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_mode(int param_1,uint *param_2,uint *param_3)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  bool bVar10;
  uint local_358;
  uint local_354;
  uint local_350;
  uint local_34c;
  uint local_348 [9];
  uint uStack_324;
  uint local_320 [89];
  uint local_1bc;
  uint local_1b8 [101];

  local_34c = 0;
  local_350 = 0;
  local_354 = 0;
  local_358 = 0;
  ODM_delay_ms(10);
  cVar1 = 'd';
  do {
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  uVar7 = 0;
  uVar4 = 0;
  do {
    uVar7 = uVar7 + 1;
    uVar3 = odm_get_bb_reg(param_1,0x2dbc,0x3fffff);
    local_1b8[uVar4] = (uVar3 & 0x3fffff) >> 0xc;
    local_348[uVar4] = uVar3 & 0x3ff;
    cVar1 = halrf_compare(param_1);
    cVar2 = halrf_compare(param_1,local_348[uVar4]);
    if (cVar1 == '\0' && cVar2 == '\0') {
      uVar4 = uVar4 + 1 & 0xff;
    }
    bVar10 = 0x62 < uVar4;
    if (uVar4 < 100) {
      bVar10 = 999 < uVar7;
    }
  } while (!bVar10);
  iVar8 = 100;
  puVar9 = (uint *)(param_1 + 0x27c8);
  do {
    local_354 = local_1b8[0];
    local_34c = local_1b8[0];
    local_358 = local_348[0];
    local_350 = local_348[0];
    puVar5 = &local_1bc;
    puVar6 = &local_34c;
    do {
      puVar5 = puVar5 + 1;
      halrf_minmax_compare(param_1,*puVar5,&local_354,&local_34c);
      puVar6 = puVar6 + 1;
      halrf_minmax_compare(param_1,*puVar6,&local_358,&local_350);
    } while (puVar5 != local_1b8 + 99);
    if (((((*puVar9 & 0x20) != 0) && (3 < rtw_drv_log_level)) &&
        (printk("%s%sRTW: [RF] [DACK]i_min=0x%x, i_max=0x%x",&_LC38,&_LC38,local_354,local_34c),
        (*puVar9 & 0x20) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DACK]q_min=0x%x, q_max=0x%x",&_LC38,&_LC38,local_358,local_350);
    }
    if (local_34c < 0x200) {
      if (local_354 < 0x200) {
        uVar4 = local_34c - local_354;
      }
      else {
LAB_000f2498:
        uVar4 = (local_34c + 0x400) - local_354;
      }
    }
    else {
      if (local_354 < 0x200) goto LAB_000f2498;
      uVar4 = local_34c - local_354;
    }
    if (local_350 < 0x200) {
      if (local_358 < 0x200) {
        uVar7 = local_350 - local_358;
      }
      else {
LAB_000f23c2:
        uVar7 = (local_350 + 0x400) - local_358;
      }
    }
    else {
      if (local_358 < 0x200) goto LAB_000f23c2;
      uVar7 = local_350 - local_358;
    }
    if (((*puVar9 & 0x20) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DACK]i_delta=0x%x, q_delta=0x%x",&_LC38,&_LC38,uVar4,uVar7);
    }
    halrf_b_sort(param_1,local_1b8,local_348);
    if (uVar7 < 6) {
      uVar7 = uVar4;
    }
    if (uVar7 < 6) break;
    local_348[0] = odm_get_bb_reg(param_1,0x2dbc,0x3fffff);
    local_1b8[0] = (local_348[0] & 0x3fffff) >> 0xc;
    local_348[0] = local_348[0] & 0x3ff;
    uVar4 = odm_get_bb_reg(param_1,0x2dbc,0x3fffff);
    local_1b8[99] = (uVar4 & 0x3fffff) >> 0xc;
    local_1bc = uVar4 & 0x3ff;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  puVar9 = local_1b8 + 9;
  uVar4 = 0;
  uVar7 = 0;
  do {
    puVar9 = puVar9 + 1;
    uVar3 = *puVar9;
    if (uVar3 < 0x201) {
      uVar7 = uVar7 + uVar3;
    }
    else {
      uVar4 = uVar4 + (0x400 - uVar3);
    }
  } while (puVar9 != local_1b8 + 0x59);
  if (uVar4 < uVar7) {
    uVar3 = (uVar7 - uVar4) / 0x50;
  }
  else {
    uVar3 = (uVar4 - uVar7) / 0x50;
    if (0x4f < uVar4 - uVar7) {
      uVar3 = 0x400 - uVar3;
    }
  }
  *param_2 = uVar3;
  puVar9 = &uStack_324;
  uVar4 = 0;
  uVar7 = 0;
  do {
    puVar9 = puVar9 + 1;
    uVar3 = *puVar9;
    if (uVar3 < 0x201) {
      uVar7 = uVar7 + uVar3;
    }
    else {
      uVar4 = uVar4 + (0x400 - uVar3);
    }
  } while (local_320 + 0x4f != puVar9);
  if (uVar4 < uVar7) {
    uVar3 = (uVar7 - uVar4) / 0x50;
  }
  else {
    uVar3 = (uVar4 - uVar7) / 0x50;
    if (0x4f < uVar4 - uVar7) {
      uVar3 = 0x400 - uVar3;
    }
  }
  *param_3 = uVar3;
  return;
}
