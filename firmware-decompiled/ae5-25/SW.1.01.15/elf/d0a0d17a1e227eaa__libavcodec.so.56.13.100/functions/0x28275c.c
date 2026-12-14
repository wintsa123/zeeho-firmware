// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_003e7d00、memset，操作全局量 LAB_00282980、LAB_00282a0e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0028275c
// 地址：0x28275c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

byte * FUN_0028275c(int param_1,short *param_2,int param_3,int param_4,uint *param_5)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  int *piVar20;
  int iVar21;
  uint uVar22;
  byte *pbVar23;
  bool bVar24;
  uint *local_7e0;
  int local_7dc;
  uint local_7d8;
  byte *local_7c8;
  byte *local_7b8;
  int local_7b0;
  uint local_7a4;
  int local_79c;
  uint local_790;
  int local_78c;
  int local_780;
  int local_770;
  int local_76c;
  int local_760;
  short *local_740;
  size_t local_73c;
  uint local_738 [64];
  int aiStack_638 [65];
  uint auStack_534 [65];
  int aiStack_430 [65];
  int local_32c [65];
  uint local_228 [64];
  uint local_128;

  uVar9 = *(uint *)(param_1 + 0x794) >> 1;
  iVar10 = *(int *)(param_1 + 0x1310);
  uVar16 = *(uint *)(param_1 + 200);
  (**(code **)(param_1 + 0x7f8))(param_2);
  if (*(int *)(param_1 + 0x1370) != 0) {
    (**(code **)(param_1 + 0x1818))(param_1,param_2);
  }
  iVar6 = param_4 * 0x10;
  local_76c = (param_4 - 1U | 1) << 3;
  if (*(int *)(param_1 + 0x10b8) == 0) {
    local_780 = *(int *)(param_1 + 0x131c);
    local_7a4 = *(uint *)(param_1 + 0x1320);
    uVar19 = 0x3ffffe;
    iVar11 = 0x1fffff;
    iVar21 = *(int *)(param_1 + 0x1360) + param_4 * 0x100;
    local_73c = 0x80;
    local_7c8 = (byte *)0xffffffff;
    iVar4 = 0;
    local_760 = 0;
    local_740 = param_2;
  }
  else {
    if (*(int *)(param_1 + 0x40) == 0) {
      iVar4 = *(int *)(param_1 + 8);
      if (param_3 < 4) {
        iVar4 = *(int *)(param_1 + 4);
      }
      iVar4 = iVar4 << 3;
      iVar11 = iVar4 >> 1;
    }
    else {
      iVar11 = 4;
      iVar4 = 8;
      local_76c = 0;
    }
    sVar1 = FUN_003e7d00(*param_2 + iVar11,iVar4);
    if (param_3 < 4) {
      iVar4 = 0x1358;
    }
    else {
      iVar4 = 0x135c;
    }
    *param_2 = sVar1;
    iVar21 = *(int *)(param_1 + iVar4) + param_4 * 0x100;
    if (*(int *)(param_1 + 0x1698) == 0) {
      bVar24 = *(int *)(param_1 + 0x26c) == 0;
      uVar19 = 0x3ffffe;
      iVar4 = 0;
      if (bVar24) {
        iVar4 = 0x100000;
      }
      iVar11 = 0x1fffff;
      if (bVar24) {
        uVar19 = 0x1ffffe;
        iVar11 = 0xfffff;
      }
    }
    else {
      uVar19 = 0x1ffffe;
      iVar11 = 0xfffff;
      iVar4 = 0x100000;
    }
    local_780 = *(int *)(param_1 + 0x1314);
    local_7a4 = *(uint *)(param_1 + 0x1318);
    local_73c = 0x7e;
    local_7c8 = (byte *)0x0;
    local_740 = param_2 + 1;
    local_760 = 1;
  }
  pbVar12 = (byte *)(uVar16 + 0x40);
  do {
    pbVar23 = pbVar12 + ~uVar16;
    pbVar12 = pbVar12 + -1;
    if (uVar19 < (uint)(*(int *)(iVar21 + (uint)*pbVar12 * 4) * (int)param_2[*pbVar12] + iVar11))
    break;
    pbVar23 = local_7c8;
  } while ((byte *)(uVar16 + local_760) != pbVar12);
  if ((int)pbVar23 < local_760) {
    *param_5 = *(uint *)(param_1 + 0x130c) >> 0x1f;
    memset(local_740,0,local_73c);
    return pbVar23;
  }
  local_7b8 = (byte *)(uVar16 + local_760 + -1);
  uVar22 = 0;
  pbVar12 = local_7b8;
  puVar5 = local_228 + local_760;
  puVar17 = local_738 + local_760;
  do {
    while( true ) {
      pbVar12 = pbVar12 + 1;
      iVar13 = *(int *)(iVar21 + (uint)*pbVar12 * 4) * (int)param_2[*pbVar12];
      if (uVar19 < (uint)(iVar13 + iVar11)) break;
      *puVar17 = 1;
      *puVar5 = iVar13 >> 0x1f | 1;
      puVar5 = puVar5 + 1;
      puVar17 = puVar17 + 1;
      if (pbVar23 + uVar16 == pbVar12) goto LAB_00282980;
    }
    iVar7 = iVar13;
    if (iVar13 < 1) {
      iVar7 = -iVar13;
    }
    uVar15 = iVar4 + iVar7 >> 0x15;
    if (iVar13 < 1) {
      uVar18 = -uVar15;
    }
    else {
      uVar18 = uVar15 - 1;
      *puVar5 = uVar15;
    }
    uVar22 = uVar22 | uVar15;
    if (iVar13 < 1) {
      *puVar5 = uVar18;
      uVar18 = 1 - uVar15;
    }
    puVar5[0x40] = uVar18;
    puVar5 = puVar5 + 1;
    if (1 < (int)uVar15) {
      uVar15 = 2;
    }
    *puVar17 = uVar15;
    puVar17 = puVar17 + 1;
  } while (pbVar23 + uVar16 != pbVar12);
LAB_00282980:
  *param_5 = (uint)(*(int *)(param_1 + 0x130c) < (int)uVar22);
  iVar4 = 1;
  local_770 = 0;
  local_790 = 0;
  local_78c = 0;
  uVar16 = uVar9 * iVar10;
  uVar19 = *(int *)(param_1 + 0x26c) - 1;
  aiStack_430[local_760] = 0;
  local_32c[0] = local_760;
  piVar20 = aiStack_638 + local_760 + 1;
  local_7e0 = auStack_534 + local_760 + 1;
  puVar14 = *(undefined1 **)(param_1 + 0x7f8);
  local_79c = local_760;
  iVar10 = local_760;
LAB_00282a0e:
  local_7b8 = local_7b8 + 1;
  uVar22 = (uint)*local_7b8;
  local_7d8 = (uint)param_2[uVar22];
  if ((int)local_7d8 < 0) {
    local_7d8 = -local_7d8;
  }
  local_7d8 = local_7d8 & 0xffff;
  if (puVar14 == &LAB_0022bf64_1) {
    local_7d8 = (int)(local_7d8 * (ushort)(&DAT_003f2240)[uVar22]) >> 0xc;
  }
  uVar15 = local_738[iVar10];
  if ((int)uVar15 < 1) {
    iVar11 = 0x78000000;
  }
  else {
    piVar8 = local_32c + iVar4 + 0x3fffffff;
    puVar5 = local_228 + iVar10;
    iVar11 = 0x78000000;
    do {
      uVar18 = *puVar5;
      iVar21 = (uVar18 ^ (int)uVar18 >> 0x1f) - ((int)uVar18 >> 0x1f);
      if (uVar19 < 2) {
        iVar21 = iVar21 * iVar6 + local_76c;
      }
      else {
        uVar2 = (uint)*(byte *)(param_1 + uVar22 + 0x908);
        if (*(int *)(param_1 + 0x10b8) == 0) {
          iVar21 = (int)((uint)*(ushort *)(param_1 + (uVar2 + 0x900) * 2) *
                        (iVar21 * 2 * param_4 + param_4)) >> 4;
        }
        else {
          iVar21 = (int)((uint)*(ushort *)(param_1 + (uVar2 + 0x880) * 2) * iVar21 * param_4) >> 3;
        }
        iVar21 = (iVar21 - 1U | 1) << 3;
      }
      uVar2 = uVar18 + 0x40;
      iVar21 = (iVar21 - local_7d8) * (iVar21 - local_7d8) - local_7d8 * local_7d8;
      if ((uVar2 & 0xffffff80) == 0) {
        piVar3 = piVar8;
        iVar13 = iVar10;
        while( true ) {
          iVar7 = uVar9 * *(byte *)(local_780 + (iVar10 - iVar13) * 0x80 + uVar2) + iVar21 +
                  aiStack_430[iVar13];
          if (iVar7 < iVar11) {
            *piVar20 = iVar10 - iVar13;
            *local_7e0 = uVar18;
            iVar11 = iVar7;
          }
          if (local_32c == piVar3) break;
          piVar3 = piVar3 + -1;
          iVar13 = *piVar3;
        }
        if (uVar19 < 2) {
          iVar13 = iVar10;
          piVar3 = piVar8;
          while( true ) {
            iVar7 = uVar9 * *(byte *)(local_7a4 + (iVar10 - iVar13) * 0x80 + uVar2) + iVar21 +
                    aiStack_430[iVar13];
            if (iVar7 < local_770) {
              local_790 = uVar18;
              local_78c = iVar10 - iVar13;
              local_770 = iVar7;
              local_79c = iVar10 + 1;
            }
            if (local_32c == piVar3) break;
            piVar3 = piVar3 + -1;
            iVar13 = *piVar3;
          }
        }
      }
      else {
        iVar13 = iVar10;
        piVar3 = piVar8;
        while( true ) {
          iVar7 = aiStack_430[iVar13] + iVar21 + uVar16;
          if (iVar7 < iVar11) {
            *piVar20 = iVar10 - iVar13;
            *local_7e0 = uVar18;
            iVar11 = iVar7;
          }
          if (local_32c == piVar3) break;
          piVar3 = piVar3 + -1;
          iVar13 = *piVar3;
        }
        if (uVar19 < 2) {
          piVar3 = piVar8;
          iVar13 = iVar10;
          while( true ) {
            iVar7 = aiStack_430[iVar13] + iVar21 + uVar16;
            if (iVar7 < local_770) {
              local_78c = iVar10 - iVar13;
              local_770 = iVar7;
              local_79c = iVar10 + 1;
              local_790 = uVar18;
            }
            if (local_32c == piVar3) break;
            piVar3 = piVar3 + -1;
            iVar13 = *piVar3;
          }
        }
      }
      puVar5 = puVar5 + 0x40;
    } while (local_228 + iVar10 + uVar15 * 0x40 != puVar5);
  }
  local_7b0 = iVar4 + 0x3fffffff;
  local_7dc = iVar10 + 1;
  aiStack_430[local_7dc] = iVar11;
  if ((int)pbVar23 < 0x1c) {
    piVar8 = local_32c + local_7b0;
    while( true ) {
      iVar21 = iVar4 + -1;
      if (aiStack_430[iVar10] <= iVar11) break;
      if (iVar21 == 0) goto LAB_00282b54;
      piVar8 = piVar8 + -1;
      iVar10 = *piVar8;
      iVar4 = iVar21;
    }
  }
  else {
    piVar8 = local_32c + local_7b0;
    while( true ) {
      iVar21 = iVar4 + -1;
      if (aiStack_430[iVar10] <= (int)(iVar11 + uVar9)) break;
      if (iVar21 == 0) goto LAB_00282b54;
      piVar8 = piVar8 + -1;
      iVar10 = *piVar8;
      iVar4 = iVar21;
    }
  }
  iVar21 = iVar4;
  iVar4 = iVar21 + 1;
  goto LAB_00282b58;
LAB_00282b54:
  iVar4 = 1;
LAB_00282b58:
  piVar20 = piVar20 + 1;
  local_32c[iVar21] = local_7dc;
  local_7e0 = local_7e0 + 1;
  if ((int)pbVar23 < local_7dc) goto LAB_00282cb6;
  iVar10 = local_7dc;
  goto LAB_00282a0e;
LAB_00282cb6:
  if (1 < uVar19) {
    if (local_32c[0] <= (int)(pbVar23 + 1)) {
      local_770 = 0x78000000;
      iVar10 = local_32c[0];
      do {
        iVar4 = aiStack_430[iVar10];
        if (iVar10 == 0) {
          if (iVar4 < local_770) goto LAB_00282ce2;
        }
        else {
          iVar4 = iVar4 + uVar9 * 2;
          if (iVar4 < local_770) {
LAB_00282ce2:
            local_770 = iVar4;
            local_790 = auStack_534[iVar10];
            local_78c = aiStack_638[iVar10];
            local_79c = iVar10;
          }
          if ((int)pbVar23 < iVar10) goto LAB_00282d0a;
        }
        iVar10 = iVar10 + 1;
      } while( true );
    }
    local_770 = 0x78000000;
  }
LAB_00282d0a:
  iVar10 = param_1 + param_3 * 4;
  *(int *)(iVar10 + 0x1328) = local_770;
  pbVar12 = (byte *)(local_79c + -1);
  sVar1 = *param_2;
  memset(local_740,0,local_73c);
  if (local_760 <= (int)pbVar12) {
    if (local_760 == 0 && pbVar12 == (byte *)0x0) {
      uVar19 = (int)sVar1 >> 0x1f;
      uVar19 = ((int)sVar1 ^ uVar19) - uVar19 & 0xffff;
      iVar4 = uVar19 * uVar19;
      if ((int)local_738[0] < 1) {
        sVar1 = 0;
        local_7c8 = (byte *)0xffffffff;
        iVar11 = 0;
      }
      else {
        uVar22 = *(int *)(param_1 + 0x26c) - 1;
        iVar11 = (local_228[0] ^ (int)local_228[0] >> 0x1f) - ((int)local_228[0] >> 0x1f);
        if (uVar22 < 2) {
          uVar15 = iVar11 * iVar6 + local_76c >> 3;
        }
        else {
          uVar15 = ((int)((uint)*(ushort *)(param_1 + 0x1200) * (iVar11 * 2 * param_4 + param_4)) >>
                   4) - 1U | 1;
        }
        uVar18 = local_228[0] + 0x40 & 0xffffff80;
        bVar24 = uVar18 == 0;
        if (bVar24) {
          uVar18 = local_7a4;
        }
        iVar11 = ((int)(uVar15 + 4) >> 3) * 0x40 - uVar19;
        if (bVar24) {
          uVar15 = (uint)*(byte *)(uVar18 + local_228[0] + 0x40);
          uVar18 = uVar9;
        }
        else {
          uVar15 = uVar16;
        }
        if (bVar24) {
          uVar15 = uVar18 * uVar15;
        }
        iVar11 = uVar15 + iVar11 * iVar11;
        if (iVar11 < iVar4) {
        }
        else {
          local_228[0] = 0;
          iVar11 = iVar4;
        }
        if (local_738[0] != 1) {
          iVar21 = (local_128 ^ (int)local_128 >> 0x1f) - ((int)local_128 >> 0x1f);
          if (uVar22 < 2) {
            uVar22 = iVar21 * iVar6 + local_76c >> 3;
          }
          else {
            uVar22 = ((int)((uint)*(ushort *)(param_1 + 0x1200) * (iVar21 * 2 * param_4 + param_4))
                     >> 4) - 1U | 1;
          }
          iVar6 = ((int)(uVar22 + 4) >> 3) * 0x40 - uVar19;
          uVar22 = local_128 + 0x40 & 0xffffff80;
          uVar19 = uVar22;
          if (uVar22 == 0) {
            uVar19 = local_7a4;
          }
          if (uVar22 == 0) {
            uVar16 = uVar9 * *(byte *)(uVar19 + local_128 + 0x40);
          }
          iVar6 = uVar16 + iVar6 * iVar6;
          if (iVar6 < iVar11) {
            local_228[0] = local_128;
            iVar11 = iVar6;
          }
        }
        sVar1 = (short)local_228[0];
        iVar11 = iVar11 - iVar4;
        local_7c8 = (byte *)-(uint)(local_228[0] == 0);
      }
      *param_2 = sVar1;
      *(int *)(iVar10 + 0x1328) = iVar11;
      return local_7c8;
    }
    local_79c = local_79c - (local_78c + 1);
    param_2[pbVar12[param_1 + 0xcc]] = (short)local_790;
    for (; local_760 < local_79c; local_79c = local_79c - (iVar10 + 1)) {
      iVar10 = aiStack_638[local_79c];
      param_2[*(byte *)(param_1 + 0xcc + local_79c + -1)] = (short)auStack_534[local_79c];
    }
  }
  return pbVar12;
}
