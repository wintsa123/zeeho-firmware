// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001789c、FUN_00031dac、FUN_00036c28、FUN_000317d0、opus_packet_pad，操作全局量 LAB_0003219e、LAB_000320a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00031fb0
// 地址：0x31fb0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_00031fb0(int *param_1,int param_2,int param_3,undefined1 *param_4,int param_5,
                undefined1 *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  short sVar1;
  longlong lVar2;
  undefined1 uVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  short *psVar13;
  short *psVar12;
  undefined4 uVar14;
  size_t sVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  char *pcVar23;
  undefined2 uVar24;
  int iVar25;
  short *psVar26;
  int *piVar27;
  int iVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  int *piVar32;
  int *piVar33;
  bool bVar34;
  bool bVar35;
  uint auStack_218 [10];
  undefined1 auStack_1f0 [4];
  int *local_1ec;
  undefined1 *local_1e8;
  undefined1 *local_1e4;
  uint local_1e0;
  undefined1 *local_1dc;
  int local_1d8;
  uint local_1d4;
  uint local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  int local_1c0;
  uint local_1bc;
  int local_1b8;
  undefined1 *local_1b4;
  int local_1b0;
  uint *local_1ac;
  int *local_1a8;
  int local_1a4;
  int *local_1a0;
  uint local_19c;
  undefined1 *local_198;
  int *local_194;
  undefined1 *local_190;
  int local_18c;
  undefined1 *local_188;
  undefined1 *local_184;
  undefined1 *local_180;
  int *local_17c;
  uint local_178;
  int local_174;
  uint local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  int local_158;
  int aiStack_154 [76];

  local_1ac = &local_170;
  param_1[0x21f] = 0;
  local_170 = 0;
  local_174 = 0x4fc;
  if (param_5 < 0x4fd) {
    local_174 = param_5;
  }
  iVar18 = param_1[0x21];
  if (((((param_1[0x24] == 0) && (param_3 * 400 != iVar18)) && (iVar18 != param_3 * 200)) &&
      ((iVar18 != param_3 * 100 && (iVar18 != param_3 * 0x32)))) &&
     ((iVar18 != param_3 * 0x19 && (param_3 * 0x32 != iVar18 * 3)))) {
    return -1;
  }
  local_1a0 = (int *)(uint)(param_3 * 400 < iVar18);
  if (param_5 < 1) {
    local_1a0 = (int *)0x1;
  }
  if (local_1a0 != (int *)0x0) {
    return -1;
  }
  local_1a8 = &local_16c;
  local_184 = (undefined1 *)(*param_1 + (int)param_1);
  if (param_1[0x18] == 0x803) {
    local_198 = (undefined1 *)0x0;
  }
  else {
    local_198 = (undefined1 *)param_1[0x1a];
  }
  local_188 = (undefined1 *)param_1[0x27];
  iVar18 = param_1[1];
  local_190 = param_4;
  local_178 = param_2;
  FUN_0001789c(local_184,0x271f);
  param_1[0x20] = -1;
  if ((param_1[0x19] == 2) && (param_1[0x1b] != 1)) {
    sVar4 = FUN_00031dac(local_178,param_3,param_1[0x21],param_1 + 0x3b);
  }
  else {
    sVar4 = 0;
  }
  iVar25 = param_1[0x21];
  local_180 = (undefined1 *)iVar25;
  if (param_3 == 0) {
    iVar28 = param_1[0x26];
    iVar5 = iVar25 / 400;
    if (iVar28 == -1000) goto LAB_0003219e;
LAB_000320a8:
    if (iVar28 == -1) {
      iVar28 = FUN_00036c28(iVar25 * local_174 * 8,iVar5);
    }
  }
  else {
    iVar28 = param_1[0x26];
    iVar5 = param_3;
    if (iVar28 != -1000) goto LAB_000320a8;
LAB_0003219e:
    iVar7 = param_1[0x19];
    iVar28 = FUN_00036c28(iVar25 * 0x3c,iVar5);
    iVar28 = iVar7 * iVar25 + iVar28;
  }
  param_1[0x25] = iVar28;
  local_17c = (int *)FUN_00036c28(iVar25,param_3);
  local_19c = param_1[0x22];
  if (local_19c == 0) {
    iVar5 = FUN_00036c28(iVar25 * 3,param_3);
    uVar9 = iVar28 * 3;
    uVar22 = uVar9 & ~((int)uVar9 >> 0x20);
    if ((int)uVar9 < 0) {
      uVar22 = uVar9 + 7;
    }
    iVar28 = FUN_00036c28(iVar5 / 2 + ((int)uVar22 >> 3),iVar5);
    if (iVar28 <= local_174) {
      local_174 = iVar28;
    }
    param_1[0x25] = (local_174 * iVar5 * 8) / 3;
  }
  if ((local_174 < 3) || (iVar5 = param_1[0x25], iVar5 < (int)local_17c * 0x18)) {
LAB_0003214e:
    iVar18 = param_1[0x33];
    iVar25 = param_1[0x37];
    if (iVar25 == 0) {
      iVar25 = 0x44d;
    }
    if (iVar18 == 0) {
      iVar18 = 1000;
    }
    if ((int)local_17c < 0x65) {
      if ((int)local_17c < 0x32) {
        iVar18 = 1000;
        if (0x44e < iVar25) {
          iVar25 = 0x44f;
        }
      }
      else {
        bVar35 = iVar25 == 0x450;
        if (0x44f < iVar25) {
          bVar35 = iVar18 == 1000;
        }
        if (bVar35) {
          iVar25 = 0x44f;
          iVar18 = 1000;
        }
        else if ((iVar25 == 0x44e) && (iVar18 == 0x3ea)) {
          iVar18 = 0x3ea;
          iVar25 = 0x44d;
        }
        else {
          bVar35 = iVar25 == 0x450;
          if (iVar25 < 0x451) {
            bVar35 = iVar18 == 0x3e9;
          }
          if (bVar35) {
            iVar25 = 0x450;
          }
        }
      }
    }
    else if (iVar25 == 0x44e) {
      iVar25 = 0x44d;
      iVar18 = 0x3ea;
    }
    else {
      iVar18 = 0x3ea;
    }
    uVar3 = FUN_000317d0(iVar18,local_17c,iVar25,param_1[0x2b]);
    iVar18 = local_174;
    *local_190 = uVar3;
    if (param_1[0x22] != 0) {
      return 1;
    }
    iVar25 = opus_packet_pad(local_190,1,local_174);
    if (iVar25 == 0) {
      iVar25 = iVar18;
    }
    return iVar25;
  }
  if ((int)local_17c < 0x32) {
    local_1c8 = (int)local_17c * local_174;
    bVar35 = SBORROW4(iVar5,0x960);
    iVar28 = iVar5 + -0x960;
    if (0x95f < iVar5) {
      bVar35 = SBORROW4(local_1c8,300);
      iVar28 = local_1c8 + -300;
    }
    if (iVar28 < 0 != bVar35) goto LAB_0003214e;
  }
  local_1c8 = (int)local_17c * local_174;
  iVar28 = param_1[0x19];
  iVar7 = (int)local_17c + -0x32;
  local_1d0 = local_1c8 * 8;
  iVar19 = iVar5 - iVar7 * (iVar28 * 0x28 + 0x14);
  if (param_1[0x1c] == 0xbb9) {
    iVar8 = param_1[0x18];
    local_1a4 = 0x7f;
  }
  else if (param_1[0x1c] == 0xbba) {
    iVar8 = param_1[0x18];
    local_1a4 = 0;
  }
  else if (param_1[0x20] < 0) {
    iVar8 = param_1[0x18];
    if (iVar8 == 0x800) {
      local_1a4 = 0x73;
    }
    else {
      local_1a4 = 0x30;
    }
  }
  else {
    iVar8 = param_1[0x18];
    local_1a4 = param_1[0x20] * 0x147 >> 8;
    if ((iVar8 == 0x801) && (0x72 < local_1a4)) {
      local_1a4 = 0x73;
    }
  }
  iVar20 = param_1[0x1b];
  if (iVar20 == -1000) {
    if (iVar28 != 2) goto LAB_000322aa;
    if (param_1[0x2b] == 2) {
      iVar20 = 29000;
    }
    else {
      iVar20 = 31000;
    }
    if (iVar20 < iVar19) {
      iVar10 = 100;
    }
    else {
      iVar10 = 0x3c;
    }
    local_1b0 = iVar5 - iVar10 * iVar7;
    if (iVar19 <= iVar20) {
      iVar28 = 1;
    }
    param_1[0x2b] = iVar28;
  }
  else if (iVar28 == 2) {
    param_1[0x2b] = iVar20;
    local_1b0 = iVar5 - iVar7 * (iVar20 * 0x28 + 0x14);
    iVar28 = iVar20;
  }
  else {
LAB_000322aa:
    param_1[0x2b] = iVar28;
    local_1b0 = iVar19;
  }
  if (iVar8 == 0x803) {
    param_1[0x33] = 0x3ea;
    local_18c = param_1[0x34];
  }
  else {
    iVar7 = param_1[0x1f];
    if (iVar7 == -1000) {
      iVar7 = (int)((ulonglong)((longlong)(short)(0x7fff - sVar4) * 16000) >> 0x10) * 2 +
              (int)((ulonglong)((longlong)sVar4 * 16000) >> 0x10) * 2;
      local_18c = param_1[0x34];
      iVar7 = iVar7 + (local_1a4 * local_1a4 *
                       (((int)((ulonglong)((longlong)(short)(0x7fff - sVar4) * 64000) >> 0x10) * 2 +
                        (int)((ulonglong)((longlong)sVar4 * 36000) >> 0x10) * 2) - iVar7) >> 0xe);
      if (iVar8 == 0x800) {
        iVar7 = iVar7 + 8000;
      }
      if (local_18c == 0x3ea) {
        iVar7 = iVar7 + -4000;
      }
      else if (0 < local_18c) {
        iVar7 = iVar7 + 4000;
      }
      if (local_1b0 < iVar7) {
        iVar7 = 1000;
      }
      else {
        iVar7 = 0x3ea;
      }
      param_1[0x33] = iVar7;
      if ((param_1[0xc] == 0) || (param_1[10] <= 0x80 - local_1a4 >> 4)) {
        bVar35 = param_1[0xd] != 0;
        iVar19 = 0;
        if (bVar35) {
          iVar19 = local_1a4 + -100;
        }
        if ((bVar35 && local_1a4 != 100) && iVar19 < 0 == (bVar35 && SBORROW4(local_1a4,100)))
        goto LAB_00033200;
        goto LAB_000322ce;
      }
      param_1[0x33] = 1000;
      bVar35 = param_1[0xd] != 0;
      iVar7 = 0;
      if (bVar35) {
        iVar7 = local_1a4 + -100;
      }
      if ((bVar35 && local_1a4 != 100) && iVar7 < 0 == (bVar35 && SBORROW4(local_1a4,100))) {
LAB_00033200:
        param_1[0x33] = 1000;
      }
    }
    else {
      local_18c = param_1[0x34];
      param_1[0x33] = iVar7;
LAB_000322ce:
      if (iVar7 == 0x3ea) goto LAB_000322f4;
    }
    if (param_3 < iVar25 / 100) {
      param_1[0x33] = 0x3ea;
    }
  }
LAB_000322f4:
  if (param_1[0x29] != 0) {
    param_1[0x33] = 0x3ea;
  }
  iVar7 = 12000;
  if ((int)local_17c < 0x33) {
    iVar7 = 8000;
  }
  iVar7 = FUN_00036c28(param_3 * iVar7,iVar25 << 3);
  if (local_174 < iVar7) {
    iVar7 = 0x3ea;
    param_1[0x33] = 0x3ea;
  }
  else {
    iVar7 = param_1[0x33];
  }
  local_1cc = (int)param_1 + iVar18;
  if (((iVar28 == 1) && (param_1[0x35] == 2)) && (param_1[0x10] == 0)) {
    if (iVar7 == 0x3ea) {
      if (0 < local_18c) goto LAB_0003340c;
      goto LAB_00032356;
    }
    if (local_18c != 0x3ea) {
      param_1[0x10] = 1;
      param_1[0x2b] = 2;
      goto LAB_00032356;
    }
LAB_0003344e:
    local_1e0 = param_1[0x38];
    if (local_1e0 != 0) {
      local_1bc = 0;
      goto LAB_00032366;
    }
    local_1c4 = FUN_00036c28((iVar25 / 200) * local_174,param_3 + iVar25 / 200,iVar25 * 0x51eb851f);
    if (0x100 < local_1c4) {
      local_1c4 = 0x101;
    }
    if (local_19c != 0) {
      local_1bc = local_1e0;
      local_19c = 1;
      goto LAB_000323a4;
    }
    local_1bc = local_19c;
    local_19c = 1;
LAB_0003371a:
    local_194 = aiStack_154;
    local_1d4 = 1;
    local_1e0 = 1;
    FUN_00020a7c(local_1cc,param_1[0x2a]);
    iVar7 = param_1[0x33];
    local_180 = (undefined1 *)param_1[0x21];
    bVar35 = iVar7 != 0x3ea;
  }
  else {
    param_1[0x10] = 0;
    if (local_18c < 1) {
LAB_00032356:
      if (param_1[0x38] != 0) {
LAB_00032360:
        local_1bc = 0;
LAB_00032366:
        param_1[0x38] = 0;
        local_1c4 = FUN_00036c28(local_174 * (iVar25 / 200),iVar25 / 200 + param_3);
        if (0x100 < local_1c4) {
          local_1c4 = 0x101;
        }
        if (local_19c == 0) {
          local_19c = 1;
          local_1e0 = 1;
        }
        else {
          local_19c = 1;
          local_1e0 = 1;
LAB_000323a4:
          if (iVar5 / 0x640 <= local_1c4) {
            local_1c4 = iVar5 / 0x640;
          }
        }
        bVar35 = iVar7 != 0x3ea;
        if (!(local_18c != 0x3ea || !bVar35)) goto LAB_0003371a;
LAB_000323e0:
        local_1d4 = 1;
        local_194 = aiStack_154;
        local_180 = (undefined1 *)iVar25;
        goto LAB_000323ec;
      }
    }
    else {
      if (iVar7 != 0x3ea) {
        if (local_18c == 0x3ea) goto LAB_0003344e;
        goto LAB_00032356;
      }
LAB_0003340c:
      if (local_18c != 0x3ea) {
        if (param_3 < iVar25 / 100) {
          if (param_1[0x38] == 0) goto LAB_00032a94;
          iVar7 = 0x3ea;
          local_1bc = 0;
          goto LAB_00032366;
        }
        local_1e0 = param_1[0x38];
        param_1[0x33] = local_18c;
        if (local_1e0 != 0) {
          local_1bc = 1;
          iVar7 = local_18c;
          goto LAB_00032366;
        }
        local_1c4 = FUN_00036c28((iVar25 / 200) * local_174,param_3 + iVar25 / 200);
        if (0x100 < local_1c4) {
          local_1c4 = 0x101;
        }
        iVar7 = local_18c;
        if (local_19c != 0) {
          local_19c = local_1e0;
          local_1bc = 1;
          goto LAB_000323a4;
        }
        bVar35 = true;
        local_1bc = 1;
        local_1e0 = local_19c;
        goto LAB_000323e0;
      }
      if (param_1[0x38] != 0) {
        iVar7 = local_18c;
        goto LAB_00032360;
      }
    }
LAB_00032a94:
    bVar35 = iVar7 != 0x3ea;
    local_1bc = 0;
    local_19c = 0;
    local_1d4 = 0;
    local_1c4 = 0;
    local_1e0 = 0;
    local_194 = aiStack_154;
  }
LAB_000323ec:
  iVar18 = param_1[0x39];
  if (iVar7 == 0x3ea) {
    iVar25 = local_1b0;
LAB_000329ba:
    if (param_1[0x19] == 2) {
      if (param_1[0x1b] == 1) {
        piVar32 = (int *)&DAT_0003be94;
        piVar6 = (int *)&UNK_0003beb4;
      }
      else {
        piVar32 = (int *)&UNK_0003bed4;
        piVar6 = (int *)&UNK_0003bef4;
      }
    }
    else {
      piVar32 = (int *)&DAT_0003be94;
      piVar6 = (int *)&UNK_0003beb4;
    }
    piVar33 = piVar32 + 7;
    iVar5 = 12000;
    iVar28 = 11000;
    piVar27 = local_194;
    while( true ) {
      *piVar27 = iVar5 + (local_1a4 * local_1a4 * (iVar28 - iVar5) >> 0xe);
      if (piVar33 == piVar32) break;
      piVar32 = piVar32 + 1;
      iVar5 = *piVar32;
      piVar6 = piVar6 + 1;
      iVar28 = *piVar6;
      piVar27 = piVar27 + 1;
    }
    iVar5 = 0x451;
    piVar32 = local_194;
    do {
      iVar28 = piVar32[6];
      if (iVar18 == 0) {
        if (param_1[0x37] < iVar5) {
          iVar28 = iVar28 + piVar32[7];
        }
        else {
          iVar28 = iVar28 - piVar32[7];
        }
      }
      piVar32 = piVar32 + -2;
      if (iVar28 <= iVar25) {
        bVar34 = bVar35;
        if (iVar18 != 0) {
          bVar34 = false;
        }
        param_1[0x37] = iVar5;
        if (bVar34) {
          bVar34 = iVar5 == 0x450;
          if (0x44f < iVar5) {
            bVar34 = param_1[0x15] == 0;
          }
          if (bVar34) {
            param_1[0x37] = 0x44f;
            iVar5 = 0x44f;
          }
        }
        goto LAB_00032414;
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0x44d);
    param_1[0x37] = 0x44d;
  }
  else {
    if ((iVar18 != 0) || (param_1[0x14] != 0)) {
      iVar25 = (local_1b0 * (param_1[0xb] + 0x2d)) / 0x32;
      if (param_1[0x22] == 0) {
        iVar25 = iVar25 + -1000;
      }
      goto LAB_000329ba;
    }
    iVar5 = param_1[0x37];
  }
LAB_00032414:
  if (param_1[0x1e] < iVar5) {
    param_1[0x37] = param_1[0x1e];
  }
  if (param_1[0x1d] != -1000) {
    param_1[0x37] = param_1[0x1d];
  }
  if (14999 < (int)local_1d0) {
    bVar35 = false;
  }
  if (bVar35) {
    iVar18 = param_1[0x37];
    if (0x44e < iVar18) {
      iVar18 = 0x44f;
    }
    param_1[0x37] = iVar18;
    if (((int)local_180 < 0x5dc1) && ((int)local_180 < 0x3e81)) {
LAB_00032d0a:
      if ((int)local_180 < 0x2ee1) {
        if (iVar18 == 0x44f) {
LAB_0003247a:
          param_1[0x37] = 0x44e;
          if (8000 < (int)local_180) goto LAB_00032492;
        }
        else if ((8000 < (int)local_180) || (iVar18 < 0x44e)) goto LAB_00032492;
        param_1[0x37] = 0x44d;
      }
    }
  }
  else if ((int)local_180 < 0x5dc1) {
    iVar18 = param_1[0x37];
    if (iVar18 < 0x451) {
      if ((int)local_180 < 0x3e81) {
        if (iVar18 < 0x450) goto LAB_00032d0a;
        goto LAB_00032468;
      }
    }
    else {
      param_1[0x37] = 0x450;
      if ((int)local_180 < 0x3e81) {
LAB_00032468:
        param_1[0x37] = 0x44f;
        if ((int)local_180 < 0x2ee1) goto LAB_0003247a;
      }
    }
  }
LAB_00032492:
  puVar30 = local_188;
  if ((int)param_6 <= (int)local_188) {
    puVar30 = param_6;
  }
  FUN_0001789c(local_184,0xfc4,puVar30);
  iVar18 = local_174;
  puVar29 = local_198;
  iVar25 = param_1[0x33];
  if ((iVar25 == 0x3ea) && (param_1[0x37] == 0x44e)) {
    param_1[0x37] = 0x44f;
  }
  if (param_1[0x29] != 0) {
    param_1[0x37] = 0x44d;
  }
  iVar5 = param_1[0x21];
  if (iVar5 / 0x32 < param_3) {
    if ((iVar25 == 0x3ea) || (local_1b8 = param_1[0x37], 0x44f < local_1b8)) {
      if (iVar5 / 0x19 < param_3) {
        iVar18 = 3;
      }
      else {
        iVar18 = 2;
      }
      local_184 = (undefined1 *)auStack_218;
      local_17c = (int *)iVar18;
      iVar25 = FUN_00036c28(param_5 + -3,iVar18);
      if (0x4fb < iVar25) {
        iVar25 = 0x4fc;
      }
      iVar18 = -(iVar25 * iVar18 + 7U & 0xfffffff8);
      opus_repacketizer_init(local_194);
      piVar32 = local_194;
      local_188 = (undefined1 *)param_1[0x1f];
      local_19c = param_1[0x10];
      param_1[0x1f] = param_1[0x33];
      local_18c = param_1[0x1d];
      param_1[0x1d] = param_1[0x37];
      local_198 = (undefined1 *)param_1[0x1b];
      param_1[0x1b] = param_1[0x2b];
      if (local_19c == 0) {
        param_1[0x35] = param_1[0x2b];
      }
      else {
        param_1[0x1b] = 1;
      }
      iVar5 = 0;
      puVar29 = auStack_1f0 + iVar18;
      local_180 = puVar30;
      local_174 = iVar25;
      do {
        param_1[0x10] = 0;
        if (local_1bc != 0) {
          if (local_17c == (int *)0x2) {
            iVar25 = 1;
          }
          else {
            iVar25 = 2;
          }
          if (iVar25 == iVar5) {
            param_1[0x1f] = 0x3ea;
          }
        }
        iVar28 = param_1[0x21];
        iVar25 = param_1[0x19];
        *(undefined4 *)((int)auStack_218 + iVar18 + 0x20) = param_13;
        *(undefined4 *)((int)auStack_218 + iVar18 + 0x1c) = param_12;
        *(undefined4 *)((int)auStack_218 + iVar18 + 0x18) = param_11;
        *(undefined4 *)((int)auStack_218 + iVar18 + 0x14) = param_10;
        *(undefined4 *)((int)auStack_218 + iVar18 + 0xc) = 0;
        *(undefined4 *)((int)auStack_218 + iVar18 + 8) = 0;
        *(undefined4 *)((int)auStack_218 + iVar18 + 0x10) = param_9;
        *(undefined1 **)((int)auStack_218 + iVar18 + 4) = local_180;
        iVar25 = iVar5 * ((iVar25 * iVar28) / 0x32);
        *(int *)((int)auStack_218 + iVar18) = local_174;
        iVar5 = iVar5 + 1;
        iVar25 = FUN_00031fb0(param_1,local_178 + iVar25 * 2,iVar28 / 0x32,puVar29);
        puVar30 = puVar29 + local_174;
        if ((iVar25 < 0) || (iVar25 = opus_repacketizer_cat(piVar32,puVar29), iVar25 < 0))
        goto LAB_00032d50;
        puVar29 = puVar30;
      } while (local_17c != (int *)iVar5);
      iVar25 = param_1[0x22];
      if (iVar25 == 0) {
        uVar14 = FUN_00036c28(0x4b0,iVar5);
        iVar28 = FUN_00036c28(param_1[0x25] * 3,uVar14);
        if (iVar28 <= param_5) {
          param_5 = iVar28;
        }
      }
      *(int *)((int)auStack_218 + iVar18) = param_5;
      puVar30 = local_190;
      *(uint *)((int)auStack_218 + iVar18 + 8) = (uint)(iVar25 == 0);
      piVar32 = local_194;
      *(undefined4 *)((int)auStack_218 + iVar18 + 4) = 0;
      iVar18 = FUN_00035fd0(piVar32,0,iVar5,puVar30);
      if (iVar18 < 0) {
LAB_00032d50:
        iVar18 = -3;
      }
      else {
        param_1[0x1f] = (int)local_188;
        param_1[0x1d] = local_18c;
        param_1[0x1b] = (int)local_198;
        param_1[0x10] = local_19c;
      }
      return iVar18;
    }
    if ((iVar25 != 1000) && (iVar25 == 0x3e9)) {
LAB_00032a8a:
      param_1[0x33] = 1000;
    }
  }
  else {
    local_1b8 = param_1[0x37];
    if (iVar25 == 1000) {
      if (0x44f < local_1b8) {
        param_1[0x33] = 0x3e9;
      }
    }
    else if ((iVar25 == 0x3e9) && (local_1b8 < 0x450)) goto LAB_00032a8a;
  }
  puVar30 = local_190 + 1;
  local_1c0 = local_174 + -1;
  local_1dc = local_198 + param_3;
  local_1e8 = puVar30;
  local_1e4 = (undefined1 *)auStack_218;
  iVar25 = FUN_00036c28(param_1[0x25] * param_3,iVar5 << 3);
  local_1d8 = iVar18 - local_1c4;
  if (iVar25 <= iVar18 - local_1c4) {
    local_1d8 = iVar25;
  }
  local_1d8 = local_1d8 + -1;
  FUN_00019e7c(local_194,puVar30,local_1c0);
  iVar25 = param_1[0x19];
  iVar18 = -(iVar25 * (int)local_1dc * 2 + 7U & 0xfffffff8);
  local_1b4 = auStack_1f0 + iVar18;
  memcpy(local_1b4,(void *)((int)param_1 + (iVar25 * (param_1[0x28] - (int)puVar29) + 0x7e) * 2),
         (int)puVar29 * iVar25 * 2);
  if (param_1[0x33] == 0x3ea) {
    iVar25 = FUN_000286a0(0x3c);
    iVar25 = iVar25 << 8;
  }
  else {
    iVar25 = *(int *)(local_1cc + 8);
  }
  iVar25 = (int)((uint6)((int6)(iVar25 - param_1[0x2d]) * 0x3d7 + (int6)param_1[0x2d] * 0x10000) >>
                0x10);
  param_1[0x2d] = iVar25;
  sVar4 = FUN_000286d0(iVar25 >> 8);
  if (param_1[0x18] == 0x800) {
    iVar28 = param_1[0x19];
    puVar30 = local_1b4 + (int)local_198 * iVar28 * 2;
    iVar25 = FUN_00036c28(sVar4 * 0x9a7,param_1[0x21] / 1000);
    local_160 = iVar25 * -0x1d7 + 0x10000000;
    iVar5 = local_160 >> 6;
    local_15c = (iVar25 * 0x1d7 + -0x10000000) * 2;
    lVar2 = (longlong)iVar5 *
            (longlong)
            (int)(((uint)((longlong)iVar25 * (longlong)iVar25) >> 0x10) +
                  (int)((ulonglong)((longlong)iVar25 * (longlong)iVar25) >> 0x20) * 0x10000 +
                 -0x800000);
    local_168 = ((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
    local_164 = ((uint)((longlong)iVar5 * (longlong)iVar5) >> 0x10) +
                (int)((ulonglong)((longlong)iVar5 * (longlong)iVar5) >> 0x20) * 0x10000;
    local_158 = local_160;
    *(undefined1 **)((int)auStack_218 + iVar18) = puVar30;
    *(int *)((int)auStack_218 + iVar18 + 8) = iVar28;
    uVar9 = local_178;
    *(int *)((int)auStack_218 + iVar18 + 4) = param_3;
    FUN_00028430(uVar9,&local_160,&local_168,param_1 + 0x2f);
    if (iVar28 == 2) {
      *(undefined4 *)((int)auStack_218 + iVar18 + 8) = 2;
      *(undefined1 **)((int)auStack_218 + iVar18) = puVar30 + 2;
      *(int *)((int)auStack_218 + iVar18 + 4) = param_3;
      FUN_00028430(local_178 + 2,&local_160,&local_168,param_1 + 0x31);
    }
  }
  else {
    iVar25 = param_1[0x19];
    uVar9 = 0x1f - LZCOUNT(param_1[0x21] / 9);
    puVar30 = local_1b4 + (int)local_198 * iVar25 * 2;
    local_1a4 = iVar25;
    local_188 = puVar30;
    if (0 < iVar25) {
      iVar5 = (1 << (uVar9 & 0xff)) >> 1;
      iVar28 = 0;
      piVar32 = param_1;
      do {
        if (0 < param_3) {
          iVar8 = piVar32[0x2f];
          iVar7 = iVar28 << 1;
          iVar19 = piVar32[0x30];
          iVar20 = 0;
          do {
            uVar24 = 0x7fff;
            iVar21 = *(short *)(local_178 + iVar7) * 0x8000 - iVar8;
            iVar10 = iVar21 - iVar19;
            iVar11 = iVar10 + 0x4000;
            iVar8 = iVar8 + (iVar21 + iVar5 >> (uVar9 & 0xff));
            iVar19 = iVar19 + (iVar5 + iVar10 >> (uVar9 & 0xff));
            iVar10 = iVar11 >> 0xf;
            if ((iVar11 < 0x40000000) && (uVar24 = 0x8001, -0x8000 < iVar10)) {
              uVar24 = (undefined2)iVar10;
            }
            iVar20 = iVar20 + 1;
            *(undefined2 *)(puVar30 + iVar7) = uVar24;
            iVar7 = iVar7 + iVar25 * 2;
          } while (param_3 != iVar20);
          piVar32[0x2f] = iVar8;
          piVar32[0x30] = iVar19;
        }
        iVar28 = iVar28 + 1;
        piVar32 = piVar32 + 2;
      } while (iVar25 != iVar28);
      local_1ec = param_1;
      local_18c = iVar25 * 2;
      local_180 = (undefined1 *)param_3;
    }
  }
  piVar32 = (int *)param_1[0x33];
  if (piVar32 == (int *)0x3ea) {
    local_180 = (undefined1 *)0x7fff;
    uVar9 = local_1b8 - 0x44d;
LAB_00032d78:
    if (uVar9 < 4) goto LAB_00033260;
    uVar14 = 0x15;
  }
  else {
    iVar25 = local_1d8 * (int)local_17c * 8;
    if (piVar32 == (int *)0x3e9) {
      iVar28 = param_1[0x21];
      iVar5 = 5000;
      local_188 = (undefined1 *)param_1[0x2b];
      if (iVar28 == param_3 * 100) {
        iVar5 = 6000;
      }
      iVar5 = iVar5 * (int)local_188;
      if (local_1b8 == 0x450) {
        iVar7 = ((iVar25 - iVar5) * 2) / 3;
      }
      else {
        iVar7 = ((iVar25 - iVar5) * 3) / 5;
      }
      iVar20 = param_1[0x3a];
      iVar19 = (local_1d8 * (int)local_17c * 0x20) / 5;
      iVar8 = iVar5 + iVar7;
      if (iVar19 <= iVar5 + iVar7) {
        iVar8 = iVar19;
      }
      param_1[9] = iVar8;
      if (iVar20 != 0) goto LAB_000326e2;
      iVar5 = 3000;
      if (local_1b8 != 0x450) {
        iVar5 = 0xe10;
      }
      sVar4 = FUN_00036c28((iVar25 - iVar8) * 0x200,iVar5 * (int)local_188 + (iVar25 - iVar8) >> 6);
      if (sVar4 < 0x6db6) {
        local_180 = (undefined1 *)(int)(short)(sVar4 + 0x1249);
      }
      else {
        local_180 = (undefined1 *)0x7fff;
      }
      local_178 = param_1[0x19];
      local_18c = param_1[0x22];
    }
    else {
      iVar20 = param_1[0x3a];
      param_1[9] = iVar25;
      if (iVar20 == 0) {
        local_180 = (undefined1 *)0x7fff;
        local_178 = param_1[0x19];
        iVar28 = param_1[0x21];
        local_188 = (undefined1 *)param_1[0x2b];
        local_18c = param_1[0x22];
      }
      else {
        local_188 = (undefined1 *)param_1[0x2b];
        iVar28 = param_1[0x21];
LAB_000326e2:
        local_18c = param_1[0x22];
        if ((local_18c == 0) || (param_1[0x29] != 0)) {
          local_178 = param_1[0x19];
          local_180 = (undefined1 *)0x7fff;
        }
        else {
          local_1a0 = (int *)param_1[0x37];
          if (local_1a0 == (int *)0x44d) {
            local_1a4 = 8000;
            local_180 = (undefined1 *)0xd;
          }
          else {
            local_1a4 = 12000;
            if (local_1a0 == (int *)0x44e) {
              local_180 = (undefined1 *)0xf;
            }
            else {
              local_180 = (undefined1 *)0x11;
              local_1a4 = 16000;
            }
          }
          local_178 = param_1[0x19];
          if ((int)local_178 < 1) {
            sVar4 = 0xcd;
          }
          else {
            psVar26 = (short *)(iVar20 + (int)local_180 * 2);
            iVar5 = 0;
            iVar25 = 0;
            do {
              psVar12 = psVar26 + -(int)local_180;
              do {
                psVar13 = psVar12 + 1;
                iVar19 = (int)*psVar12;
                iVar7 = -0x800;
                if (-0x800 < iVar19) {
                  iVar7 = iVar19;
                  if (0x1ff < iVar19) {
                    iVar7 = 0x200;
                  }
                  if (0 < iVar19) {
                    iVar7 = iVar7 >> 1;
                  }
                }
                iVar25 = iVar25 + iVar7;
                psVar12 = psVar13;
              } while (psVar26 != psVar13);
              iVar5 = iVar5 + 0x15;
              psVar26 = psVar26 + 0x15;
            } while (local_178 * 0x15 != iVar5);
            local_1ec = piVar32;
            sVar4 = FUN_00036c28(iVar25,local_180);
            sVar4 = sVar4 * (short)local_178 + 0xcd;
            piVar32 = local_1ec;
          }
          iVar5 = (int)(short)local_1a4 * (int)sVar4 + 0x200 >> 10;
          iVar25 = (param_1[9] * -2) / 3;
          if (iVar5 < iVar25) {
            iVar5 = iVar25;
          }
          iVar25 = iVar5;
          if (local_1a0 + -0x114 < (int *)0x2) {
            iVar25 = (iVar5 * 3) / 5;
          }
          param_1[9] = param_1[9] + iVar25;
          iVar25 = FUN_00036c28(iVar5 * param_3,iVar28 << 3);
          local_1d8 = local_1d8 + iVar25;
          local_180 = (undefined1 *)0x7fff;
        }
      }
    }
    iVar25 = FUN_00036c28(param_3 * 1000,iVar28);
    param_1[3] = (int)local_188;
    param_1[2] = local_178;
    if (local_1b8 == 0x44d) {
      param_1[7] = 8000;
    }
    param_1[8] = iVar25;
    if (local_1b8 != 0x44d) {
      if (local_1b8 == 0x44e) {
        iVar25 = 12000;
      }
      else {
        iVar25 = 16000;
      }
      param_1[7] = iVar25;
    }
    if (piVar32 == (int *)0x3e9) {
      local_168 = local_1c0 - local_1c4;
      if (0x4fa < local_168) {
        local_168 = 0x4fb;
      }
      uVar9 = (uint)(local_18c == 0);
      param_1[6] = 16000;
      param_1[0xe] = uVar9;
      param_1[5] = 16000;
      param_1[0xf] = (local_168 * 0x48) / 10;
    }
    else {
      param_1[6] = 8000;
      if (piVar32 == (int *)0x3e8) {
        if (0x32 < (int)local_17c) {
          local_1d0 = (uint)(local_1c8 << 4) / 3;
        }
        if ((int)local_1d0 < 13000) {
          iVar5 = param_1[7];
          param_1[5] = 12000;
          iVar25 = 12000;
          if (iVar5 < 0x2ee1) {
            iVar25 = iVar5;
          }
          param_1[7] = iVar25;
          if ((int)local_1d0 < 0x2580) {
            if (7999 < iVar5) {
              iVar5 = 8000;
            }
            param_1[7] = iVar5;
            param_1[5] = 8000;
          }
        }
        else {
          param_1[5] = 16000;
        }
        local_168 = local_1c0 - local_1c4;
        if (0x4fa < local_168) {
          local_168 = 0x4fb;
        }
        uVar9 = (uint)(local_18c == 0);
        param_1[0xe] = uVar9;
        param_1[0xf] = local_168 << 3;
      }
      else {
        local_168 = local_1c0 - local_1c4;
        if (0x4fa < local_168) {
          local_168 = 0x4fb;
        }
        uVar9 = (uint)(local_18c == 0);
        param_1[0xe] = uVar9;
        param_1[0xf] = local_168 << 3;
        param_1[5] = 16000;
      }
    }
    if (uVar9 != 0) {
      iVar5 = param_1[9];
      iVar25 = FUN_00036c28(param_3 * iVar5,iVar28 << 3);
      if (iVar5 < 0x7d1) {
        iVar5 = 0x7d1;
      }
      param_1[9] = iVar5 + -2000;
      param_1[0xf] = iVar25 << 3;
    }
    if (local_1e0 != 0) {
      iVar25 = iVar28 >> 0x1f;
      iVar8 = param_1[0x28];
      iVar7 = param_1[0x1a];
      iVar5 = *local_1a8;
      local_17c = &local_160;
      local_160 = 0;
      iVar19 = iVar28 / 400 + iVar25;
      *(int *)((int)auStack_218 + iVar18 + 0x10) = iVar28;
      uVar14 = *(undefined4 *)(iVar5 + 0x34);
      *(int *)((int)auStack_218 + iVar18 + 4) = iVar19 - iVar25;
      piVar6 = param_1 + 0x3f;
      iVar25 = local_178 * ((iVar25 - iVar19) + (iVar8 - iVar7));
      *(uint *)((int)auStack_218 + iVar18 + 8) = local_178;
      *(undefined4 *)((int)auStack_218 + iVar18 + 0xc) = uVar14;
      *(undefined4 *)((int)auStack_218 + iVar18) = *(undefined4 *)(iVar5 + 4);
      sVar15 = iVar25 * 2;
      iVar25 = (int)piVar6 + sVar15;
      FUN_0003183c(iVar25,iVar25,0,0x7fff);
      memset(piVar6,0,sVar15);
      piVar32 = local_17c;
      iVar5 = param_1[0x28];
      *(undefined4 *)((int)auStack_218 + iVar18) = 0;
      *(int **)((int)auStack_218 + iVar18 + 4) = piVar32;
      iVar25 = local_1cc;
      *(undefined4 *)((int)auStack_218 + iVar18 + 8) = 1;
      FUN_00020b54(iVar25,param_1 + 2,piVar6,iVar5);
      local_178 = param_1[0x19];
    }
    uVar9 = local_178;
    puVar30 = local_198;
    *(int **)((int)auStack_218 + iVar18 + 4) = &local_168;
    *(int **)((int)auStack_218 + iVar18) = local_194;
    iVar25 = local_1cc;
    *(undefined4 *)((int)auStack_218 + iVar18 + 8) = 0;
    iVar25 = FUN_00020b54(iVar25,param_1 + 2,local_1b4 + uVar9 * (int)puVar30 * 2,param_3);
    if (iVar25 != 0) {
      return -3;
    }
    if (local_168 == 0) {
      param_1[0x21f] = 0;
      uVar14 = FUN_00036c28(param_1[0x21],param_3);
      uVar3 = FUN_000317d0(param_1[0x33],uVar14,local_1b8,param_1[0x2b]);
      *local_190 = uVar3;
      return 1;
    }
    if (param_1[0x33] != 1000) {
LAB_0003296e:
      param_1[0x11] = param_1[0x17];
      if (param_1[0x17] != 0) {
        uVar9 = local_1b8 - 0x44d;
        goto LAB_000339c2;
      }
      uVar9 = local_1b8 - 0x44d;
      local_1a0 = (int *)(uint)(local_180 != (undefined1 *)0x7fff);
      goto LAB_00032d78;
    }
    iVar25 = param_1[0x13];
    if (iVar25 == 8000) {
      local_1b8 = 0x44d;
      uVar9 = 0;
    }
    else if (iVar25 == 12000) {
      uVar9 = 1;
      local_1b8 = 0x44e;
    }
    else {
      if (iVar25 != 16000) goto LAB_0003296e;
      uVar9 = 2;
      local_1b8 = 0x44f;
    }
    param_1[0x11] = param_1[0x17];
    if (param_1[0x17] != 0) {
LAB_000339c2:
      local_1d4 = 1;
      param_1[0x38] = 1;
      local_1a0 = (int *)(uint)(local_180 != (undefined1 *)0x7fff);
      local_19c = 0;
      goto LAB_00032d78;
    }
    local_1a0 = (int *)(uint)(local_180 != (undefined1 *)0x7fff);
LAB_00033260:
    uVar14 = (&DAT_0003bf14)[uVar9];
  }
  puVar30 = local_184;
  FUN_0001789c(local_184,0x271c,uVar14);
  FUN_0001789c(puVar30,0x2718,param_1[0x2b]);
  FUN_0001789c(puVar30,0xfa2,0xffffffff);
  puVar30 = local_184;
  if (param_1[0x33] == 1000) {
    iVar28 = param_1[0x21];
    local_1d8 = 0;
    iVar25 = 1000;
  }
  else {
    FUN_0001789c(local_184,0xfa6,0);
    if (param_1[0x12] == 0) {
      uVar14 = 2;
    }
    else {
      uVar14 = 0;
    }
    FUN_0001789c(puVar30,0x2712,uVar14);
    puVar30 = local_184;
    iVar25 = param_1[0x33];
    if (iVar25 == 0x3e9) {
      iVar5 = LZCOUNT(local_194[7]) + local_194[5] + -0x19 >> 3;
      if (local_1d4 != 0) {
        iVar5 = iVar5 + 3;
      }
      if (param_1[0x22] == 0) {
        iVar28 = param_1[0x21];
        if (local_1d8 < iVar5) {
          local_1d8 = iVar5;
        }
      }
      else {
        iVar28 = param_1[0x21];
        iVar5 = iVar5 + local_1d8;
        local_1d8 = FUN_00036c28(param_1[9] * param_3,iVar28 << 3);
        local_1d8 = iVar5 - local_1d8;
      }
    }
    else if (param_1[0x22] == 0) {
      iVar28 = param_1[0x21];
    }
    else {
      local_1d8 = local_1c0 - local_1c4;
      FUN_0001789c(local_184,0xfa6,1);
      FUN_0001789c(puVar30,0xfb4,param_1[0x23]);
      FUN_0001789c(puVar30,0xfa2,param_1[0x25]);
      iVar28 = param_1[0x21];
      iVar25 = param_1[0x33];
    }
  }
  iVar7 = param_1[0x19];
  sVar15 = ((iVar28 * iVar7) / 400) * 2;
  iVar5 = -(sVar15 + 7 & 0xfffffff8);
  local_17c = (int *)(auStack_1f0 + iVar5 + iVar18);
  if (iVar25 == 1000) {
LAB_00032e04:
    iVar25 = param_1[0x28];
  }
  else {
    iVar8 = param_1[0x34];
    bVar35 = iVar25 == iVar8;
    iVar19 = iVar25 - iVar8;
    if (!bVar35) {
      iVar19 = iVar8;
    }
    if ((bVar35 || iVar8 == 0) || iVar19 < 0 != (bVar35 && SBORROW4(iVar25,iVar8)))
    goto LAB_00032e04;
    iVar25 = param_1[0x28];
    memcpy(local_17c,
           (void *)((int)param_1 + (iVar7 * ((iVar25 - (int)local_198) - iVar28 / 400) + 0x7e) * 2),
           sVar15);
  }
  puVar30 = local_1dc;
  if (iVar7 * (iVar25 - (int)local_1dc) < 1) {
    memcpy(param_1 + 0x3f,local_1b4 + iVar7 * ((int)local_1dc - iVar25) * 2,iVar25 * iVar7 * 2);
  }
  else {
    sVar15 = iVar7 * ((iVar25 - param_3) - (int)local_198) * 2;
    memmove(param_1 + 0x3f,(void *)((int)param_1 + (param_3 * iVar7 + 0x7e) * 2),sVar15);
    memcpy((void *)(sVar15 + 0xfc + (int)param_1),local_1b4,iVar7 * (int)puVar30 * 2);
  }
  puVar29 = local_180;
  puVar30 = local_1b4;
  iVar25 = param_1[0x2e];
  piVar32 = local_1a0;
  if ((short)iVar25 != 0x7fff) {
    piVar32 = (int *)((uint)local_1a0 | 1);
  }
  if (piVar32 != (int *)0x0) {
    iVar7 = *local_1a8;
    *(int *)((int)auStack_218 + iVar5 + iVar18 + 0x10) = param_1[0x21];
    *(undefined4 *)((int)auStack_218 + iVar5 + iVar18 + 0xc) = *(undefined4 *)(iVar7 + 0x34);
    iVar28 = param_1[0x19];
    *(int *)((int)auStack_218 + iVar5 + iVar18 + 4) = param_3;
    *(int *)((int)auStack_218 + iVar5 + iVar18 + 8) = iVar28;
    *(undefined4 *)((int)auStack_218 + iVar5 + iVar18) = *(undefined4 *)(iVar7 + 4);
    FUN_0003183c(puVar30,puVar30,(int)(short)iVar25,puVar29);
  }
  puVar30 = (undefined1 *)param_1[0x33];
  *(short *)(param_1 + 0x2e) = (short)local_180;
  if ((puVar30 == (undefined1 *)0x3e9) && (param_1[0x2b] != 1)) {
    if (param_1[0x3a] == 0) goto LAB_0003374c;
    iVar25 = local_194[5] - (0x20 - LZCOUNT(local_194[7]));
LAB_00033654:
    if (local_1c0 * 8 < iVar25 + 0x25) {
      uVar14 = 0x11;
      uVar9 = 0;
      local_1d4 = 0;
      param_1[0x38] = 0;
      local_178 = 0;
    }
    else {
      if ((local_1d4 != 0) || (iVar25 + 0x24 < local_1d8 * 8)) {
        FUN_00019fdc(local_194,local_1d4,0xc);
LAB_00033336:
        if (local_1d4 == 0) {
          puVar30 = (undefined1 *)param_1[0x33];
          goto LAB_00032ef6;
        }
        FUN_00019fdc(local_194,local_19c,1);
        uVar9 = local_19c;
        puVar30 = (undefined1 *)param_1[0x33];
        if (puVar30 == (undefined1 *)0x3e9) {
          local_178 = param_1[0x25] / 0x640;
          if (local_1c0 - local_1d8 <= param_1[0x25] / 0x640) {
            local_178 = local_1c0 - local_1d8;
          }
          if ((int)local_178 < 2) {
            local_178 = 2;
          }
          if (0x100 < (int)local_178) {
            local_178 = 0x101;
          }
          FUN_0001a10c(local_194,local_178 - 2,0x100);
          puVar30 = (undefined1 *)param_1[0x33];
        }
        else {
          local_178 = local_1c0 - (LZCOUNT(local_194[7]) + local_194[5] + -0x19 >> 3);
          if (param_1[0x25] / 0x640 <= (int)local_178) {
            local_178 = param_1[0x25] / 0x640;
          }
          if ((int)local_178 < 2) {
            local_178 = 2;
          }
          if (0x100 < (int)local_178) {
            local_178 = 0x101;
          }
        }
        goto LAB_00032f00;
      }
      uVar14 = 0x11;
      param_1[0x38] = 0;
      local_178 = local_1d4;
      uVar9 = 0;
    }
LAB_00033614:
    iVar28 = 0;
    iVar25 = local_1c0 - local_178;
    if (local_1d8 <= (int)(local_1c0 - local_178)) {
      iVar25 = local_1d8;
    }
    FUN_0001a1b8(local_194,iVar25);
  }
  else {
    iVar25 = local_1b0;
    if (local_1b0 < 30000) {
      iVar25 = 30000;
    }
    iVar25 = (iVar25 + -30000) * 2;
    if (0x3fff < iVar25) {
      iVar25 = 0x4000;
    }
    param_1[0x16] = iVar25;
    if (param_1[0x3a] == 0) {
LAB_0003374c:
      if (param_1[0x19] == 2) {
        sVar4 = (short)param_1[0x2c];
        iVar25 = param_1[0x16];
        if (sVar4 < 0x4000) {
LAB_00033b58:
          local_18c = (int)(short)(sVar4 * -2 + 0x7fff);
        }
        else {
          if (0x3fff < iVar25) goto LAB_00032ec4;
          if (sVar4 != 0x4000) goto LAB_00033b58;
          local_18c = 0;
        }
        local_180 = (undefined1 *)(int)(short)iVar25;
        if (local_180 == (undefined1 *)0x4000) {
          sVar4 = 0;
        }
        else {
          sVar4 = 0x7fff - (short)(iVar25 << 1);
        }
        iVar25 = *local_1a8;
        local_188 = (undefined1 *)FUN_00036c28(48000,param_1[0x21]);
        psVar26 = *(short **)(iVar25 + 0x34);
        local_178 = FUN_00036c28(*(undefined4 *)(iVar25 + 4));
        if ((int)local_178 < 1) {
          local_178 = 0;
          puVar29 = local_188;
        }
        else {
          puVar16 = local_1b4;
          puVar31 = local_1b4 + 2;
          do {
            puVar17 = puVar16 + 4;
            sVar1 = *psVar26;
            psVar26 = psVar26 + (int)local_188;
            sVar1 = (short)((int)sVar1 * (int)sVar1 >> 0xf);
            sVar1 = (short)(((int)(short)((int)(short)(0x7fff - sVar1) * (int)(short)local_18c +
                                          (int)sVar1 * (int)sVar4 >> 0xf) *
                             (int)(short)((int)*(short *)(puVar31 + -2) -
                                          (int)*(short *)(puVar16 + 2) >> 1) & 0x7fffffffU) >> 0xf);
            *(short *)(puVar31 + -2) = *(short *)(puVar31 + -2) - sVar1;
            *(short *)(puVar16 + 2) = sVar1 + *(short *)(puVar16 + 2);
            puVar16 = puVar17;
            puVar31 = puVar31 + 4;
            local_1a0 = param_1;
            local_198 = (undefined1 *)((int)auStack_218 + iVar18);
            puVar29 = puVar30;
          } while (local_1b4 + local_178 * 4 != puVar17);
        }
        local_188 = puVar29;
        if ((int)local_178 < param_3) {
          psVar26 = (short *)(local_1b4 + local_178 * 4);
          do {
            psVar12 = psVar26 + 2;
            sVar1 = (short)(((int)sVar4 * (int)(short)((int)*psVar26 - (int)psVar26[1] >> 1) &
                            0x7fffffffU) >> 0xf);
            *psVar26 = *psVar26 - sVar1;
            psVar26[1] = sVar1 + psVar26[1];
            psVar26 = psVar12;
          } while (psVar12 != (short *)(local_1b4 + param_3 * 4));
        }
        *(short *)(param_1 + 0x2c) = (short)local_180;
      }
    }
LAB_00032ec4:
    if (puVar30 == (undefined1 *)0x3ea) {
      param_1[0x38] = 0;
      uVar14 = 0;
      uVar9 = 0;
      local_1d4 = 0;
      local_178 = 0;
      goto LAB_00033614;
    }
    iVar25 = local_194[5] - (0x20 - LZCOUNT(local_194[7]));
    if (puVar30 == (undefined1 *)0x3e9) goto LAB_00033654;
    if (iVar25 + 0x11 <= local_1c0 * 8) goto LAB_00033336;
LAB_00032ef6:
    uVar9 = 0;
    param_1[0x38] = 0;
    local_1d4 = 0;
    local_178 = 0;
LAB_00032f00:
    if (puVar30 == (undefined1 *)0x3ea) {
      uVar14 = 0;
      goto LAB_00033614;
    }
    if (puVar30 != (undefined1 *)0x3e8) {
      uVar14 = 0x11;
      goto LAB_00033614;
    }
    uVar14 = 0x11;
    iVar28 = local_194[7];
    iVar25 = local_194[5];
    FUN_0001a1d4(local_194);
    iVar25 = LZCOUNT(iVar28) + iVar25 + -0x19 >> 3;
    iVar28 = iVar25;
  }
  puVar30 = local_184;
  if (uVar9 == 0) {
    FUN_0001789c(local_184,0x271a,uVar14);
    iVar7 = param_1[0x33];
    if (iVar7 != 1000) goto LAB_00032fb0;
  }
  else {
    FUN_0001789c(local_184,0x271a,0);
    local_184 = puVar30;
    FUN_0001789c(puVar30,0xfa6,0);
    iVar7 = param_1[0x21];
    *(uint *)((int)auStack_218 + iVar5 + iVar18) = local_178;
    *(undefined4 *)((int)auStack_218 + iVar5 + iVar18 + 4) = 0;
    iVar7 = FUN_000149dc(local_184,local_1b4,iVar7 / 200,local_1e8 + iVar25);
    puVar30 = local_184;
    if (iVar7 < 0) {
      return -3;
    }
    FUN_0001789c(local_184,0xfbf,local_1ac);
    FUN_0001789c(puVar30,0xfbc);
    FUN_0001789c(puVar30,0x271a,uVar14);
    iVar7 = param_1[0x33];
    if (iVar7 == 1000) goto LAB_00032fe8;
LAB_00032fb0:
    iVar8 = param_1[0x34];
    bVar35 = iVar8 == iVar7;
    iVar19 = iVar8 - iVar7;
    if (!bVar35) {
      iVar19 = iVar8;
    }
    if ((!bVar35 && iVar8 != 0) && iVar19 < 0 == (bVar35 && SBORROW4(iVar8,iVar7))) {
      FUN_0001789c(local_184,0xfbc);
      piVar32 = local_17c;
      iVar7 = param_1[0x21];
      *(undefined4 *)((int)auStack_218 + iVar5 + iVar18 + 4) = 0;
      *(undefined4 *)((int)auStack_218 + iVar5 + iVar18) = 2;
      FUN_000149dc(local_184,piVar32,iVar7 / 400,&local_160);
      FUN_0001789c(local_184,0x2712,0);
    }
    piVar32 = local_194;
    if (local_194[5] - (0x20 - LZCOUNT(local_194[7])) <= iVar25 * 8) {
      *(int *)((int)auStack_218 + iVar5 + iVar18) = iVar25;
      *(int **)((int)auStack_218 + iVar5 + iVar18 + 4) = piVar32;
      iVar28 = FUN_000149dc(local_184,local_1b4,param_3,0);
      if (iVar28 < 0) {
        return -3;
      }
    }
  }
  puVar30 = local_184;
  if (((local_19c ^ 1) & local_1d4) != 0) {
    local_180 = (undefined1 *)(param_1[0x21] / 200);
    iVar7 = param_1[0x21] / 400;
    FUN_0001789c(local_184,0xfbc);
    FUN_0001789c(puVar30,0x271a,0);
    local_17c = (int *)(param_3 - (int)local_180);
    FUN_0001789c(puVar30,0x2712,0);
    iVar19 = param_1[0x19];
    iVar8 = (int)local_17c - iVar7;
    *(undefined4 *)((int)auStack_218 + iVar5 + iVar18) = 2;
    *(undefined4 *)((int)auStack_218 + iVar5 + iVar18 + 4) = 0;
    puVar29 = local_1b4;
    local_184 = puVar30;
    FUN_000149dc(puVar30,local_1b4 + iVar19 * iVar8 * 2,iVar7,&local_160);
    puVar16 = local_180;
    iVar7 = param_1[0x19];
    puVar31 = local_1e8 + iVar25;
    *(undefined4 *)((int)auStack_218 + iVar5 + iVar18 + 4) = 0;
    puVar30 = local_184;
    iVar7 = iVar7 * (int)local_17c;
    *(uint *)((int)auStack_218 + iVar5 + iVar18) = local_178;
    iVar18 = FUN_000149dc(puVar30,puVar29 + iVar7 * 2,puVar16,puVar31);
    if (iVar18 < 0) {
      return -3;
    }
    FUN_0001789c(local_184,0xfbf,local_1ac);
  }
  iVar7 = param_1[0x33];
LAB_00032fe8:
  uVar14 = FUN_00036c28(param_1[0x21],param_3);
  uVar3 = FUN_000317d0(iVar7,uVar14,local_1b8,param_1[0x2b]);
  iVar18 = local_174;
  uVar9 = *local_1ac;
  uVar22 = local_194[7];
  *local_190 = uVar3;
  iVar25 = 0x3ea;
  param_1[0x21f] = uVar9 ^ uVar22;
  if (local_1bc == 0) {
    iVar25 = param_1[0x33];
  }
  param_1[0x34] = iVar25;
  param_1[0x36] = param_3;
  iVar25 = local_194[5];
  param_1[0x39] = 0;
  param_1[0x35] = param_1[0x2b];
  if (local_1c0 * 8 < iVar25 - (0x20 - LZCOUNT(uVar22))) {
    iVar28 = 1;
    local_190[1] = 0;
    param_1[0x21f] = 0;
  }
  else {
    if (param_1[0x33] == 1000) {
      uVar9 = (local_1d4 ^ 1) & 1;
    }
    else {
      uVar9 = 0;
    }
    if ((uVar9 != 0) && (2 < iVar28)) {
      pcVar23 = local_190 + iVar28 + 1;
      do {
        pcVar23 = pcVar23 + -1;
        if (*pcVar23 != '\0') break;
        iVar28 = iVar28 + -1;
      } while (iVar28 != 2);
    }
  }
  iVar28 = local_178 + 1 + iVar28;
  if (param_1[0x22] != 0) {
    return iVar28;
  }
  iVar25 = opus_packet_pad(local_190,iVar28,local_174);
  if (iVar25 == 0) {
    return iVar18;
  }
  return -3;
}
