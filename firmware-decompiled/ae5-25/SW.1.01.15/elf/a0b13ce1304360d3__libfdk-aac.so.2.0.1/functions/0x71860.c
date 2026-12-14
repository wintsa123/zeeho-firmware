// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006fe60、FUN_0007080c、FUN_00099f5c、FUN_0006fec8、FUN_00070c9c，操作全局量 LAB_0007191e、LAB_000718ea，根据条件分支处理，包含循环遍历。
// 名称：FUN_00071860
// 地址：0x71860
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00071860(uint *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  short *unaff_r11;
  short *psVar13;
  short *psVar14;
  bool bVar15;
  undefined4 local_114;
  int local_10c;
  undefined4 *local_108;
  int local_100;
  short local_f8;
  short local_f6;
  undefined4 local_f4;
  undefined4 uStack_f0;
  short local_ec [24];
  short local_bc [24];
  short local_8c;
  short local_8a [23];
  short local_5c;
  short local_5a;
  short local_58 [26];

  bVar1 = 0 < param_5;
  bVar15 = param_9 == 0;
  local_f4 = 0xffffffff;
  uStack_f0 = 0xffffffff;
  local_114 = 0;
  local_f8 = 0;
  local_f6 = 0;
  sVar3 = (short)param_7;
  if (param_4 == 0) {
    if (param_8 == 0) {
      sVar9 = 0xf;
      local_114 = 0x1f;
    }
    else {
      sVar9 = 7;
      local_114 = 0xf;
    }
    if (0 < param_7) {
      iVar10 = 0;
      do {
        iVar7 = (int)(short)((short)iVar10 + 1);
        local_ec[iVar10] = *(short *)(param_5 * 0x2e + param_2 + (param_6 + iVar10) * 2) + sVar9;
        iVar10 = iVar7;
      } while (iVar7 < param_7);
      psVar13 = local_ec;
      if (bVar15 || bVar1) {
        iVar10 = 0;
        do {
          iVar7 = (int)(short)((short)iVar10 + 1);
          local_bc[iVar10] = *(short *)(param_3 + (param_6 + iVar10) * 2) + sVar9;
          iVar10 = iVar7;
        } while (iVar7 < param_7);
        local_8c = local_ec[0];
        if (param_7 == 1) {
          psVar13 = local_ec;
          psVar14 = local_bc;
          local_5c = local_ec[0];
          local_5a = local_bc[0];
          goto LAB_0007191e;
        }
        psVar13 = local_ec;
        psVar14 = local_bc;
        goto LAB_000718ea;
      }
      goto LAB_000718d2;
    }
    if (!bVar15 && !bVar1) {
      unaff_r11 = &local_8c;
      local_8c = local_ec[0];
      goto LAB_00071a4a;
    }
    local_5c = local_ec[0];
    local_5a = local_bc[0];
  }
  else {
    if (param_4 == 1) {
      if (param_8 == 0) {
        local_114 = 8;
      }
      else {
        local_114 = 4;
      }
    }
    iVar10 = param_5 * 0x2e + param_6 * 2;
    psVar13 = (short *)(param_2 + iVar10);
    if (!bVar15 && !bVar1) {
      sVar9 = 0;
LAB_000718d2:
      if (param_7 < 2) {
        unaff_r11 = &local_8c;
      }
      local_8c = *psVar13;
      if (1 < param_7) {
        psVar14 = (short *)0x0;
        goto LAB_000718ea;
      }
LAB_00071a4a:
      local_100 = -1;
      iVar7 = FUN_0006fe60((int)sVar3,local_114);
      local_10c = FUN_0007080c(unaff_r11,0,param_4,0,0,(int)sVar3,&local_f4,&local_f8);
      iVar10 = local_10c;
      if (iVar7 <= local_10c) {
        iVar10 = iVar7;
      }
      sVar4 = (short)iVar10;
      goto LAB_000719a2;
    }
    psVar14 = (short *)(param_6 * 2 + param_3);
    local_8c = *(short *)(param_2 + iVar10);
    if (param_7 < 2) {
      local_5c = local_8c;
      local_5a = *(short *)(param_3 + param_6 * 2);
      if (param_7 < 1) {
        sVar9 = 0;
        goto LAB_00071940;
      }
      sVar9 = 0;
    }
    else {
      sVar9 = 0;
LAB_000718ea:
      unaff_r11 = &local_8c;
      iVar10 = 1;
      psVar5 = unaff_r11;
      psVar6 = psVar13;
      sVar4 = local_8c;
      do {
        iVar10 = iVar10 + 1;
        psVar6 = psVar6 + 1;
        sVar2 = *psVar6;
        psVar5 = psVar5 + 1;
        *psVar5 = sVar2 - sVar4;
        sVar4 = sVar2;
      } while (iVar10 < param_7);
      if (!bVar15 && !bVar1) goto LAB_00071a4a;
      local_5c = local_8c;
      local_5a = *psVar14;
    }
LAB_0007191e:
    psVar13 = psVar13 + -1;
    psVar6 = &local_5a;
    iVar10 = 0;
    sVar4 = local_5a;
    while( true ) {
      iVar10 = iVar10 + 1;
      psVar13 = psVar13 + 1;
      psVar6 = psVar6 + 1;
      *psVar6 = *psVar13 - sVar4;
      if (param_7 <= iVar10) break;
      psVar14 = psVar14 + 1;
      sVar4 = *psVar14;
    }
  }
LAB_00071940:
  unaff_r11 = &local_8c;
  iVar10 = (int)sVar3;
  local_8c = local_5c;
  iVar7 = FUN_0006fe60(iVar10,local_114);
  sVar4 = FUN_0007080c(unaff_r11,0,param_4,0,0,iVar10,&local_f4,&local_f8);
  local_10c = (int)(short)(sVar4 + 1);
  sVar4 = FUN_0007080c(&local_5c,0,param_4,1,1,iVar10,&uStack_f0,&local_f6);
  local_100 = (int)(short)(sVar4 + 1);
  iVar10 = local_10c;
  if (local_100 <= local_10c) {
    iVar10 = local_100;
  }
  if (iVar7 <= iVar10) {
    iVar10 = iVar7;
  }
  sVar4 = (short)iVar10;
LAB_000719a2:
  local_108 = &local_f4;
  iVar12 = (int)sVar4;
  iVar10 = (int)sVar3;
  uVar8 = (uint)(iVar12 == iVar7);
  if (param_1 != (uint *)0x0) {
    uVar11 = param_1[1];
    if (uVar11 + 1 < 0x20) {
      param_1[1] = uVar11 + 1;
      *param_1 = uVar8 | *param_1 << 1;
    }
    else {
      FUN_00099f5c(param_1 + 2,
                   *param_1 << (0x20 - uVar11 & 0xff) |
                   (uint)(byte)((iVar12 == iVar7) >> (uVar11 - 0x1f & 0xff)),0x20);
      *param_1 = uVar8;
      param_1[1] = uVar11 - 0x1f;
    }
  }
  if (iVar12 == iVar7) {
    FUN_0006fec8(param_1,param_2 + param_5 * 0x2e + param_6 * 2,0,sVar9,iVar10,local_114);
    return 0;
  }
  if (iVar12 == local_10c) {
    if (param_1 != (uint *)0x0 && (bVar15 || bVar1)) {
      uVar8 = param_1[1];
      if (uVar8 + 1 < 0x20) {
        param_1[1] = uVar8 + 1;
        *param_1 = *param_1 << 1;
      }
      else {
        FUN_00099f5c(param_1 + 2,*param_1 << (0x20 - uVar8 & 0xff),0x20);
        *param_1 = 0;
        param_1[1] = uVar8 - 0x1f;
      }
    }
    FUN_00070c9c(param_1,unaff_r11,0,param_4,0,0,iVar10,local_108,(int)local_f8);
    return 0;
  }
  if ((bVar15 || bVar1) && (iVar12 == local_100)) {
    if (param_1 != (uint *)0x0) {
      uVar8 = param_1[1];
      if (uVar8 + 1 < 0x20) {
        param_1[1] = uVar8 + 1;
        *param_1 = *param_1 << 1 | 1;
      }
      else {
        FUN_00099f5c(param_1 + 2,*param_1 << (0x20 - uVar8 & 0xff) | 1U >> (uVar8 - 0x1f & 0xff),
                     0x20);
        *param_1 = 1;
        param_1[1] = uVar8 - 0x1f;
      }
    }
    FUN_00070c9c(param_1,&local_5c,0,param_4,1,1,iVar10,&uStack_f0,(int)local_f6);
  }
  return 0;
}
