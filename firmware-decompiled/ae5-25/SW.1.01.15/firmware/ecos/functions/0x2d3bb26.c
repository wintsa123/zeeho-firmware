// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d44c54、FUN_ram_02d44ef4、FUN_ram_02d39948、FUN_ram_02d3b98c、FUN_ram_02d39980，操作全局量 LAB_ram_02d3bc82，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d3bb26
// 地址：0x2d3bb26
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3bb26(int param_1,uint *param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined1 uVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int local_1a8;
  int local_1a4;
  uint local_1a0;
  int local_19c;
  undefined4 local_198;
  undefined4 local_194;
  int local_190;
  uint *local_18c;
  int local_188;
  int local_184;
  uint *local_180;
  int local_17c;
  uint local_178;
  int local_174;
  uint *local_170;
  int local_16c;
  undefined1 *local_168;
  int local_164;
  uint local_15c;
  int local_158;
  undefined1 auStack_154 [88];
  uint auStack_fc [26];
  int local_94 [25];

  local_15c = 0;
  local_164 = param_4 + *(int *)(param_1 + 0x11f8) * -2;
  iVar16 = *(int *)(param_1 + 0x126c);
  param_2[0x60] = *(int *)(param_1 + 0x125c) + *(int *)(param_1 + 0x1258) >> 2;
  local_198 = param_5;
  iVar4 = FUN_ram_02d44c54((iVar16 + -0xa00 >> 3) + 1 >> 1);
  iVar5 = *(int *)(param_1 + 0x1244);
  param_2[0x61] = iVar4 >> 1;
  if (iVar5 == 0) {
    iVar5 = 0x100 - *(int *)(param_1 + 0x11b4);
    uVar7 = iVar5 * 0x100;
    sVar3 = (short)iVar5;
    uVar7 = (short)((short)((uVar7 & 0xffff) * (int)sVar3 >> 0x10) + (short)(uVar7 >> 0x10) * sVar3)
            * -8;
    sVar3 = (short)(iVar4 >> 1);
    iVar4 = (int)(short)((short)((param_2[0x60] + 0x4000 & 0xffff) * (int)sVar3 >> 0x10) +
                        sVar3 * (short)(param_2[0x60] + 0x4000 >> 0x10));
    iVar16 = iVar16 + ((int)((uVar7 & 0xffff) * iVar4) >> 0x10) + ((int)uVar7 >> 0x10) * iVar4;
  }
  if (*(char *)(param_1 + 0x129d) == '\x02') {
    local_178 = ((int)*(short *)(param_1 + 0x21b0) >> 7) + iVar16;
  }
  else {
    uVar7 = (*(short *)(param_1 + 0x126c) * 0x6666 >> 0x10) + *(short *)(param_1 + 0x126c) * -2 +
            0xc00;
    iVar4 = (int)(short)(0x4000 - (short)param_2[0x60]);
    iVar14 = 0;
    local_178 = iVar16 + ((int)((uVar7 & 0xffff) * iVar4) >> 0x10) + ((int)uVar7 >> 0x10) * iVar4;
    iVar16 = *(int *)(param_1 + 0x11e0);
    iVar13 = iVar16 << 1;
    iVar4 = (*(short *)(param_1 + 0x11e4) * 5) / 2;
    iVar5 = 0;
    for (iVar11 = 0; iVar11 < iVar4; iVar11 = iVar11 + 1) {
      FUN_ram_02d44ef4(&local_158,&local_15c,param_3,iVar13);
      local_158 = (iVar13 >> (local_15c & 0x1f)) + local_158;
      iVar6 = FUN_ram_02d39948();
      if (iVar11 != 0) {
        iVar5 = iVar6 - iVar5;
        iVar14 = iVar14 + (iVar5 * (uint)(-1 < iVar5) | -iVar5 * (uint)(iVar5 < 0));
      }
      param_3 = param_3 + iVar16 * 4;
      iVar5 = iVar6;
    }
    uVar1 = 1;
    if (iVar14 <= (iVar4 + -1) * 0x4d) goto LAB_ram_02d3bc82;
  }
  uVar1 = 0;
LAB_ram_02d3bc82:
  *(undefined1 *)(param_1 + 0x129e) = uVar1;
  uVar7 = ((int)((param_2[0x62] & 0xffff) * 0x42) >> 0x10) + ((int)param_2[0x62] >> 0x10) * 0x42;
  local_194 = FUN_ram_02d3b98c(0xf0a4,((int)((uVar7 & 0xffff) * (int)(short)uVar7) >> 0x10) +
                                      ((int)uVar7 >> 0x10) * (int)(short)uVar7 + 0x10000 +
                                      uVar7 * (((int)uVar7 >> 0xf) + 1 >> 1),0x10);
  local_16c = 0;
  if (0 < *(int *)(param_1 + 0x1240)) {
    local_16c = ((int)((param_2[0x61] & 0xffff) * 0xa3d) >> 0x10) +
                ((int)param_2[0x61] >> 0x10) * 0xa3d + *(int *)(param_1 + 0x1240);
  }
  iVar4 = (int)(short)local_16c;
  local_168 = auStack_154 + (-0x54 - (*(int *)(param_1 + 0x11fc) * 2 + 8U & 0xfffffff8));
  local_1a0 = -local_16c;
  sVar3 = (short)local_1a0;
  local_188 = ((int)((local_1a0 & 0xffff) * iVar4) >> 0x10) + ((int)local_1a0 >> 0x10) * iVar4 +
              0x10000;
  local_170 = param_2 + 0x23;
  local_174 = 0;
  local_190 = (int)(short)local_16c;
  local_1a4 = 0x3ffbe7;
  puVar10 = param_2;
  local_180 = param_2;
  do {
    if (*(int *)(param_1 + 0x11e4) <= local_174) {
      iVar4 = FUN_ram_02d39980(((int)local_178 >> 0x10) * -0x28f6 +
                               (local_178 & 0xffff) * -0x28f60000 + 0x800);
      iVar5 = FUN_ram_02d39980(0x828);
      iVar16 = *(int *)(param_1 + 0x11e4);
      for (iVar14 = 0; iVar14 < iVar16; iVar14 = iVar14 + 1) {
        uVar7 = *local_180;
        uVar7 = ((int)((uVar7 & 0xffff) * (int)(short)iVar4) >> 0x10) +
                ((int)uVar7 >> 0x10) * (int)(short)iVar4 + uVar7 * ((iVar4 >> 0xf) + 1 >> 1) + iVar5
        ;
        if ((int)uVar7 < 0) {
          uVar7 = 0x7fffffff;
        }
        *local_180 = uVar7;
        local_180 = local_180 + 1;
      }
      iVar14 = *(int *)(param_1 + 0x11b4);
      iVar5 = (((int)(short)((short)*(undefined4 *)(param_1 + 0x1258) + -0x8000) >> 4) + 0x1000) *
              0x40 * iVar14;
      uVar7 = iVar5 >> 8;
      iVar4 = *(int *)(param_1 + 0x11e0);
      iVar5 = iVar5 >> 0x18;
      if (*(char *)(param_1 + 0x129d) == '\x02') {
        puVar10 = param_2 + 0x1f;
        for (iVar13 = 0; iVar13 < iVar16; iVar13 = iVar13 + 1) {
          iVar11 = 0xc000 / (int)*puVar10 + 0xccd / iVar4;
          puVar10[0x34] =
               iVar11 - 0x4000U & 0xffff |
               ((0x4000 - iVar11) -
               (((int)((uVar7 & 0xffff) * (int)(short)iVar11) >> 0x10) + iVar5 * (short)iVar11)) *
               0x10000;
          puVar10 = puVar10 + 1;
        }
        sVar3 = (short)iVar14;
        iVar4 = -0x4000 - ((short)((short)((uint)(sVar3 * 0x999a) >> 0x10) + sVar3 * 0x59) * 0xc000
                          >> 0x10);
      }
      else {
        iVar4 = 0x5333 / iVar4;
        iVar14 = iVar4 * 0x999a >> 0x10;
        param_2[0x53] =
             iVar4 - 0x4000U & 0xffff |
             ((0x4000 - iVar4) - (((int)((uVar7 & 0xffff) * iVar14) >> 0x10) + iVar5 * iVar14)) *
             0x10000;
        puVar10 = param_2 + 0x54;
        for (iVar4 = 1; iVar4 < iVar16; iVar4 = iVar4 + 1) {
          *puVar10 = param_2[0x53];
          puVar10 = puVar10 + 1;
        }
        iVar4 = -0x4000;
      }
      iVar5 = 0;
      if (*(char *)(param_1 + 0x129d) == '\x02') {
        iVar5 = ((int)((param_2[0x61] * -0x10 & 0xffff) * (int)(short)param_2[0x60]) >> 0x10) +
                ((int)(param_2[0x61] * -0x10 + 0x40000) >> 0x10) * (int)(short)param_2[0x60];
        uVar7 = (((int)((-iVar5 & 0xffffU) * 0x3333) >> 0x10) + (0x10000 - iVar5 >> 0x10) * 0x3333 +
                0x4ccd) * 2;
        sVar3 = FUN_ram_02d3bae2(*(int *)(param_1 + 0x21b0) << 0xf);
        iVar5 = ((int)((uVar7 & 0xffff) * (int)sVar3) >> 0x10) + ((int)uVar7 >> 0x10) * (int)sVar3;
      }
      iVar14 = *(int *)(param_1 + 0x1c08);
      iVar16 = *(int *)(param_1 + 0x1c0c);
      puVar10 = param_2 + 0x5b;
      do {
        iVar14 = iVar14 + ((int)((iVar5 - iVar14 & 0xffffU) * 0x6666) >> 0x10) +
                          (iVar5 - iVar14 >> 0x10) * 0x6666;
        iVar16 = iVar16 + ((int)((iVar4 - iVar16 & 0xffffU) * 0x6666) >> 0x10) +
                          (iVar4 - iVar16 >> 0x10) * 0x6666;
        *puVar10 = (iVar14 >> 1) + 1 >> 1;
        puVar12 = puVar10 + 1;
        puVar10[-4] = (iVar16 >> 1) + 1 >> 1;
        puVar10 = puVar12;
      } while (puVar12 != param_2 + 0x5f);
      *(int *)(param_1 + 0x1c08) = iVar14;
      *(int *)(param_1 + 0x1c0c) = iVar16;
      return;
    }
    iVar5 = *(int *)(param_1 + 0x11e0);
    iVar16 = *(int *)(param_1 + 0x11fc) + iVar5 * -3 >> 1;
    FUN_ram_02d3c978(local_168,local_164,1,iVar16);
    FUN_ram_02d10ba6(local_168 + iVar16 * 2,iVar16 * 2 + local_164,iVar5 * 6);
    iVar5 = (iVar16 + iVar5 * 3) * 2;
    FUN_ram_02d3c978(local_168 + iVar5,iVar5 + local_164,2,iVar16);
    local_164 = local_164 + *(int *)(param_1 + 0x11ec) * 2;
    if (*(int *)(param_1 + 0x1240) < 1) {
      FUN_ram_02d3cabe(local_94,&local_15c,local_168,*(undefined4 *)(param_1 + 0x11fc),
                       *(int *)(param_1 + 0x121c) + 1,local_198);
    }
    else {
      FUN_ram_02d3c7de(local_94,&local_15c,local_168,local_16c,*(undefined4 *)(param_1 + 0x11fc),
                       *(undefined4 *)(param_1 + 0x121c));
    }
    iVar5 = ((int)((local_94[0] >> 4 & 0xffffU) * 0x1f) >> 0x10) + (local_94[0] >> 0x14) * 0x1f;
    local_94[0] = (iVar5 * (uint)(0 < iVar5) | (uint)(iVar5 < 1)) + local_94[0];
    local_158 = FUN_ram_02d3da74(auStack_154,local_94,*(undefined4 *)(param_1 + 0x121c));
    puVar12 = auStack_fc + 2;
    FUN_ram_02d3cb4e(puVar12,auStack_154,*(undefined4 *)(param_1 + 0x121c));
    uVar7 = -local_15c;
    if ((uVar7 & 1) != 0) {
      uVar7 = ~local_15c;
      local_158 = local_158 >> 1;
    }
    iVar5 = FUN_ram_02d3bae2(local_158);
    uVar15 = 0x10 - ((int)uVar7 >> 1);
    uVar17 = -0x80000000 >> (uVar15 & 0x1f);
    uVar7 = 0x7fffffff >> (uVar15 & 0x1f);
    if ((int)uVar7 < (int)uVar17) {
      if ((int)uVar17 < iVar5) {
        uVar7 = uVar17;
      }
      else {
        uVar7 = uVar7 * (iVar5 <= (int)uVar7) | iVar5 * (uint)((int)uVar7 < iVar5);
      }
    }
    else if (iVar5 <= (int)uVar7) {
      uVar7 = uVar17 * (iVar5 <= (int)uVar17) | iVar5 * (uint)((int)uVar17 < iVar5);
    }
    iVar5 = *(int *)(param_1 + 0x1240);
    uVar7 = uVar7 << (uVar15 & 0x1f);
    *puVar10 = uVar7;
    if (0 < iVar5) {
      uVar15 = auStack_fc[*(int *)(param_1 + 0x121c) + 1];
      iVar5 = *(int *)(param_1 + 0x121c) + -2;
      while( true ) {
        if (iVar5 < 0) break;
        puVar8 = puVar12 + iVar5;
        iVar5 = iVar5 + -1;
        uVar15 = ((int)((uVar15 & 0xffff) * (int)(short)local_1a0) >> 0x10) +
                 ((int)uVar15 >> 0x10) * (int)(short)local_1a0 + *puVar8;
      }
      iVar5 = FUN_ram_02d3ba42(((int)((uVar15 & 0xffff) * local_190) >> 0x10) +
                               ((int)uVar15 >> 0x10) * local_190 + 0x1000000,0x28);
      iVar16 = (int)(short)iVar5;
      if ((int)uVar7 < 0x4000) {
        uVar7 = ((int)((uVar7 & 0xffff) * iVar16) >> 0x10) + ((int)uVar7 >> 0x10) * iVar16 +
                uVar7 * ((iVar5 >> 0xf) + 1 >> 1);
      }
      else {
        uVar7 = (uVar7 & 1) + ((int)uVar7 >> 1);
        uVar7 = ((int)((uVar7 & 0xffff) * iVar16) >> 0x10) + ((int)uVar7 >> 0x10) * iVar16 +
                uVar7 * ((iVar5 >> 0xf) + 1 >> 1);
        *puVar10 = uVar7;
        if ((int)uVar7 < 0x3fffffff) {
          uVar7 = uVar7 * 2;
        }
        else {
          uVar7 = 0x7fffffff;
        }
      }
      *puVar10 = uVar7;
    }
    FUN_ram_02d44434(puVar12,*(undefined4 *)(param_1 + 0x121c),local_194);
    if (*(int *)(param_1 + 0x1240) < 1) {
      FUN_ram_02d4462c(local_170,puVar12,0xd,0x18,*(undefined4 *)(param_1 + 0x121c));
    }
    else {
      iVar16 = *(int *)(param_1 + 0x121c);
      local_18c = auStack_fc + iVar16;
      local_184 = iVar16 + -1;
      puVar8 = local_18c;
      for (iVar5 = local_184; 0 < iVar5; iVar5 = iVar5 + -1) {
        *puVar8 = ((int)((puVar8[1] & 0xffff) * (int)sVar3) >> 0x10) +
                  ((int)puVar8[1] >> 0x10) * (int)sVar3 + *puVar8;
        puVar8 = puVar8 + -1;
      }
      uVar7 = FUN_ram_02d3b98c(local_188,
                               ((int)((auStack_fc[2] & 0xffff) * iVar4) >> 0x10) +
                               ((int)auStack_fc[2] >> 0x10) * iVar4 + 0x1000000,0x18);
      for (iVar5 = 0; iVar5 < iVar16; iVar5 = iVar5 + 1) {
        iVar14 = (int)(short)puVar12[iVar5];
        puVar12[iVar5] =
             ((int)((uVar7 & 0xffff) * iVar14) >> 0x10) + ((int)uVar7 >> 0x10) * iVar14 +
             uVar7 * (((int)puVar12[iVar5] >> 0xf) + 1 >> 1);
      }
      local_17c = 0;
      iVar5 = 0x333;
      puVar8 = auStack_fc + 2;
      local_19c = -0x3ffbe7;
      do {
        iVar14 = -1;
        for (iVar13 = 0; iVar13 < iVar16; iVar13 = iVar13 + 1) {
          uVar15 = puVar8[iVar13];
          iVar11 = ((int)uVar15 >> 0x1f ^ uVar15) + uVar15 * -0x80000000;
          if (iVar14 < iVar11) {
            local_17c = iVar13;
            iVar14 = iVar11;
          }
        }
        if (iVar14 >> 4 <= local_1a4) break;
        puVar9 = puVar8;
        for (iVar13 = 1; iVar13 < iVar16; iVar13 = iVar13 + 1) {
          uVar15 = puVar9[1];
          *puVar9 = ((int)((uVar15 & 0xffff) * iVar4) >> 0x10) + ((int)uVar15 >> 0x10) * iVar4 +
                    *puVar9;
          puVar9 = puVar9 + 1;
        }
        local_1a8 = iVar14 >> 4;
        uVar7 = FUN_ram_02d3ba42(uVar7,0x20);
        for (iVar14 = 0; iVar14 < iVar16; iVar14 = iVar14 + 1) {
          iVar13 = (int)(short)puVar8[iVar14];
          puVar8[iVar14] =
               ((int)((uVar7 & 0xffff) * iVar13) >> 0x10) + ((int)uVar7 >> 0x10) * iVar13 +
               uVar7 * (((int)puVar8[iVar14] >> 0xf) + 1 >> 1);
        }
        iVar14 = FUN_ram_02d3b98c(((int)((local_19c + local_1a8 & 0xffffU) * iVar5) >> 0x10) +
                                  (local_19c + local_1a8 >> 0x10) * iVar5,
                                  (local_17c + 1) * local_1a8,0x16);
        FUN_ram_02d44434(puVar8,iVar16,0xfd71 - iVar14);
        puVar9 = local_18c;
        for (iVar14 = local_184; 0 < iVar14; iVar14 = iVar14 + -1) {
          *puVar9 = ((int)((puVar9[1] & 0xffff) * (int)sVar3) >> 0x10) +
                    ((int)puVar9[1] >> 0x10) * (int)sVar3 + *puVar9;
          puVar9 = puVar9 + -1;
        }
        uVar7 = FUN_ram_02d3b98c(local_188,
                                 ((int)((auStack_fc[2] & 0xffff) * iVar4) >> 0x10) +
                                 ((int)auStack_fc[2] >> 0x10) * iVar4 + 0x1000000,0x18);
        for (iVar14 = 0; iVar14 < iVar16; iVar14 = iVar14 + 1) {
          iVar13 = (int)(short)puVar12[iVar14];
          puVar12[iVar14] =
               ((int)((uVar7 & 0xffff) * iVar13) >> 0x10) + ((int)uVar7 >> 0x10) * iVar13 +
               uVar7 * (((int)puVar12[iVar14] >> 0xf) + 1 >> 1);
        }
        iVar5 = iVar5 + 0x66;
      } while (iVar5 != 0x72f);
      iVar16 = *(int *)(param_1 + 0x121c);
      puVar12 = local_170;
      for (iVar5 = 0; iVar5 < iVar16; iVar5 = iVar5 + 1) {
        iVar14 = ((int)auStack_fc[iVar5 + 2] >> 10) + 1 >> 1;
        if (iVar14 < 0x8000) {
          if (iVar14 < -0x8000) {
            uVar2 = 0x8000;
          }
          else {
            uVar2 = (undefined2)iVar14;
          }
        }
        else {
          uVar2 = 0x7fff;
        }
        *(undefined2 *)puVar12 = uVar2;
        puVar12 = (uint *)((int)puVar12 + 2);
      }
    }
    local_174 = local_174 + 1;
    local_170 = local_170 + 0xc;
    puVar10 = puVar10 + 1;
  } while( true );
}
