// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006fe60、FUN_0007080c、FUN_00099f5c、FUN_0006fec8、FUN_00070c9c，操作全局量 LAB_000713c6、LAB_000711ce，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007110c
// 地址：0x7110c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0007110c(uint *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  int iVar5;
  bool bVar6;
  short sVar7;
  short *psVar8;
  uint uVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  uint uVar14;
  int iVar15;
  short *psVar16;
  short sVar17;
  int unaff_r8;
  uint uVar18;
  int iVar19;
  short *psVar20;
  bool bVar21;
  short *local_1d4;
  short *local_1d0;
  undefined4 local_1bc;
  int local_1ac;
  int local_1a4;
  int local_19c;
  int local_198;
  short local_18c;
  short local_18a;
  short local_188;
  short local_186;
  undefined4 local_184;
  undefined4 uStack_180;
  undefined4 local_17c;
  undefined4 local_178;
  short local_174 [24];
  short local_144 [23];
  short local_116 [23];
  short local_e8;
  short asStack_e6 [22];
  short local_ba;
  short asStack_b8 [22];
  short local_8c;
  short local_8a;
  short asStack_88 [23];
  short local_5a;
  short local_58;
  short asStack_56 [25];

  local_1bc = 0;
  bVar1 = 0 < param_5;
  bVar21 = param_9 == 0;
  bVar6 = bVar21 || bVar1;
  local_17c = 0xffffffff;
  local_178 = 0xffffffff;
  local_184 = 0xffffffff;
  uStack_180 = 0xffffffff;
  local_18c = 0;
  local_18a = 0;
  local_188 = 0;
  local_186 = 0;
  sVar2 = (short)param_7;
  if (param_4 == 0) {
    if (param_8 == 0) {
      sVar10 = 0xf;
      local_1bc = 0x1f;
    }
    else {
      sVar10 = 7;
      local_1bc = 0xf;
    }
    if (0 < param_7) {
      psVar13 = local_144;
      unaff_r8 = param_5 * 0x2e + 0x2e + param_2;
      iVar19 = 0;
      do {
        iVar5 = (int)(short)((short)iVar19 + 1);
        sVar17 = *(short *)(unaff_r8 + (param_6 + iVar19) * 2);
        psVar13[iVar19] = *(short *)(param_5 * 0x2e + param_2 + (param_6 + iVar19) * 2) + sVar10;
        psVar13[iVar19 + 0x17] = sVar17 + sVar10;
        iVar19 = iVar5;
      } while (iVar5 < param_7);
      if (bVar6) {
        psVar20 = local_174;
        iVar19 = 0;
        do {
          iVar5 = (int)(short)((short)iVar19 + 1);
          psVar20[iVar19] = *(short *)(param_3 + (param_6 + iVar19) * 2) + sVar10;
          iVar19 = iVar5;
        } while (iVar5 < param_7);
        psVar16 = local_116;
        goto LAB_000713c6;
      }
      psVar16 = local_116;
      goto LAB_000711ce;
    }
    if (!bVar21 && !bVar1) {
      sVar17 = (short)(param_7 << 1);
      local_58 = local_144[0];
      local_5a = local_116[0];
      goto LAB_00071284;
    }
    local_8a = local_174[0];
LAB_000713f4:
    local_19c = (int)(short)(param_7 << 1);
    local_e8 = local_144[0];
    local_ba = local_116[0];
    local_8c = local_144[0];
    local_5a = local_116[0];
    local_58 = local_144[0];
    iVar5 = FUN_0006fe60(local_19c,local_1bc);
    sVar17 = FUN_0007080c(&local_e8,&local_ba,param_4,0,0,(int)sVar2,&local_184,&local_18c);
    sVar3 = FUN_0007080c(&local_e8,&local_5a,param_4,0,1,(int)sVar2,&uStack_180,&local_18a);
    iVar12 = (int)(short)(sVar17 + 2);
    local_1a4 = (int)(short)(sVar3 + 2);
    iVar19 = iVar12;
    if (local_1a4 <= iVar12) {
      iVar19 = local_1a4;
    }
    if (iVar5 <= iVar19) {
      iVar19 = iVar5;
    }
    iVar19 = (int)(short)iVar19;
  }
  else {
    if (param_4 == 1) {
      if (param_8 == 0) {
        local_1bc = 8;
      }
      else {
        local_1bc = 4;
      }
    }
    iVar19 = param_6 * 2;
    psVar13 = (short *)(param_5 * 0x2e + iVar19 + param_2);
    psVar16 = (short *)(param_5 * 0x2e + 0x2e + iVar19 + param_2);
    if (bVar6) {
      psVar20 = (short *)(iVar19 + param_3);
      sVar10 = 0;
LAB_000713c6:
      sVar17 = (short)unaff_r8;
      local_144[0] = *psVar13;
      local_e8 = local_144[0];
      if (1 < param_7) goto LAB_000711e0;
      local_116[0] = *psVar16;
      local_8a = *psVar20;
      if (0 < param_7) {
        sVar17 = (short)(param_7 << 1);
      }
      local_8c = local_144[0];
      local_ba = local_116[0];
      if (param_7 < 1) goto LAB_000713f4;
LAB_00071240:
      iVar19 = 0;
      psVar4 = psVar13;
      psVar8 = asStack_88;
      sVar7 = local_8a;
      sVar3 = local_e8;
      while( true ) {
        iVar19 = iVar19 + 1;
        *psVar8 = sVar3 - sVar7;
        local_ba = local_116[0];
        local_8c = local_e8;
        if (param_7 <= iVar19) break;
        psVar4 = psVar4 + 1;
        sVar3 = *psVar4;
        psVar20 = psVar20 + 1;
        sVar7 = *psVar20;
        psVar8 = psVar8 + 1;
      }
LAB_00071260:
      local_5a = local_ba;
      local_58 = local_e8;
    }
    else {
      sVar10 = 0;
LAB_000711ce:
      local_144[0] = *psVar13;
      local_e8 = local_144[0];
      if (1 < param_7) {
        psVar20 = (short *)0x0;
LAB_000711e0:
        sVar17 = sVar2 * 2;
        psVar4 = asStack_e6;
        psVar8 = psVar13 + 1;
        sVar3 = local_144[0];
        while( true ) {
          *psVar4 = *psVar8 - sVar3;
          if (psVar13 + param_7 == psVar8 + 1) break;
          sVar3 = *psVar8;
          psVar4 = psVar4 + 1;
          psVar8 = psVar8 + 1;
        }
        local_116[0] = *psVar16;
        local_ba = local_116[0];
        psVar4 = psVar16 + 1;
        psVar8 = asStack_b8;
        sVar3 = local_116[0];
        while( true ) {
          *psVar8 = *psVar4 - sVar3;
          if (psVar16 + param_7 == psVar4 + 1) break;
          sVar3 = *psVar4;
          psVar4 = psVar4 + 1;
          psVar8 = psVar8 + 1;
        }
        local_e8 = local_144[0];
        if (bVar6) {
          local_8a = *psVar20;
          local_8c = local_144[0];
          goto LAB_00071240;
        }
        goto LAB_00071260;
      }
      sVar17 = (short)(param_7 << 1);
      local_58 = local_144[0];
      local_ba = *psVar16;
      local_5a = *psVar16;
      if (param_7 < 1) goto LAB_00071284;
    }
    iVar19 = 0;
    psVar20 = asStack_56;
    sVar3 = local_ba;
    sVar7 = local_e8;
    while( true ) {
      iVar19 = iVar19 + 1;
      *psVar20 = sVar3 - sVar7;
      local_5a = local_ba;
      local_58 = local_e8;
      if (param_7 <= iVar19) break;
      psVar16 = psVar16 + 1;
      sVar3 = *psVar16;
      psVar13 = psVar13 + 1;
      sVar7 = *psVar13;
      psVar20 = psVar20 + 1;
    }
LAB_00071284:
    local_19c = (int)sVar17;
    local_e8 = local_58;
    local_ba = local_5a;
    iVar5 = FUN_0006fe60(local_19c,local_1bc);
    sVar17 = FUN_0007080c(&local_e8,&local_ba,param_4,0,0,(int)sVar2,&local_184,&local_18c);
    sVar3 = FUN_0007080c(&local_e8,&local_5a,param_4,0,1,(int)sVar2,&uStack_180,&local_18a);
    iVar12 = (int)(short)(sVar17 + 2);
    local_1a4 = (int)(short)(sVar3 + 2);
    iVar19 = iVar12;
    if (local_1a4 <= iVar12) {
      iVar19 = local_1a4;
    }
    if (iVar5 <= iVar19) {
      iVar19 = iVar5;
    }
    iVar19 = (int)(short)iVar19;
    if (!bVar21 && !bVar1) {
      iVar11 = -1;
      local_198 = -1;
      goto LAB_00071302;
    }
  }
  local_1ac = (int)sVar2;
  local_1d0 = &local_ba;
  local_1d4 = &local_5a;
  sVar17 = FUN_0007080c(&local_8c,local_1d0,param_4,1,0,local_1ac,&local_17c,&local_188);
  local_198 = (int)(short)(sVar17 + 2);
  sVar17 = FUN_0007080c(&local_8c,local_1d4,param_4,1,1,local_1ac,&local_178,&local_186);
  iVar11 = (int)(short)(sVar17 + 2);
  iVar15 = local_198;
  if (iVar11 <= local_198) {
    iVar15 = iVar11;
  }
  if (iVar15 <= iVar19) {
    iVar19 = iVar15;
  }
LAB_00071302:
  local_1ac = (int)sVar2;
  local_1d0 = &local_ba;
  local_1d4 = &local_5a;
  uVar18 = (uint)(iVar19 == iVar5);
  if (param_1 != (uint *)0x0) {
    uVar9 = param_1[1];
    if (uVar9 + 1 < 0x20) {
      param_1[1] = uVar9 + 1;
      *param_1 = uVar18 | *param_1 << 1;
    }
    else {
      FUN_00099f5c(param_1 + 2,
                   *param_1 << (0x20 - uVar9 & 0xff) |
                   (uint)(byte)((iVar19 == iVar5) >> (uVar9 - 0x1f & 0xff)),0x20);
      *param_1 = uVar18;
      param_1[1] = uVar9 - 0x1f;
    }
  }
  if (iVar19 == iVar5) {
    FUN_0006fec8(param_1,param_5 * 0x2e + param_6 * 2 + param_2,
                 param_5 * 0x2e + 0x2e + param_6 * 2 + param_2,sVar10,local_19c,local_1bc);
    return 0;
  }
  if (iVar19 == iVar12) {
    if (param_1 != (uint *)0x0) {
      uVar18 = param_1[1];
      uVar9 = uVar18 + 1;
      if (uVar9 < 0x20) {
        param_1[1] = uVar9;
        uVar18 = *param_1 << 1;
        *param_1 = uVar18;
      }
      else {
        uVar9 = uVar18 - 0x1f;
        FUN_00099f5c(param_1 + 2,*param_1 << (0x20 - uVar18 & 0xff),0x20);
        uVar18 = 0;
        param_1[1] = uVar9;
        *param_1 = 0;
      }
      if (uVar9 + 1 < 0x20) {
        *param_1 = uVar18 << 1;
        param_1[1] = uVar9 + 1;
      }
      else {
        FUN_00099f5c(param_1 + 2,uVar18 << (0x20 - uVar9 & 0xff),0x20);
        *param_1 = 0;
        param_1[1] = uVar9 - 0x1f;
      }
    }
    FUN_00070c9c(param_1,&local_e8,local_1d0,param_4,0,0,local_1ac,&local_184,(int)local_18c);
    return 0;
  }
  if (iVar19 == local_1a4) {
    if (param_1 != (uint *)0x0) {
      uVar9 = param_1[1];
      uVar18 = uVar9 + 1;
      if (uVar18 < 0x20) {
        uVar9 = uVar9 + 2;
        param_1[1] = uVar18;
        uVar14 = *param_1 << 1;
        *param_1 = uVar14;
      }
      else {
        uVar18 = uVar9 - 0x1f;
        FUN_00099f5c(param_1 + 2,*param_1 << (0x20 - uVar9 & 0xff),0x20);
        uVar14 = 0;
        *param_1 = 0;
        uVar9 = uVar9 - 0x1e;
        param_1[1] = uVar18;
      }
      if (uVar9 < 0x20) {
        param_1[1] = uVar9;
        *param_1 = uVar14 << 1 | 1;
      }
      else {
        FUN_00099f5c(param_1 + 2,1U >> (uVar18 - 0x1f & 0xff) | uVar14 << (0x20 - uVar18 & 0xff),
                     0x20);
        *param_1 = 1;
        param_1[1] = uVar18 - 0x1f;
      }
    }
    FUN_00070c9c(param_1,&local_e8,local_1d4,param_4,0,1,local_1ac,&uStack_180,(int)local_18a);
    return 0;
  }
  if (bVar6) {
    if (iVar19 == local_198) {
      if (param_1 != (uint *)0x0) {
        uVar18 = param_1[1];
        uVar9 = uVar18 + 1;
        if (uVar9 < 0x20) {
          param_1[1] = uVar9;
          uVar14 = *param_1 << 1 | 1;
          *param_1 = uVar14;
        }
        else {
          uVar14 = 1;
          uVar9 = uVar18 - 0x1f;
          FUN_00099f5c(param_1 + 2,1U >> (uVar9 & 0xff) | *param_1 << (0x20 - uVar18 & 0xff),0x20);
          *param_1 = 1;
          param_1[1] = uVar9;
        }
        if (uVar9 + 1 < 0x20) {
          *param_1 = uVar14 << 1;
          param_1[1] = uVar9 + 1;
        }
        else {
          FUN_00099f5c(param_1 + 2,uVar14 << (0x20 - uVar9 & 0xff),0x20);
          *param_1 = 0;
          param_1[1] = uVar9 - 0x1f;
        }
      }
      FUN_00070c9c(param_1,&local_8c,local_1d0,param_4,1,0,local_1ac,&local_17c,(int)local_188);
    }
    else if (iVar19 == iVar11) {
      if (param_1 != (uint *)0x0) {
        uVar18 = param_1[1];
        uVar9 = uVar18 + 1;
        if (uVar9 < 0x20) {
          param_1[1] = uVar9;
          uVar14 = *param_1 << 1 | 1;
          *param_1 = uVar14;
        }
        else {
          uVar14 = 1;
          uVar9 = uVar18 - 0x1f;
          FUN_00099f5c(param_1 + 2,1U >> (uVar9 & 0xff) | *param_1 << (0x20 - uVar18 & 0xff),0x20);
          *param_1 = 1;
          param_1[1] = uVar9;
        }
        if (uVar9 + 1 < 0x20) {
          *param_1 = uVar14 << 1 | 1;
          param_1[1] = uVar9 + 1;
        }
        else {
          FUN_00099f5c(param_1 + 2,1U >> (uVar9 - 0x1f & 0xff) | uVar14 << (0x20 - uVar9 & 0xff),
                       0x20);
          *param_1 = 1;
          param_1[1] = uVar9 - 0x1f;
        }
      }
      FUN_00070c9c(param_1,&local_8c,local_1d4,param_4,1,1,local_1ac,&local_178,(int)local_186);
      return 0;
    }
  }
  return 0;
}
