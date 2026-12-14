// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c7a4、FUN_000a8b30、FUN_000739f8、FUN_000a899c、FUN_000a82e8，操作全局量 LAB_0007ceea、LAB_0007c938，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007c848
// 地址：0x7c848
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0007c848(undefined4 *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,uint param_8,int param_9,int param_10,int param_11,uint param_12,
                 undefined4 param_13,undefined4 param_14)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  int iVar29;
  int *piVar30;
  int iVar31;
  int *piVar32;
  int iVar33;
  int *piVar34;
  int iVar35;
  byte *pbVar36;
  uint uVar37;
  byte *pbVar38;
  bool bVar39;
  bool bVar40;
  int local_4d0;
  uint local_4cc;
  int *local_4c8;
  int *local_4c4;
  int *local_4c0;
  int *local_4bc;
  uint local_4b8;
  int local_498;
  uint *local_494;
  int *local_490;
  int local_48c;
  undefined4 *local_484;
  int local_480;
  int *local_474;
  int local_470;
  int local_460;
  int local_45c;
  int local_458;
  int local_448;
  int local_444;
  uint local_438;
  int *local_424;
  int local_410;
  uint local_3f8;
  int local_3f4 [5];
  undefined4 uStack_3e0;
  int local_3dc [6];
  undefined1 auStack_3c4 [4];
  uint local_3c0;
  uint local_3b8;
  int local_3b4;
  int local_3b0;
  int local_3ac;
  int local_3a8;
  int local_3a4;
  int local_3a0;
  int local_39c;
  int aiStack_398 [32];
  uint auStack_318 [31];
  int aiStack_29c [79];
  int aiStack_160 [2];
  undefined1 auStack_158 [308];

  pbVar36 = (byte *)*param_1;
  iVar29 = param_11 * param_9 + (uint)*pbVar36;
  param_9 = param_9 * param_10;
  FUN_0007c7a4(param_1,param_12 & 0xff,param_13,param_14,local_3dc);
  bVar1 = *pbVar36;
  bVar2 = pbVar36[0x48];
  if (pbVar36[1] == 0) {
    FUN_000a8b30(local_3f4,0x18);
    iVar26 = param_2[1];
    iVar35 = *param_2;
    local_45c = iVar26;
    if (iVar35 <= iVar26) {
      local_45c = iVar35;
    }
    local_444 = iVar26 - local_45c;
    local_448 = iVar35 - local_45c;
    if (param_7 != 0) goto LAB_0007ceea;
    if (param_6 == 0) goto LAB_0007c938;
LAB_0007c9b2:
    uVar13 = (uint)pbVar36[2];
    local_438 = (uint)pbVar36[0x11];
    local_4cc = uVar13 - 2;
    if ((int)local_4cc < 1) {
      local_4cc = 1;
    }
    if ((int)local_4cc < (int)local_438) goto LAB_0007c9cc;
  }
  else {
    iVar26 = (uint)pbVar36[1] * 6;
    iVar26 = (uint)pbVar36[iVar26 + 0xb] + (uint)pbVar36[iVar26 + 0xd];
    iVar35 = (0x40 - iVar26) * 4;
    if (param_6 == 0) {
      if (param_9 < iVar29) {
        piVar30 = (int *)(param_9 * 4 + param_5);
        piVar15 = (int *)(param_3 + param_9 * 4);
        do {
          piVar21 = piVar15 + 1;
          FUN_000a8b30(*piVar15 + iVar26 * 4,iVar35);
          FUN_000a8b30(*piVar30 + iVar26 * 4,iVar35);
          piVar30 = piVar30 + 1;
          piVar15 = piVar21;
        } while ((int *)(param_3 + iVar29 * 4) != piVar21);
      }
      FUN_000a8b30(local_3f4,0x18);
      iVar35 = *param_2;
      iVar26 = param_2[1];
      local_45c = iVar35;
      if (iVar26 <= iVar35) {
        local_45c = iVar26;
      }
      local_444 = iVar26 - local_45c;
      local_448 = iVar35 - local_45c;
      if (param_7 != 0) goto LAB_0007ceea;
    }
    else {
      if (param_9 < iVar29) {
        piVar30 = (int *)(param_3 + param_9 * 4);
        do {
          piVar15 = piVar30 + 1;
          FUN_000a8b30(*piVar30 + iVar26 * 4,iVar35);
          piVar30 = piVar15;
        } while (piVar15 != (int *)(param_3 + iVar29 * 4));
      }
      FUN_000a8b30(local_3f4,0x18);
      iVar35 = *param_2;
      iVar26 = param_2[1];
      local_45c = iVar35;
      if (iVar26 <= iVar35) {
        local_45c = iVar26;
      }
      local_444 = iVar26 - local_45c;
      local_448 = iVar35 - local_45c;
      if (param_7 == 0) goto LAB_0007c9b2;
LAB_0007ceea:
      FUN_000739f8(param_3,param_5,0xf - iVar26,0xf - iVar35,pbVar36[0x48],aiStack_398,auStack_318,
                   param_8,param_9,iVar29);
      if (param_6 != 0) goto LAB_0007c9b2;
    }
LAB_0007c938:
    local_4cc = (uint)pbVar36[2];
    local_438 = (uint)pbVar36[3];
    if (local_438 <= local_4cc) goto LAB_0007c948;
LAB_0007c9cc:
    local_424 = local_3f4;
    iVar26 = iVar29 - param_9;
    piVar30 = aiStack_29c + 1;
    piVar21 = (int *)(param_3 + iVar29 * 4);
    local_484 = param_1 + local_4cc + param_9 * 0x20 + 0x40;
    local_490 = aiStack_398 + local_4cc;
    local_494 = auStack_318 + local_4cc;
    piVar34 = (int *)(param_5 + param_9 * 4);
    piVar15 = (int *)(param_9 * 4 + param_3);
    local_474 = (int *)(param_4 + local_4cc * 4);
    local_498 = -0x7fffffff;
    local_470 = 0;
    local_460 = 0;
    local_410 = 0;
    local_458 = 0;
    do {
      if (param_9 < -1) {
        piVar16 = aiStack_160;
        piVar28 = piVar30;
      }
      else {
        piVar28 = aiStack_29c;
        puVar14 = param_1 + local_4cc;
        piVar12 = aiStack_160;
        do {
          piVar28 = piVar28 + 1;
          *piVar28 = puVar14[7];
          piVar16 = piVar12;
          if (param_6 == 0) {
            piVar16 = piVar12 + 1;
            *piVar12 = puVar14[0x1c7];
          }
          puVar14 = puVar14 + 0x20;
          piVar12 = piVar16;
        } while (local_484 != puVar14);
        piVar28 = piVar30 + param_9 + 2;
      }
      if (param_6 == 0) {
        uVar13 = (uint)pbVar36[0x48];
        if (0 < (int)((*pbVar36 + uVar13) - param_9)) {
          iVar35 = 0;
          piVar12 = piVar15;
          piVar32 = piVar34;
          do {
            iVar35 = iVar35 + 1;
            iVar22 = *piVar32;
            *piVar28 = *(int *)(*piVar12 + local_4cc * 4);
            *piVar16 = *(int *)(iVar22 + local_4cc * 4);
            uVar13 = (uint)pbVar36[0x48];
            piVar16 = piVar16 + 1;
            piVar28 = piVar28 + 1;
            piVar12 = piVar12 + 1;
            piVar32 = piVar32 + 1;
          } while (iVar35 < (int)((*pbVar36 + uVar13) - param_9));
        }
        iVar22 = FUN_000a899c(piVar30,uVar13 + 2);
        iVar7 = FUN_000a899c(piVar30 + pbVar36[0x48] + 2,*pbVar36);
        iVar8 = FUN_000a899c(aiStack_160,pbVar36[0x48] + 2);
        iVar35 = iVar7 + local_448;
        if (local_444 + iVar22 <= iVar7 + local_448) {
          iVar35 = local_444 + iVar22;
        }
        if (0x1c < iVar35) {
          iVar35 = 0x1d;
        }
        iVar22 = iVar8 + local_444;
        if (iVar35 <= iVar8 + local_444) {
          iVar22 = iVar35;
        }
        iVar7 = FUN_000a899c(aiStack_160 + pbVar36[0x48] + 2,*pbVar36);
        iVar35 = iVar7 + local_448;
        if (iVar22 <= iVar7 + local_448) {
          iVar35 = iVar22;
        }
        local_4b8 = iVar35 - 1U & ~((int)(iVar35 - 1U) >> 0x1f);
        FUN_000a82e8(piVar30,pbVar36[0x48] + 2,local_4b8 - local_444);
        FUN_000a82e8(piVar30 + pbVar36[0x48] + 2,*pbVar36,local_4b8 - local_448);
        FUN_000a82e8(aiStack_160,pbVar36[0x48] + 2,local_4b8 - local_444);
        FUN_000a82e8(aiStack_160 + pbVar36[0x48] + 2,*pbVar36,local_4b8 - local_448);
        iVar35 = FUN_0009f510(auStack_3c4,aiStack_29c + 3,auStack_158,(uint)bVar1 + (uint)bVar2);
        bVar39 = 0x7e < (int)(local_39c + (iVar35 + (local_45c + local_4b8) * 2) * 2);
        if (local_3a0 != 0) {
          local_470 = 0;
          iVar35 = local_3a0;
          if (local_3a0 < 0) {
            iVar35 = -local_3a0;
          }
          uVar13 = (int)((longlong)(int)local_3b8 * (longlong)local_3b0 >> 0x21) -
                   ((int)((ulonglong)((longlong)local_3ac * (longlong)local_3a4) >> 0x20) +
                    (int)((ulonglong)((longlong)local_3b4 * (longlong)(int)local_3c0) >> 0x20) >> 1)
          ;
          goto LAB_0007d168;
        }
        local_48c = 0;
        local_470 = 0;
LAB_0007cbe4:
        if (local_3c0 == 0) {
LAB_0007d3da:
          local_480 = 0;
          local_460 = local_480;
LAB_0007d3de:
          if (0x3fffffff < local_48c * local_48c + local_470 * local_470) {
            bVar39 = true;
          }
          if (!bVar39) goto LAB_0007cc68;
        }
        else {
LAB_0007cbee:
          iVar22 = (int)local_3c0 >> 1;
          uVar13 = (int)((ulonglong)((longlong)local_3a4 * (longlong)(short)local_470) >> 0x10) +
                   (int)((ulonglong)((longlong)local_3b0 * (longlong)(short)local_48c) >> 0x10) +
                   ((int)local_3b8 >> 3);
          iVar35 = (uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f);
          if (iVar35 < iVar22) {
            local_460 = 0;
            goto LAB_0007d45a;
          }
          bVar39 = true;
          iVar35 = 0;
          local_480 = 0;
          local_460 = 0;
LAB_0007cc28:
          uVar13 = ((int)((ulonglong)((longlong)local_3b0 * (longlong)(short)local_470) >> 0x10) -
                   (int)((ulonglong)((longlong)local_3a4 * (longlong)(short)local_48c) >> 0x10)) +
                   (local_3ac >> 3);
          iVar7 = (uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f);
          if (iVar7 < iVar22) {
            iVar22 = FUN_000a46ec(iVar7,(local_3c0 ^ (int)local_3c0 >> 0x1f) -
                                        ((int)local_3c0 >> 0x1f),&local_3f8);
            if ((int)(local_3f8 + 1) < 1) {
              sVar6 = (short)((uint)(iVar22 >> (~local_3f8 & 0xff)) >> 0x10);
            }
            else {
              sVar6 = (short)((uint)(iVar22 << (local_3f8 + 1 & 0xff)) >> 0x10);
            }
            if ((uint)(0 < (int)uVar13) != -((int)local_3c0 >> 0x1f)) {
              sVar6 = -sVar6;
            }
            local_460 = (int)sVar6;
          }
          else {
            bVar39 = true;
          }
          if (local_460 * local_460 + iVar35 < 0x40000000) goto LAB_0007d3de;
        }
        local_48c = 0;
        local_460 = 0;
        local_480 = 0;
        local_470 = 0;
      }
      else {
        uVar37 = (uint)*pbVar36;
        uVar13 = (uint)pbVar36[0x48];
        if ((int)((uVar13 + uVar37) - param_9) < 2) {
          piVar16 = piVar15;
        }
        else {
          iVar35 = 0;
          piVar12 = piVar28;
          piVar32 = piVar15;
          do {
            piVar28 = piVar12 + 2;
            iVar35 = iVar35 + 1;
            iVar22 = piVar32[1];
            *piVar12 = *(int *)(*piVar32 + local_4cc * 4);
            piVar12[1] = *(int *)(iVar22 + local_4cc * 4);
            uVar37 = (uint)*pbVar36;
            uVar13 = (uint)pbVar36[0x48];
            piVar16 = piVar32 + 2;
            piVar12 = piVar28;
            piVar32 = piVar32 + 2;
          } while (iVar35 < (int)((uVar13 + uVar37) - param_9) >> 1);
        }
        if ((int)(uVar37 << 0x1f) < 0) {
          *piVar28 = *(int *)(*piVar16 + local_4cc * 4);
          uVar13 = (uint)pbVar36[0x48];
        }
        iVar22 = FUN_000a899c(piVar30,uVar13 + 2);
        iVar7 = FUN_000a899c(piVar30 + pbVar36[0x48] + 2,*pbVar36);
        iVar35 = iVar7 + local_448;
        if (iVar22 + local_444 <= iVar7 + local_448) {
          iVar35 = iVar22 + local_444;
        }
        if (0x1c < iVar35) {
          iVar35 = 0x1d;
        }
        local_4b8 = iVar35 - 1U & ~((int)(iVar35 - 1U) >> 0x1f);
        FUN_000a82e8(piVar30,pbVar36[0x48] + 2,local_4b8 - local_444);
        FUN_000a82e8(piVar30 + pbVar36[0x48] + 2,*pbVar36,local_4b8 - local_448);
        iVar35 = FUN_0009f3dc(auStack_3c4,aiStack_29c + 3,(uint)bVar1 + (uint)bVar2);
        bVar39 = 0x7e < (int)(local_39c + (iVar35 + (local_45c + local_4b8) * 2) * 2);
        if (local_3a0 == 0) {
          local_48c = 0;
        }
        else {
          iVar35 = local_3a0;
          if (local_3a0 < 0) {
            iVar35 = -local_3a0;
          }
          uVar13 = (int)((longlong)(int)local_3b8 * (longlong)local_3b0 >> 0x21) -
                   (int)((longlong)local_3b4 * (longlong)(int)local_3c0 >> 0x21);
LAB_0007d168:
          uVar37 = (int)uVar13 >> 0x1f;
          iVar22 = FUN_000a46ec((uVar13 ^ uVar37) - uVar37,iVar35,&local_3f8);
          uVar13 = local_39c + local_3f8;
          if ((int)uVar13 < 1) {
            sVar6 = (short)((uint)(iVar22 >> (-uVar13 & 0xff)) >> 0x10);
LAB_0007d35e:
            if (-(local_3a0 >> 0x1f) != -uVar37) {
              sVar6 = -sVar6;
            }
            local_48c = (int)sVar6;
          }
          else {
            if (iVar22 < 0x7fffffff >> (uVar13 & 0xff)) {
              sVar6 = (short)((uint)(iVar22 << (uVar13 & 0xff)) >> 0x10);
              goto LAB_0007d35e;
            }
            local_48c = 0;
            bVar39 = true;
          }
          if (param_6 == 0) {
            uVar37 = (int)((longlong)local_3ac * (longlong)local_3b0 >> 0x21) +
                     ((int)((ulonglong)((longlong)(int)local_3b8 * (longlong)local_3a4) >> 0x20) -
                      (int)((ulonglong)((longlong)local_3a8 * (longlong)(int)local_3c0) >> 0x20) >>
                     1);
            uVar13 = (int)uVar37 >> 0x1f;
            iVar35 = FUN_000a46ec((uVar37 ^ uVar13) - uVar13,iVar35,&local_3f8);
            uVar37 = local_39c + local_3f8;
            if ((int)uVar37 < 1) {
              sVar6 = (short)((uint)(iVar35 >> (-uVar37 & 0xff)) >> 0x10);
LAB_0007d4da:
              if (-(local_3a0 >> 0x1f) != -uVar13) {
                sVar6 = -sVar6;
              }
              local_470 = (int)sVar6;
              goto LAB_0007cbe4;
            }
            if (iVar35 < 0x7fffffff >> (uVar37 & 0xff)) {
              sVar6 = (short)((uint)(iVar35 << (uVar37 & 0xff)) >> 0x10);
              goto LAB_0007d4da;
            }
            bVar39 = true;
            if (local_3c0 == 0) goto LAB_0007d3da;
            goto LAB_0007cbee;
          }
        }
        if (local_3c0 == 0) {
          iVar35 = 0;
          if (bVar39) {
            local_48c = iVar35;
            local_480 = iVar35;
          }
          else {
            local_480 = 0;
LAB_0007d410:
            iVar35 = 0;
            if (local_3c0 != 0) goto LAB_0007d1e0;
          }
        }
        else {
          if ((int)local_3b8 < 0) {
            uVar13 = (int)((ulonglong)((longlong)local_3b0 * (longlong)(short)local_48c) >> 0x10) -
                     ((int)-local_3b8 >> 3);
          }
          else {
            uVar13 = (int)((ulonglong)((longlong)local_3b0 * (longlong)(short)local_48c) >> 0x10) +
                     ((int)local_3b8 >> 3);
          }
          iVar35 = (uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f);
          if (iVar35 < (int)local_3c0 >> 1) {
LAB_0007d45a:
            iVar35 = FUN_000a46ec(iVar35,(local_3c0 ^ (int)local_3c0 >> 0x1f) -
                                         ((int)local_3c0 >> 0x1f),&local_3f8);
            if ((int)(local_3f8 + 1) < 1) {
              sVar6 = (short)((uint)(iVar35 >> (~local_3f8 & 0xff)) >> 0x10);
            }
            else {
              sVar6 = (short)((uint)(iVar35 << (local_3f8 + 1 & 0xff)) >> 0x10);
            }
            if ((uint)(0 < (int)uVar13) != -((int)local_3c0 >> 0x1f)) {
              sVar6 = -sVar6;
            }
            local_480 = (int)sVar6;
            if (param_6 == 0) {
              iVar22 = (int)local_3c0 >> 1;
              iVar35 = local_480 * local_480;
              goto LAB_0007cc28;
            }
            if (bVar39) {
              local_48c = 0;
              local_480 = 0;
            }
            goto LAB_0007d410;
          }
          local_48c = 0;
          local_480 = 0;
LAB_0007d1e0:
          iVar35 = (local_3b8 ^ (int)local_3b8 >> 0x1f) - ((int)local_3b8 >> 0x1f);
          iVar22 = (local_3c0 ^ (int)local_3c0 >> 0x1f) - ((int)local_3c0 >> 0x1f);
          if (iVar35 < iVar22) {
            iVar35 = FUN_000a46ec(iVar35,iVar22,&local_3f8);
            uVar13 = local_3f8;
            if ((int)local_3f8 < 1) {
              uVar13 = -local_3f8;
            }
            if ((int)local_3f8 < 1) {
              iVar35 = iVar35 >> (uVar13 & 0xff);
            }
            else {
              iVar35 = iVar35 << (uVar13 & 0xff);
            }
            if (-((int)local_3c0 >> 0x1f) == -((int)local_3b8 >> 0x1f)) {
              iVar35 = -iVar35;
            }
          }
          else {
            iVar35 = local_498;
            if ((longlong)(int)local_3b8 * (longlong)(int)local_3c0 < 0) {
              iVar35 = 0x7fffffff;
            }
          }
        }
        bVar40 = SBORROW4(local_4cc,1);
        iVar22 = local_4cc - 1;
        bVar39 = local_4cc == 1;
        if (1 < (int)local_4cc) {
          bVar40 = SBORROW4(param_8,local_4cc);
          iVar22 = param_8 - local_4cc;
          bVar39 = param_8 == local_4cc;
        }
        if (!bVar39 && iVar22 < 0 == bVar40) {
          *local_474 = 0;
          iVar22 = (int)((ulonglong)((longlong)local_458 * (longlong)local_458) >> 0x20) * -2 +
                   0x7fffffff;
          if (-1 < (int)(local_4cc << 0x1f)) {
            if (-1 < iVar35) goto LAB_0007d234;
            if (local_458 < 0) {
              *local_474 = 0x7fffffff;
              if (local_410 < 1) goto LAB_0007d234;
              local_410 = local_458;
              local_474[-1] = iVar22;
              local_458 = iVar35;
            }
            else {
              if (local_410 < 1) goto LAB_0007d234;
LAB_0007d59c:
              local_410 = local_458;
              *local_474 = iVar22;
              local_458 = iVar35;
            }
            goto LAB_0007cc68;
          }
          if (0 < iVar35) {
            if (local_458 < 1) {
              if (local_410 < 0) goto LAB_0007d59c;
            }
            else {
              *local_474 = 0x7fffffff;
              if (local_410 < 0) {
                local_410 = local_458;
                local_474[-1] = iVar22;
                local_458 = iVar35;
                goto LAB_0007cc68;
              }
            }
          }
        }
LAB_0007d234:
        local_410 = local_458;
        local_458 = iVar35;
      }
LAB_0007cc68:
      uVar13 = (uint)pbVar36[1];
      if (uVar13 != 0) {
        local_4d0 = 1;
        uVar37 = local_4b8 + 2;
        piVar16 = local_424;
        pbVar38 = pbVar36;
        do {
          if (((int)local_4cc < (int)(uint)pbVar38[0xe]) ||
             ((int)(uint)pbVar38[0xf] <= (int)local_4cc)) goto LAB_0007cc8e;
          iVar22 = *piVar16;
          uVar13 = pbVar38[0x12] + local_4cc;
          uVar23 = (uint)pbVar36[iVar22 + 4];
          bVar40 = SBORROW4(iVar22,4);
          iVar35 = iVar22 + -4;
          bVar39 = iVar22 == 4;
          if (iVar22 < 5) {
            bVar40 = SBORROW4(uVar23,uVar13);
            iVar35 = uVar23 - uVar13;
            bVar39 = uVar23 == uVar13;
          }
          if (bVar39 || iVar35 < 0 != bVar40) {
            pbVar9 = pbVar36 + iVar22 + 5;
            iVar35 = iVar22;
            do {
              iVar22 = iVar35 + 1;
              *piVar16 = iVar22;
              uVar23 = (uint)*pbVar9;
              bVar40 = SBORROW4(uVar23,uVar13);
              iVar7 = uVar23 - uVar13;
              bVar39 = uVar23 == uVar13;
              if ((int)uVar23 <= (int)uVar13) {
                bVar40 = SBORROW4(iVar22,4);
                iVar7 = iVar35 + -3;
                bVar39 = iVar22 == 4;
              }
              pbVar9 = pbVar9 + 1;
              iVar35 = iVar22;
            } while (bVar39 || iVar7 < 0 != bVar40);
          }
          iVar35 = local_3dc[iVar22] >> 0x10;
          sVar6 = (short)((uint)(iVar35 * local_480 * 2) >> 0x10);
          if (param_6 == 0) {
            iVar22 = (iVar35 * iVar35 * 2 >> 0x1f ^ iVar35 * iVar35 * 2) >> 0x10;
            if (iVar22 < 1) {
              if (param_9 < iVar29) {
                piVar12 = piVar15;
                piVar28 = aiStack_160 + param_9 + 1;
                piVar32 = piVar34;
                local_4c8 = aiStack_29c + param_9 + 2;
                do {
                  local_4c8 = local_4c8 + 1;
                  iVar22 = *local_4c8 >> (uVar37 & 0xff);
                  piVar28 = piVar28 + 1;
                  iVar35 = *piVar28 >> (uVar37 & 0xff);
                  if (param_7 != 0) {
                    iVar8 = *local_490;
                    uVar24 = *local_494 + 1;
                    uVar23 = (uint)((ulonglong)((longlong)iVar22 * (longlong)iVar8) >> 0x20);
                    iVar7 = LZCOUNT(uVar23 ^ (int)uVar23 >> 0x1f);
                    if ((int)uVar24 < 0) {
                      uVar24 = ~*local_494;
                      if ((int)uVar24 < 0x20 - iVar7) {
                        iVar22 = (int)uVar23 >> (uVar24 & 0xff);
                        if (iVar22 < -0x7fffffff) {
                          iVar22 = local_498;
                        }
                      }
                      else {
                        iVar22 = 0;
                      }
                      uVar23 = (uint)((ulonglong)((longlong)iVar35 * (longlong)iVar8) >> 0x20);
                      if ((int)uVar24 < 0x20 - LZCOUNT(uVar23 ^ (int)uVar23 >> 0x1f)) {
                        iVar35 = (int)uVar23 >> (uVar24 & 0xff);
                        if (iVar35 < -0x7fffffff) {
                          iVar35 = local_498;
                        }
                      }
                      else {
                        iVar35 = 0;
                      }
                    }
                    else {
                      if ((int)uVar24 < iVar7) {
                        iVar22 = uVar23 << (uVar24 & 0xff);
                        if (iVar22 < -0x7fffffff) {
                          iVar22 = local_498;
                        }
                      }
                      else if (uVar23 == 0 || (longlong)iVar22 * (longlong)iVar8 < 0) {
                        iVar22 = local_498;
                      }
                      else {
                        iVar22 = 0x7fffffff;
                      }
                      uVar23 = (uint)((ulonglong)((longlong)iVar35 * (longlong)iVar8) >> 0x20);
                      if ((int)uVar24 < LZCOUNT(uVar23 ^ (int)uVar23 >> 0x1f)) {
                        iVar35 = uVar23 << (uVar24 & 0xff);
                        if (iVar35 < -0x7fffffff) {
                          iVar35 = local_498;
                        }
                      }
                      else if (uVar23 == 0 || (longlong)iVar35 * (longlong)iVar8 < 0) {
                        iVar35 = local_498;
                      }
                      else {
                        iVar35 = 0x7fffffff;
                      }
                    }
                  }
                  piVar11 = piVar12 + 1;
                  iVar7 = *piVar32;
                  *(int *)(*piVar12 + uVar13 * 4) = iVar22;
                  *(int *)(iVar7 + uVar13 * 4) = iVar35;
                  piVar12 = piVar11;
                  piVar32 = piVar32 + 1;
                } while (piVar21 != piVar11);
              }
            }
            else {
              iVar7 = *local_490;
              uVar23 = *local_494 + 1;
              if (0 < iVar26) {
                local_4bc = aiStack_160 + param_9 + 1;
                local_4c0 = piVar15 + -1;
                local_4c4 = piVar34 + -1;
                uVar24 = ~*local_494;
                iVar8 = aiStack_160[param_9];
                iVar31 = aiStack_160[param_9 + 1];
                iVar10 = aiStack_29c[param_9 + 2];
                iVar25 = aiStack_29c[param_9 + 1];
                piVar28 = piVar30 + param_9 + 2;
                while( true ) {
                  iVar33 = iVar10;
                  iVar10 = *piVar28;
                  local_4bc = local_4bc + 1;
                  iVar27 = *local_4bc;
                  sVar3 = (short)((uint)(iVar22 * local_48c * 2) >> 0x10);
                  sVar4 = (short)((uint)(iVar22 * local_470 * 2) >> 0x10);
                  sVar5 = (short)((uint)(iVar35 * local_460 * 2) >> 0x10);
                  iVar17 = (iVar10 >> (uVar37 & 0xff)) +
                           ((int)((uint6)((int6)iVar25 * (int6)sVar3 +
                                         (int6)(int)((ulonglong)((longlong)iVar33 * (longlong)sVar6)
                                                    >> 0x10) * 0x10000) >> 0x10) -
                            (int)((uint6)((int6)iVar8 * (int6)sVar4 +
                                         (int6)(int)((ulonglong)((longlong)iVar31 * (longlong)sVar5)
                                                    >> 0x10) * 0x10000) >> 0x10) >>
                           (local_4b8 & 0xff)) * 2;
                  iVar8 = (iVar27 >> (uVar37 & 0xff)) +
                          ((int)((uint6)((int6)iVar31 * (int6)sVar6 +
                                        (int6)(int)((uint6)((int6)iVar33 * (int6)sVar5 +
                                                           (int6)(int)((uint6)((int6)iVar8 *
                                                                               (int6)sVar3 +
                                                                              (int6)(int)((ulonglong
                                                                                          )((
                                                  longlong)iVar25 * (longlong)sVar4) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                >> 0x10) >> (local_4b8 & 0xff)) * 2;
                  if (param_7 != 0) {
                    uVar18 = (uint)((ulonglong)((longlong)iVar17 * (longlong)iVar7) >> 0x20);
                    iVar25 = LZCOUNT(uVar18 ^ (int)uVar18 >> 0x1f);
                    if ((int)uVar23 < 0) {
                      if ((int)uVar24 < 0x20 - iVar25) {
                        iVar17 = (int)uVar18 >> (uVar24 & 0xff);
                        if (iVar17 < -0x7fffffff) {
                          iVar17 = local_498;
                        }
                      }
                      else {
                        iVar17 = 0;
                      }
                      uVar18 = (uint)((ulonglong)((longlong)iVar8 * (longlong)iVar7) >> 0x20);
                      if ((int)uVar24 < 0x20 - LZCOUNT(uVar18 ^ (int)uVar18 >> 0x1f)) {
                        iVar8 = (int)uVar18 >> (uVar24 & 0xff);
                        if (iVar8 < -0x7fffffff) {
                          iVar8 = local_498;
                        }
                      }
                      else {
                        iVar8 = 0;
                      }
                    }
                    else {
                      if ((int)uVar23 < iVar25) {
                        iVar17 = uVar18 << (uVar23 & 0xff);
                        if (iVar17 < -0x7fffffff) {
                          iVar17 = local_498;
                        }
                      }
                      else if (uVar18 == 0 || (longlong)iVar17 * (longlong)iVar7 < 0) {
                        iVar17 = local_498;
                      }
                      else {
                        iVar17 = 0x7fffffff;
                      }
                      uVar18 = (uint)((ulonglong)((longlong)iVar8 * (longlong)iVar7) >> 0x20);
                      if ((int)uVar23 < LZCOUNT(uVar18 ^ (int)uVar18 >> 0x1f)) {
                        iVar8 = uVar18 << (uVar23 & 0xff);
                        if (iVar8 < -0x7fffffff) {
                          iVar8 = local_498;
                        }
                      }
                      else if (uVar18 == 0 || (longlong)iVar8 * (longlong)iVar7 < 0) {
                        iVar8 = local_498;
                      }
                      else {
                        iVar8 = 0x7fffffff;
                      }
                    }
                  }
                  local_4c0 = local_4c0 + 1;
                  local_4c4 = local_4c4 + 1;
                  iVar25 = *local_4c4;
                  *(int *)(*local_4c0 + uVar13 * 4) = iVar17;
                  *(int *)(iVar25 + uVar13 * 4) = iVar8;
                  if (piVar30 + param_9 + 2 + iVar26 == piVar28 + 1) break;
                  iVar8 = iVar31;
                  iVar31 = iVar27;
                  iVar25 = iVar33;
                  piVar28 = piVar28 + 1;
                }
                uVar13 = (uint)pbVar36[1];
                goto LAB_0007cc8e;
              }
            }
LAB_0007cf26:
            uVar13 = (uint)pbVar36[1];
          }
          else {
            iVar35 = (iVar35 * iVar35 * 2 >> 0x1f ^ iVar35 * iVar35 * 2) >> 0x10;
            if (iVar35 < 1) {
              if (iVar29 <= param_9) goto LAB_0007cf26;
              piVar12 = piVar15;
              piVar28 = aiStack_29c + param_9 + 2;
              do {
                piVar32 = piVar12 + 1;
                piVar28 = piVar28 + 1;
                *(int *)(*piVar12 + uVar13 * 4) = *piVar28 >> (uVar37 & 0xff);
                piVar12 = piVar32;
              } while (piVar21 != piVar32);
              uVar13 = (uint)pbVar36[1];
            }
            else {
              if (iVar26 < 1) goto LAB_0007cf26;
              piVar28 = piVar30 + param_9;
              piVar12 = piVar15;
              do {
                piVar32 = piVar28 + 1;
                *(int *)(*piVar12 + (uVar13 & 0xff) * 4) =
                     (piVar28[2] >> (uVar37 & 0xff)) +
                     ((int)((ulonglong)
                            ((longlong)*piVar28 *
                            (longlong)(short)((uint)(iVar35 * local_48c * 2) >> 0x10)) >> 0x10) +
                      (int)((ulonglong)((longlong)*piVar32 * (longlong)sVar6) >> 0x10) >>
                     (local_4b8 & 0xff)) * 2;
                piVar28 = piVar32;
                piVar12 = piVar12 + 1;
              } while (piVar30 + param_9 + iVar26 != piVar32);
              uVar13 = (uint)pbVar36[1];
            }
          }
LAB_0007cc8e:
          pbVar38 = pbVar38 + 6;
          piVar16 = piVar16 + 1;
          bVar39 = local_4d0 < (int)uVar13;
          local_4d0 = local_4d0 + 1;
        } while (bVar39);
      }
      local_490 = local_490 + 1;
      local_4cc = local_4cc + 1;
      local_494 = local_494 + 1;
      local_474 = local_474 + 1;
      local_484 = local_484 + 1;
    } while ((int)local_4cc < (int)local_438);
    if (param_6 == 0) goto LAB_0007c948;
    uVar13 = (uint)pbVar36[2];
  }
  uVar37 = (uint)pbVar36[3];
  if (uVar13 < uVar37) {
    uVar23 = (uint)pbVar36[1];
    do {
      if (uVar23 != 0) {
        iVar29 = 1;
        pbVar38 = pbVar36;
        do {
          while ((((int)uVar13 < (int)(uint)pbVar38[0xe] ||
                  (uVar37 = (uint)pbVar38[0x12] + (uVar13 & 0xff) & 0xff,
                  (int)(uint)pbVar38[0xf] <= (int)uVar13 || 0x3f < uVar37)) ||
                 (pbVar38[0x11] == uVar37))) {
            pbVar38 = pbVar38 + 6;
            bVar39 = (int)uVar23 <= iVar29;
            iVar29 = iVar29 + 1;
            if (bVar39) goto LAB_0007cfd0;
          }
          pbVar38 = pbVar38 + 6;
          *(undefined4 *)(param_4 + uVar37 * 4) = *(undefined4 *)(param_4 + uVar13 * 4);
          uVar23 = (uint)pbVar36[1];
          bVar39 = iVar29 < (int)uVar23;
          iVar29 = iVar29 + 1;
        } while (bVar39);
LAB_0007cfd0:
        uVar37 = (uint)pbVar36[3];
      }
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < (int)uVar37);
  }
LAB_0007c948:
  if (0 < (int)param_12) {
    puVar14 = &uStack_3e0;
    puVar19 = param_1 + 1;
    do {
      puVar14 = puVar14 + 1;
      puVar20 = puVar19 + 1;
      *puVar19 = *puVar14;
      puVar19 = puVar20;
    } while (param_1 + param_12 + 1 != puVar20);
  }
  param_2[2] = local_45c + -2;
  return;
}
