// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c、FUN_0009a184、FUN_0009a1c8、FUN_0009a1a4、FUN_0009a418，操作全局量 DAT_000bb79c、UNK_000e56b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005df20
// 地址：0x5df20
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0005df20(uint *param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6,int param_7
            ,int param_8)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar6;
  int *piVar5;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  uint *puVar15;
  char cVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  char cVar22;
  uint uVar23;
  int iVar24;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c4;
  uint local_bc;
  uint local_b8;
  uint local_b0;
  uint local_ac;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  byte local_90;
  undefined2 local_8f;
  byte local_8c;
  undefined2 local_8b;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 auStack_70 [76];

  uVar11 = 0;
  iVar14 = 96000;
  piVar4 = &DAT_000bb79c;
  while (param_3 != iVar14) {
    uVar11 = uVar11 + 1;
    if (uVar11 == 0xf) {
      return 0xffffffff;
    }
    iVar14 = *piVar4;
    piVar4 = piVar4 + 1;
  }
  iVar12 = 0;
  iVar14 = 1;
  while (param_2 != iVar14) {
    iVar12 = iVar12 + 1;
    if (iVar12 == 0xc) {
      return 0xffffffff;
    }
    iVar14 = *(int *)(&UNK_000e56b8 + iVar12 * 0x10);
  }
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_8f = 0;
  local_90 = 0;
  local_8c = 0;
  local_8b = 0;
  local_88 = 0;
  local_84 = 0;
  if (param_1 == (uint *)0x0) {
    iVar14 = iVar12 * 0x10;
    puVar15 = (uint *)0x8;
    local_b8 = (uint)(byte)(&DAT_000e56bf)[iVar14];
    local_c4 = (uint)(byte)(&DAT_000e56be)[iVar14];
    local_d0 = (uint)(byte)(&DAT_000e56bd)[iVar14];
    local_bc = (uint)(byte)(&DAT_000e56bc)[iVar14];
  }
  else {
    uVar7 = param_1[1];
    uVar17 = uVar7 + 4;
    if (uVar17 < 0x20) {
      param_1[1] = uVar17;
      param_4 = param_4 & 0xf | *param_1 << 4;
      *param_1 = param_4;
    }
    else {
      uVar17 = uVar7 - 0x1c;
      param_4 = param_4 & 0xf;
      FUN_00099f5c(param_1 + 2,param_4 >> (uVar17 & 0xff) | *param_1 << (0x20 - uVar7 & 0xff),0x20);
      *param_1 = param_4;
      param_1[1] = uVar17;
    }
    puVar15 = param_1 + 2;
    uVar7 = uVar17 + 2;
    if (uVar7 < 0x20) {
      param_1[1] = uVar7;
      param_5 = param_5 & 3 | param_4 << 2;
      *param_1 = param_5;
    }
    else {
      uVar7 = uVar17 - 0x1e;
      param_5 = param_5 & 3;
      FUN_00099f5c(puVar15,param_4 << (0x20 - uVar17 & 0xff) | param_5 >> (uVar7 & 0xff),0x20);
      *param_1 = param_5;
      param_1[1] = uVar7;
    }
    uVar17 = uVar7 + 4;
    if (uVar17 < 0x20) {
      param_1[1] = uVar17;
      uVar11 = uVar11 & 0xf | param_5 << 4;
      *param_1 = uVar11;
    }
    else {
      uVar17 = uVar7 - 0x1c;
      uVar11 = uVar11 & 0xf;
      FUN_00099f5c(puVar15,uVar11 >> (uVar17 & 0xff) | param_5 << (0x20 - uVar7 & 0xff),0x20);
      *param_1 = uVar11;
      param_1[1] = uVar17;
    }
    iVar14 = iVar12 * 0x10;
    uVar7 = uVar17 + 4;
    local_bc = (uint)(byte)(&DAT_000e56bc)[iVar14];
    if (uVar7 < 0x20) {
      param_1[1] = uVar7;
      uVar18 = local_bc & 0xf | uVar11 << 4;
      *param_1 = uVar18;
    }
    else {
      uVar7 = uVar17 - 0x1c;
      uVar18 = local_bc & 0xf;
      FUN_00099f5c(puVar15,uVar18 >> (uVar7 & 0xff) | uVar11 << (0x20 - uVar17 & 0xff),0x20);
      *param_1 = uVar18;
      param_1[1] = uVar7;
    }
    uVar11 = uVar7 + 4;
    local_d0 = (uint)(byte)(&DAT_000e56bd)[iVar14];
    if (uVar11 < 0x20) {
      param_1[1] = uVar11;
      uVar17 = local_d0 & 0xf | uVar18 << 4;
      *param_1 = uVar17;
    }
    else {
      uVar11 = uVar7 - 0x1c;
      uVar17 = local_d0 & 0xf;
      FUN_00099f5c(puVar15,uVar18 << (0x20 - uVar7 & 0xff) | uVar17 >> (uVar11 & 0xff),0x20);
      *param_1 = uVar17;
      param_1[1] = uVar11;
    }
    uVar7 = uVar11 + 4;
    local_c4 = (uint)(byte)(&DAT_000e56be)[iVar14];
    if (uVar7 < 0x20) {
      param_1[1] = uVar7;
      uVar18 = local_c4 & 0xf | uVar17 << 4;
      *param_1 = uVar18;
    }
    else {
      uVar7 = uVar11 - 0x1c;
      uVar18 = local_c4 & 0xf;
      FUN_00099f5c(puVar15,uVar17 << (0x20 - uVar11 & 0xff) | uVar18 >> (uVar7 & 0xff),0x20);
      *param_1 = uVar18;
      param_1[1] = uVar7;
    }
    uVar11 = uVar7 + 2;
    local_b8 = (uint)(byte)(&DAT_000e56bf)[iVar14];
    if (uVar11 < 0x20) {
      param_1[1] = uVar11;
      uVar17 = local_b8 & 3 | uVar18 << 2;
      *param_1 = uVar17;
    }
    else {
      uVar11 = uVar7 - 0x1e;
      uVar17 = local_b8 & 3;
      FUN_00099f5c(puVar15,uVar18 << (0x20 - uVar7 & 0xff) | uVar17 >> (uVar11 & 0xff),0x20);
      *param_1 = uVar17;
      param_1[1] = uVar11;
    }
    uVar7 = uVar11 + 3;
    if (uVar7 < 0x20) {
      uVar17 = uVar17 << 3;
      uVar18 = uVar11 + 7;
      *param_1 = uVar17;
      param_1[1] = uVar7;
      if (0x1f < uVar18) goto LAB_0005e99c;
LAB_0005e0ce:
      uVar17 = uVar17 << 4;
      *param_1 = uVar17;
      param_1[1] = uVar18;
    }
    else {
      uVar7 = uVar11 - 0x1d;
      uVar18 = uVar11 - 0x19;
      FUN_00099f5c(puVar15,uVar17 << (0x20 - uVar11 & 0xff),0x20);
      uVar17 = 0;
      *param_1 = 0;
      param_1[1] = uVar7;
      if (uVar18 < 0x20) goto LAB_0005e0ce;
LAB_0005e99c:
      FUN_00099f5c(puVar15,uVar17 << (0x20 - uVar7 & 0xff),0x20);
      uVar18 = uVar7 - 0x1c;
      uVar17 = 0;
      *param_1 = 0;
      param_1[1] = uVar18;
    }
    uVar11 = uVar18 + 1;
    if (uVar11 < 0x20) {
      uVar17 = uVar17 << 1;
      *param_1 = uVar17;
      param_1[1] = uVar11;
    }
    else {
      FUN_00099f5c(puVar15,uVar17 << (0x20 - uVar18 & 0xff),0x20);
      uVar11 = uVar18 - 0x1f;
      uVar17 = 0;
      *param_1 = 0;
      param_1[1] = uVar11;
    }
    if (uVar11 + 1 < 0x20) {
      *param_1 = uVar17 << 1;
      param_1[1] = uVar11 + 1;
    }
    else {
      FUN_00099f5c(puVar15,uVar17 << (0x20 - uVar11 & 0xff),0x20);
      *param_1 = 0;
      param_1[1] = uVar11 - 0x1f;
    }
    if ((param_6 == 0) || (1 < param_2 - 5U)) {
      uVar11 = param_1[1];
      if (uVar11 + 1 < 0x20) {
        param_1[1] = uVar11 + 1;
        *param_1 = *param_1 << 1;
      }
      else {
        FUN_00099f5c(puVar15,*param_1 << (0x20 - uVar11 & 0xff),0x20);
        *param_1 = 0;
        param_1[1] = uVar11 - 0x1f;
      }
    }
    else {
      uVar11 = param_1[1];
      uVar7 = uVar11 + 1;
      if (uVar7 < 0x20) {
        param_1[1] = uVar7;
        uVar17 = *param_1 << 1 | 1;
        *param_1 = uVar17;
      }
      else {
        uVar7 = uVar11 - 0x1f;
        uVar17 = 1;
        FUN_00099f5c(puVar15,1U >> (uVar7 & 0xff) | *param_1 << (0x20 - uVar11 & 0xff),0x20);
        *param_1 = 1;
        param_1[1] = uVar7;
      }
      uVar11 = uVar7 + 2;
      uVar18 = param_6 - 1U & 3;
      if (uVar11 < 0x20) {
        param_1[1] = uVar11;
        uVar18 = uVar18 | uVar17 << 2;
        *param_1 = uVar18;
      }
      else {
        uVar11 = uVar7 - 0x1e;
        FUN_00099f5c(puVar15,uVar17 << (0x20 - uVar7 & 0xff) | uVar18 >> (uVar11 & 0xff),0x20);
        *param_1 = uVar18;
        param_1[1] = uVar11;
      }
      uVar7 = (uint)(param_7 != 0);
      if (uVar11 + 1 < 0x20) {
        param_1[1] = uVar11 + 1;
        *param_1 = uVar7 | uVar18 << 1;
      }
      else {
        FUN_00099f5c(puVar15,uVar18 << (0x20 - uVar11 & 0xff) |
                             (uint)(byte)((param_7 != 0) >> (uVar11 - 0x1f & 0xff)),0x20);
        *param_1 = uVar7;
        param_1[1] = uVar11 - 0x1f;
      }
    }
  }
  pbVar13 = *(byte **)(&UNK_000e56c4 + iVar12 * 0x10);
  if (pbVar13 == (byte *)0x0) {
    local_d4 = local_d0 + local_bc;
    local_b0 = local_bc;
    local_cc = local_c4 + (local_d4 & 0xff);
    local_ac = 0;
    local_a0 = 0;
    local_9c = 0;
    local_98 = 0;
    local_94 = 0;
  }
  else {
    uVar11 = local_bc - ((uint)*pbVar13 + (uint)pbVar13[1]);
    local_b0 = uVar11 & 0xff;
    local_d4 = (local_d0 - ((uint)pbVar13[2] + (uint)pbVar13[3])) + (uVar11 & 0xff);
    local_cc = (local_c4 - ((uint)pbVar13[5] + (uint)pbVar13[4])) + (local_d4 & 0xff);
    local_ac = *pbVar13 + local_b8 + (local_cc & 0xff);
    local_a0 = (uint)pbVar13[2] + (local_ac & 0xff);
    local_ac = local_ac & 0xff;
    local_9c = (uint)pbVar13[4] + (local_a0 & 0xff);
    local_a0 = local_a0 & 0xff;
    uVar11 = (uint)pbVar13[1] + (local_9c & 0xff);
    local_9c = local_9c & 0xff;
    local_98 = uVar11 & 0xff;
    local_94 = (uint)pbVar13[3] + (uVar11 & 0xff) & 0xff;
  }
  local_cc = local_cc & 0xff;
  local_d4 = local_d4 & 0xff;
  iVar14 = local_c4 + local_d0 + local_bc;
  iVar24 = local_b8 + iVar14;
  piVar4 = (int *)(&DAT_000e56c0)[iVar12 * 4];
  if (iVar24 != 0) {
    uVar17 = 0;
    uVar11 = 0;
    cVar16 = '\0';
    iVar12 = 0;
    piVar5 = piVar4;
    uVar7 = 0;
    cVar10 = '\0';
    do {
      piVar6 = piVar5 + 1;
      iVar8 = *piVar5;
      uVar18 = uVar7;
      cVar22 = cVar10;
      if (iVar8 != 3) {
        if (iVar8 != 1) {
          cVar22 = cVar10 + '\x01';
        }
        else {
          cVar10 = cVar16;
          cVar16 = cVar16 + '\x01';
        }
        bVar2 = iVar8 == 1;
        if (iVar12 < (int)local_b0) {
LAB_0005e2d2:
          auStack_70[uVar11 - 0x10] = bVar2;
          auStack_70[uVar11 - 8] = cVar10;
          uVar11 = uVar11 + 1 & 0xff;
        }
        else if (iVar12 < (int)local_d4) {
LAB_0005e20e:
          auStack_70[uVar17 - 0x20] = bVar2;
          auStack_70[uVar17 - 0x1c] = cVar10;
          uVar17 = uVar17 + 1 & 0xff;
        }
        else {
          if ((int)local_cc <= iVar12) {
            if (iVar12 < (int)local_ac) goto LAB_0005e2d2;
            if (iVar12 < (int)local_a0) goto LAB_0005e20e;
            if ((int)local_9c <= iVar12) {
              if (iVar12 < (int)local_98) goto LAB_0005e2d2;
              if (iVar12 < (int)local_94) goto LAB_0005e20e;
            }
          }
          uVar18 = uVar7 + 1 & 0xff;
          auStack_70[uVar7 - 0x18] = bVar2;
          auStack_70[uVar7 - 0x14] = cVar10;
        }
      }
      iVar12 = iVar12 + 1;
      piVar5 = piVar6;
      uVar7 = uVar18;
      cVar10 = cVar22;
    } while (piVar4 + iVar24 != piVar6);
  }
  if (local_bc == 0) {
    uVar11 = param_1[1];
  }
  else {
    uVar11 = param_1[1];
    pbVar9 = (byte *)((int)&local_80 + local_bc);
    pbVar19 = (byte *)&local_78;
    pbVar20 = (byte *)&local_80;
    do {
      while( true ) {
        pbVar21 = pbVar20 + 1;
        uVar17 = uVar11 + 1;
        uVar7 = *pbVar20 & 1;
        if (uVar17 < 0x20) {
          param_1[1] = uVar17;
          uVar7 = uVar7 | *param_1 << 1;
          *param_1 = uVar7;
        }
        else {
          uVar17 = uVar11 - 0x1f;
          FUN_00099f5c(puVar15,*param_1 << (0x20 - uVar11 & 0xff) | uVar7 >> (uVar17 & 0xff),0x20);
          *param_1 = uVar7;
          param_1[1] = uVar17;
        }
        uVar11 = uVar17 + 4;
        bVar1 = *pbVar19;
        pbVar20 = pbVar21;
        if (0x1f < uVar11) break;
        pbVar19 = pbVar19 + 1;
        *param_1 = bVar1 & 0xf | uVar7 << 4;
        param_1[1] = uVar11;
        if (pbVar9 == pbVar21) goto LAB_0005e31a;
      }
      uVar11 = uVar17 - 0x1c;
      uVar18 = bVar1 & 0xf;
      pbVar19 = pbVar19 + 1;
      FUN_00099f5c(puVar15,uVar18 >> (uVar11 & 0xff) | uVar7 << (0x20 - uVar17 & 0xff),0x20);
      *param_1 = uVar18;
      param_1[1] = uVar11;
    } while (pbVar9 != pbVar21);
  }
LAB_0005e31a:
  if (local_d0 != 0) {
    iVar12 = 0;
    do {
      uVar7 = uVar11 + 1;
      if (param_1 != (uint *)0x0) {
        uVar17 = (byte)auStack_70[iVar12 + -0x20] & 1;
        if (uVar7 < 0x20) {
          param_1[1] = uVar7;
          uVar17 = uVar17 | *param_1 << 1;
          *param_1 = uVar17;
        }
        else {
          uVar7 = uVar11 - 0x1f;
          FUN_00099f5c(puVar15,*param_1 << (0x20 - uVar11 & 0xff) | uVar17 >> (uVar7 & 0xff),0x20);
          *param_1 = uVar17;
          param_1[1] = uVar7;
        }
        uVar11 = uVar7 + 4;
        if (uVar11 < 0x20) {
          *param_1 = (byte)auStack_70[iVar12 + -0x1c] & 0xf | uVar17 << 4;
          param_1[1] = uVar11;
        }
        else {
          uVar11 = uVar7 - 0x1c;
          uVar18 = (byte)auStack_70[iVar12 + -0x1c] & 0xf;
          FUN_00099f5c(puVar15,uVar18 >> (uVar11 & 0xff) | uVar17 << (0x20 - uVar7 & 0xff),0x20);
          *param_1 = uVar18;
          param_1[1] = uVar11;
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)local_d0);
  }
  if (local_c4 != 0) {
    pbVar19 = (byte *)&local_84;
    pbVar9 = (byte *)((int)&local_88 + local_c4);
    pbVar20 = (byte *)&local_88;
    do {
      while( true ) {
        pbVar21 = pbVar20 + 1;
        uVar7 = uVar11 + 1;
        if (param_1 != (uint *)0x0) break;
LAB_0005e3c6:
        pbVar19 = pbVar19 + 1;
        pbVar20 = pbVar21;
        if (pbVar9 == pbVar21) goto LAB_0005e458;
      }
      uVar17 = *pbVar20 & 1;
      if (uVar7 < 0x20) {
        param_1[1] = uVar7;
        uVar17 = uVar17 | *param_1 << 1;
        *param_1 = uVar17;
      }
      else {
        uVar7 = uVar11 - 0x1f;
        FUN_00099f5c(puVar15,*param_1 << (0x20 - uVar11 & 0xff) | uVar17 >> (uVar7 & 0xff),0x20);
        *param_1 = uVar17;
        param_1[1] = uVar7;
      }
      uVar11 = uVar7 + 4;
      if (uVar11 < 0x20) {
        *param_1 = *pbVar19 & 0xf | uVar17 << 4;
        param_1[1] = uVar11;
        goto LAB_0005e3c6;
      }
      uVar11 = uVar7 - 0x1c;
      uVar18 = *pbVar19 & 0xf;
      pbVar19 = pbVar19 + 1;
      FUN_00099f5c(puVar15,uVar18 >> (uVar11 & 0xff) | uVar17 << (0x20 - uVar7 & 0xff),0x20);
      *param_1 = uVar18;
      param_1[1] = uVar11;
      pbVar20 = pbVar21;
    } while (pbVar9 != pbVar21);
  }
LAB_0005e458:
  if (local_b8 != 0) {
    uVar7 = 0;
    do {
      while( true ) {
        uVar18 = uVar7 & 0xf;
        uVar17 = uVar11 + 4;
        uVar23 = 0x20 - uVar11;
        if (param_1 != (uint *)0x0) break;
LAB_0005e476:
        uVar7 = uVar7 + 1;
        if (uVar7 == local_b8) goto LAB_0005e4b8;
      }
      uVar11 = uVar11 - 0x1c;
      if (uVar17 < 0x20) {
        param_1[1] = uVar17;
        *param_1 = uVar18 | *param_1 << 4;
        uVar11 = uVar17;
        goto LAB_0005e476;
      }
      uVar7 = uVar7 + 1;
      FUN_00099f5c(puVar15,*param_1 << (uVar23 & 0xff) | uVar18 >> (uVar11 & 0xff),0x20);
      *param_1 = uVar18;
      param_1[1] = uVar11;
    } while (uVar7 != local_b8);
  }
LAB_0005e4b8:
  if (param_1[9] == 0) {
    FUN_0009a184(puVar15,uVar11);
    uVar11 = param_1[9];
LAB_0005eb2a:
    *param_1 = 0;
    param_1[1] = 0;
    if (uVar11 != 0) goto LAB_0005e4ca;
    iVar12 = FUN_0009a1c8(puVar15);
    FUN_0009a1a4(puVar15,iVar12 - param_8 & 7,(char)param_1[9]);
  }
  else {
    if (uVar11 != 0) {
      FUN_00099f5c(puVar15,*param_1,uVar11);
      uVar11 = param_1[9];
      goto LAB_0005eb2a;
    }
    *param_1 = 0;
    param_1[1] = 0;
LAB_0005e4ca:
    iVar12 = FUN_0009a1c8(puVar15);
    FUN_00099f5c(puVar15,0,param_8 - iVar12 & 7);
  }
  if (pbVar13 == (byte *)0x0) {
    uVar11 = param_1[1];
    if (uVar11 + 8 < 0x20) {
      param_1[1] = uVar11 + 8;
      *param_1 = *param_1 << 8;
      return 0;
    }
    FUN_00099f5c(puVar15,*param_1 << (0x20 - uVar11 & 0xff),0x20);
    *param_1 = 0;
    param_1[1] = uVar11 - 0x18;
    return 0;
  }
  uVar11 = param_1[1];
  uVar7 = (iVar14 * 2 + 7 >> 3) + 2;
  if (uVar11 + 8 < 0x20) {
    param_1[1] = uVar11 + 8;
    *param_1 = uVar7 & 0xff | *param_1 << 8;
  }
  else {
    uVar7 = uVar7 & 0xff;
    FUN_00099f5c(puVar15,uVar7 >> (uVar11 - 0x18 & 0xff) | *param_1 << (0x20 - uVar11 & 0xff),0x20);
    *param_1 = uVar7;
    param_1[1] = uVar11 - 0x18;
  }
  FUN_0009a418(auStack_70,7,0xff,8);
  uVar3 = FUN_0009a48c(auStack_70,param_1,0);
  uVar7 = param_1[1];
  uVar11 = uVar7 + 8;
  if (uVar11 < 0x20) {
    param_1[1] = uVar11;
    *param_1 = *param_1 << 8 | 0xac;
  }
  else {
    uVar11 = uVar7 - 0x18;
    FUN_00099f5c(puVar15,*param_1 << (0x20 - uVar7 & 0xff) | 0xacU >> (uVar11 & 0xff),0x20);
    *param_1 = 0xac;
    param_1[1] = uVar11;
  }
  uVar7 = (uint)*pbVar13;
  uVar17 = (uint)pbVar13[1];
  if (0 < (int)((local_bc - uVar7) - uVar17)) {
    iVar14 = 0;
    uVar18 = uVar11;
    do {
      uVar11 = uVar18 + 2;
      if (uVar11 < 0x20) {
        param_1[1] = uVar11;
        *param_1 = *param_1 << 2;
      }
      else {
        FUN_00099f5c(puVar15,*param_1 << (0x20 - uVar18 & 0xff),0x20);
        *param_1 = 0;
        param_1[1] = uVar18 - 0x1e;
        uVar11 = uVar18 - 0x1e;
      }
      uVar7 = (uint)*pbVar13;
      iVar14 = iVar14 + 1;
      uVar17 = (uint)pbVar13[1];
      uVar18 = uVar11;
    } while (iVar14 < (int)((local_bc - uVar7) - uVar17));
  }
  if (uVar7 != 0) {
    iVar14 = 0;
    uVar7 = uVar11;
    do {
      while( true ) {
        uVar11 = uVar7 + 2;
        uVar17 = uVar7 - 0x1e;
        if (uVar11 < 0x20) break;
        iVar14 = iVar14 + 1;
        FUN_00099f5c(puVar15,1U >> (uVar17 & 0xff) | *param_1 << (0x20 - uVar7 & 0xff),0x20);
        *param_1 = 1;
        param_1[1] = uVar17;
        uVar7 = uVar17;
        uVar11 = uVar17;
        if ((int)(uint)*pbVar13 <= iVar14) goto LAB_0005e64a;
      }
      param_1[1] = uVar11;
      iVar14 = iVar14 + 1;
      *param_1 = *param_1 << 2 | 1;
      uVar7 = uVar11;
    } while (iVar14 < (int)(uint)*pbVar13);
LAB_0005e64a:
    uVar17 = (uint)pbVar13[1];
  }
  if (uVar17 != 0) {
    iVar14 = 0;
    uVar7 = uVar11;
    do {
      while( true ) {
        uVar11 = uVar7 + 2;
        uVar17 = uVar7 - 0x1e;
        if (uVar11 < 0x20) break;
        iVar14 = iVar14 + 1;
        FUN_00099f5c(puVar15,2U >> (uVar17 & 0xff) | *param_1 << (0x20 - uVar7 & 0xff),0x20);
        *param_1 = 2;
        param_1[1] = uVar17;
        uVar7 = uVar17;
        uVar11 = uVar17;
        if ((int)(uint)pbVar13[1] <= iVar14) goto LAB_0005e6b2;
      }
      param_1[1] = uVar11;
      iVar14 = iVar14 + 1;
      *param_1 = *param_1 << 2 | 2;
      uVar7 = uVar11;
    } while (iVar14 < (int)(uint)pbVar13[1]);
  }
LAB_0005e6b2:
  uVar7 = (uint)pbVar13[2];
  uVar17 = (uint)pbVar13[3];
  if (0 < (int)((local_d0 - uVar7) - uVar17)) {
    iVar14 = 0;
    uVar18 = uVar11;
    do {
      uVar11 = uVar18 + 2;
      if (uVar11 < 0x20) {
        param_1[1] = uVar11;
        *param_1 = *param_1 << 2;
      }
      else {
        FUN_00099f5c(puVar15,*param_1 << (0x20 - uVar18 & 0xff),0x20);
        *param_1 = 0;
        param_1[1] = uVar18 - 0x1e;
        uVar11 = uVar18 - 0x1e;
      }
      uVar7 = (uint)pbVar13[2];
      iVar14 = iVar14 + 1;
      uVar17 = (uint)pbVar13[3];
      uVar18 = uVar11;
    } while (iVar14 < (int)((local_d0 - uVar7) - uVar17));
  }
  if (uVar7 != 0) {
    iVar14 = 0;
    uVar7 = uVar11;
    do {
      while( true ) {
        uVar11 = uVar7 + 2;
        uVar17 = uVar7 - 0x1e;
        if (uVar11 < 0x20) break;
        iVar14 = iVar14 + 1;
        FUN_00099f5c(puVar15,1U >> (uVar17 & 0xff) | *param_1 << (0x20 - uVar7 & 0xff),0x20);
        *param_1 = 1;
        param_1[1] = uVar17;
        uVar7 = uVar17;
        uVar11 = uVar17;
        if ((int)(uint)pbVar13[2] <= iVar14) goto LAB_0005e774;
      }
      param_1[1] = uVar11;
      iVar14 = iVar14 + 1;
      *param_1 = *param_1 << 2 | 1;
      uVar7 = uVar11;
    } while (iVar14 < (int)(uint)pbVar13[2]);
LAB_0005e774:
    uVar17 = (uint)pbVar13[3];
  }
  if (uVar17 != 0) {
    iVar14 = 0;
    uVar7 = uVar11;
    do {
      while( true ) {
        uVar11 = uVar7 + 2;
        uVar17 = uVar7 - 0x1e;
        if (uVar11 < 0x20) break;
        iVar14 = iVar14 + 1;
        FUN_00099f5c(puVar15,2U >> (uVar17 & 0xff) | *param_1 << (0x20 - uVar7 & 0xff),0x20);
        *param_1 = 2;
        param_1[1] = uVar17;
        uVar7 = uVar17;
        uVar11 = uVar17;
        if ((int)(uint)pbVar13[3] <= iVar14) goto LAB_0005e7dc;
      }
      param_1[1] = uVar11;
      iVar14 = iVar14 + 1;
      *param_1 = *param_1 << 2 | 2;
      uVar7 = uVar11;
    } while (iVar14 < (int)(uint)pbVar13[3]);
  }
LAB_0005e7dc:
  uVar7 = (uint)pbVar13[4];
  uVar17 = (uint)pbVar13[5];
  if (0 < (int)((local_c4 - uVar7) - uVar17)) {
    iVar14 = 0;
    uVar18 = uVar11;
    do {
      uVar11 = uVar18 + 2;
      if (uVar11 < 0x20) {
        param_1[1] = uVar11;
        *param_1 = *param_1 << 2;
      }
      else {
        FUN_00099f5c(puVar15,*param_1 << (0x20 - uVar18 & 0xff),0x20);
        *param_1 = 0;
        param_1[1] = uVar18 - 0x1e;
        uVar11 = uVar18 - 0x1e;
      }
      uVar7 = (uint)pbVar13[4];
      iVar14 = iVar14 + 1;
      uVar17 = (uint)pbVar13[5];
      uVar18 = uVar11;
    } while (iVar14 < (int)((local_c4 - uVar7) - uVar17));
  }
  if (uVar7 != 0) {
    iVar14 = 0;
    uVar7 = uVar11;
    do {
      while( true ) {
        uVar11 = uVar7 + 2;
        uVar17 = uVar7 - 0x1e;
        if (uVar11 < 0x20) break;
        iVar14 = iVar14 + 1;
        FUN_00099f5c(puVar15,1U >> (uVar17 & 0xff) | *param_1 << (0x20 - uVar7 & 0xff),0x20);
        *param_1 = 1;
        param_1[1] = uVar17;
        uVar7 = uVar17;
        uVar11 = uVar17;
        if ((int)(uint)pbVar13[4] <= iVar14) goto LAB_0005e89e;
      }
      param_1[1] = uVar11;
      iVar14 = iVar14 + 1;
      *param_1 = *param_1 << 2 | 1;
      uVar7 = uVar11;
    } while (iVar14 < (int)(uint)pbVar13[4]);
LAB_0005e89e:
    uVar17 = (uint)pbVar13[5];
  }
  if (uVar17 != 0) {
    iVar14 = 0;
    uVar7 = uVar11;
    do {
      while( true ) {
        uVar11 = uVar7 + 2;
        uVar17 = uVar7 - 0x1e;
        if (uVar11 < 0x20) break;
        iVar14 = iVar14 + 1;
        FUN_00099f5c(puVar15,2U >> (uVar17 & 0xff) | *param_1 << (0x20 - uVar7 & 0xff),0x20);
        *param_1 = 2;
        param_1[1] = uVar17;
        uVar11 = uVar17;
        uVar7 = uVar17;
        if ((int)(uint)pbVar13[5] <= iVar14) goto LAB_0005e904;
      }
      param_1[1] = uVar11;
      iVar14 = iVar14 + 1;
      *param_1 = *param_1 << 2 | 2;
      uVar7 = uVar11;
    } while (iVar14 < (int)(uint)pbVar13[5]);
  }
LAB_0005e904:
  if (param_1[9] == 0) {
    FUN_0009a184(puVar15,uVar11);
    uVar11 = param_1[9];
LAB_0005ec46:
    *param_1 = 0;
    param_1[1] = 0;
    if (uVar11 == 0) {
      iVar14 = FUN_0009a1c8(puVar15);
      FUN_0009a1a4(puVar15,iVar14 - param_8 & 7,(char)param_1[9]);
      goto LAB_0005e92c;
    }
  }
  else {
    if (uVar11 != 0) {
      FUN_00099f5c(puVar15,*param_1,uVar11);
      uVar11 = param_1[9];
      goto LAB_0005ec46;
    }
    *param_1 = 0;
    param_1[1] = 0;
  }
  iVar14 = FUN_0009a1c8(puVar15);
  FUN_00099f5c(puVar15,0,param_8 - iVar14 & 7);
LAB_0005e92c:
  FUN_0009a504(auStack_70,param_1,uVar3);
  uVar11 = FUN_0009a9b4(auStack_70);
  uVar7 = param_1[1];
  if (uVar7 + 8 < 0x20) {
    param_1[1] = uVar7 + 8;
    *param_1 = uVar11 & 0xff | *param_1 << 8;
  }
  else {
    FUN_00099f5c(puVar15,(uVar11 & 0xff) >> (uVar7 - 0x18 & 0xff) |
                         *param_1 << (0x20 - uVar7 & 0xff),0x20);
    *param_1 = uVar11 & 0xff;
    param_1[1] = uVar7 - 0x18;
  }
  return 0;
}
