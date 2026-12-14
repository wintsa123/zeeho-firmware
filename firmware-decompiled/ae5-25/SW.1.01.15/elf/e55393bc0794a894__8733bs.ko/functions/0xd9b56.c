// 功能：实现 phydm_idle_noise_measure_ac：处理相关业务逻辑；调用 odm_get_current_time、printk、odm_memory_set、odm_pause_dig、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] %s==> "，根据条件分支处理，包含循环遍历。
// 名称：phydm_idle_noise_measure_ac
// 地址：0xd9b56
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int phydm_idle_noise_measure_ac(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  byte *pbVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iVar14;
  uint local_80;
  char local_48;
  char local_47;
  byte local_44 [4];
  int local_40;
  char local_3c;
  byte local_2c [8];

  uVar11 = odm_get_current_time();
  *(undefined2 *)(param_1 + 0x25ac) = 0;
  if ((byte)(*(char *)(param_1 + 100) - 1U) < 2) {
    uVar9 = 2;
  }
  else {
    uVar9 = 1;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s==>\n",&_LC0,&_LC0,"phydm_idle_noise_measure_ac");
  }
  odm_memory_set(param_1,&local_48,0,0x20);
  if (param_2 != 0) {
    odm_pause_dig(param_1,1,1,param_3);
  }
  uVar12 = odm_get_current_time(param_1);
  local_80 = 0;
  do {
    odm_set_bb_reg(param_1,0x9e4,0x40000000,1);
    uVar3 = odm_get_bb_reg(param_1,0xff0,0xffffffff);
    odm_set_bb_reg(param_1,0x9e4,0x40000000,0);
    ODM_delay_us(5);
    local_48 = (char)uVar3;
    local_47 = (char)((ushort)uVar3 >> 8);
    local_44[0] = local_48 >> 1;
    if (1 < uVar9) {
      local_44[1] = local_47 >> 1;
    }
    piVar7 = &local_40;
    pbVar6 = local_2c;
    uVar8 = 0;
    iVar5 = extraout_r1_01;
    do {
      if (*pbVar6 < 5) {
        *pbVar6 = *pbVar6 + 1;
        iVar5 = (int)(char)pbVar6[-0x18];
        *piVar7 = *piVar7 + iVar5;
        if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
          iVar14 = iVar5;
          printk("%s%sRTW: [PHYDM] Path:%d Valid sval = %d\n",&_LC0,&_LC0,uVar8,iVar5);
          iVar5 = extraout_r1;
          if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] Sum of sval = %d\n",&_LC0,&_LC0,*piVar7,iVar14);
            iVar5 = extraout_r1_00;
          }
        }
        if (*pbVar6 == 5) {
          local_80 = local_80 + 1 & 0xff;
        }
      }
      uVar8 = uVar8 + 1;
      piVar7 = piVar7 + 1;
      pbVar6 = pbVar6 + 1;
    } while ((uVar8 & 0xff) < uVar9);
    if (uVar9 == local_80) break;
    uVar13 = odm_get_progressing_time(param_1,iVar5,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    iVar5 = (int)((ulonglong)uVar13 >> 0x20);
    bVar10 = iVar5 == 0;
    if (iVar5 == 0) {
      bVar10 = (uint)uVar13 <= param_4;
    }
  } while (bVar10);
  phydm_set_noise_data_sum(&local_48,uVar9);
  bVar2 = odm_get_bb_reg(param_1,0xc50,0xff);
  cVar1 = (char)local_40 + -0x6e + (bVar2 & 0x7f);
  *(char *)(param_1 + 0x25a8) = cVar1;
  *(short *)(param_1 + 0x25ac) = (short)cVar1 + *(short *)(param_1 + 0x25ac);
  if (uVar9 == 2) {
    bVar2 = odm_get_bb_reg(param_1,0xe50,0xff);
    cVar1 = local_3c + -0x6e + (bVar2 & 0x7f);
    *(char *)(param_1 + 0x25a9) = cVar1;
    *(short *)(param_1 + 0x25ac) = (short)cVar1 + *(short *)(param_1 + 0x25ac);
  }
  sVar4 = __aeabi_idiv((int)*(short *)(param_1 + 0x25ac),uVar9);
  *(short *)(param_1 + 0x25ac) = sVar4;
  uVar9 = *(uint *)(param_1 + 0x28);
  if (((uVar9 & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] noise_a = %d, noise_b = %d, noise_all = %d\n",&_LC0,&_LC0,
           (int)*(char *)(param_1 + 0x25a8),(int)*(char *)(param_1 + 0x25a9),(int)sVar4);
    uVar9 = extraout_r1_02;
  }
  if (param_2 != 0) {
    odm_pause_dig(param_1,3,1,param_3);
    uVar9 = extraout_r1_03;
  }
  odm_get_progressing_time(param_1,uVar9,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] end\n",&_LC0,&_LC0);
  }
  return (int)*(short *)(param_1 + 0x25ac);
}
