// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a9344，操作全局量 LAB_0002461a、LAB_00024646，根据条件分支处理，包含循环遍历。
// 名称：FUN_000243cc
// 地址：0x243cc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000243cc(int param_1)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  short *psVar7;
  int iVar8;
  undefined2 *puVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  uint local_68;
  int local_64;
  int local_5c;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;

  iVar8 = *(int *)(param_1 + 0x544);
  local_5c = (int)*(short *)(iVar8 + 0x504c);
  if (*(int *)(param_1 + 0x52c) == 2) {
    uVar16 = 0x10;
  }
  else {
    uVar16 = 0x40;
  }
  if (local_5c == -0x51f) {
    *(undefined2 *)(iVar8 + 0x504c) = 0;
    uVar23 = 0;
    local_5c = 0;
  }
  else {
    uVar23 = FUN_000a9344(local_5c,uVar16);
  }
  local_68 = (uint)(uVar23 >> 0x20);
  uVar18 = (uint)uVar23;
  iVar14 = (int)*(short *)(iVar8 + 0x504e);
  if (iVar14 == 0x51f) {
    sVar1 = (ushort)*(byte *)(iVar8 + 0x5015) + (ushort)*(byte *)(iVar8 + 0x5014) * 0x10 + -0x11;
    iVar14 = (int)sVar1;
    *(short *)(iVar8 + 0x504e) = sVar1;
  }
  uVar24 = FUN_000a9344(iVar14,uVar16);
  iVar12 = (int)((ulonglong)uVar24 >> 0x20);
  uVar17 = (uint)uVar24;
  if (iVar14 == local_5c) {
    iVar14 = *(int *)(param_1 + 0x540);
    local_54 = *(byte *)(iVar14 + 0x564) - 0x1be;
    local_50 = *(byte *)(iVar14 + 0x564) - 100;
    if (-1 < (int)uVar18) {
      bVar2 = true;
      bVar3 = true;
      pbVar15 = (byte *)(iVar14 + 0x200 + uVar18 * 0x10);
      local_44 = -100;
      bVar4 = true;
      iVar13 = uVar18 * 0x10;
      uVar22 = local_68;
      do {
        if (-1 < (int)(uVar22 - 1)) {
          iVar11 = (uVar22 - 1) + iVar13;
          pbVar10 = (byte *)(iVar11 + 0x201 + iVar14);
          psVar7 = (short *)(iVar8 + (iVar11 + 0x28aa) * 2);
          do {
            while( true ) {
              pbVar10 = pbVar10 + -1;
              uVar22 = (uint)*pbVar10;
              if (uVar22 != 0xd) break;
              if (bVar4) {
                local_54 = (int)*psVar7;
                bVar4 = false;
              }
LAB_0002461a:
              psVar7 = psVar7 + -1;
              if (pbVar10 == pbVar15) goto LAB_00024646;
            }
            if (uVar22 < 0xe) {
              if (uVar22 != 0) goto LAB_00024656;
              goto LAB_0002461a;
            }
            if (1 < uVar22 - 0xe) {
LAB_00024656:
              if (bVar3) {
                local_50 = (int)*psVar7;
                bVar3 = false;
              }
              goto LAB_0002461a;
            }
            if (!bVar2) goto LAB_0002461a;
            local_44 = (int)*psVar7;
            bVar2 = false;
            psVar7 = psVar7 + -1;
          } while (pbVar10 != pbVar15);
        }
LAB_00024646:
        pbVar15 = pbVar15 + -0x10;
        if (iVar13 == 0) goto LAB_00024680;
        iVar13 = iVar13 + -0x10;
        uVar22 = (uint)*(byte *)(iVar8 + 0x5015);
      } while( true );
    }
    local_44 = -100;
LAB_00024680:
    local_48 = *(int *)(iVar8 + 0x4fec) + -100;
    iVar13 = iVar12 + 1;
    local_4c = *(int *)(iVar8 + 0x4fec) + *(int *)(iVar8 + 0x5000) + -0x1be +
               *(int *)(iVar8 + 0x4ff4);
    local_64 = *(int *)(iVar8 + 0x5004) + -100;
    if ((int)uVar17 < (int)(uint)*(byte *)(iVar8 + 0x5014)) {
      iVar11 = uVar17 * 0x10;
      bVar2 = true;
      bVar4 = true;
      bVar3 = true;
      pbVar15 = (byte *)(iVar14 + 0x1ff + (uint)*(byte *)(iVar8 + 0x5015) + iVar11);
      do {
        if (iVar13 < (int)(uint)*(byte *)(iVar8 + 0x5015)) {
          pbVar10 = (byte *)(iVar13 + iVar11 + 0x1ff + iVar14);
          psVar7 = (short *)(iVar8 + (iVar13 + iVar11 + 0x292a) * 2);
          do {
            while( true ) {
              pbVar10 = pbVar10 + 1;
              uVar22 = (uint)*pbVar10;
              if (uVar22 != 0xd) break;
              if (bVar3) {
                local_4c = (int)*psVar7;
                bVar3 = false;
              }
LAB_0002470e:
              psVar7 = psVar7 + 1;
              if (pbVar10 == pbVar15) goto LAB_0002473a;
            }
            if (uVar22 < 0xe) {
              if (uVar22 != 0) goto LAB_00024796;
              goto LAB_0002470e;
            }
            if (1 < uVar22 - 0xe) {
LAB_00024796:
              if (bVar4) {
                local_48 = (int)*psVar7;
                bVar4 = false;
              }
              goto LAB_0002470e;
            }
            if (!bVar2) goto LAB_0002470e;
            local_64 = (int)*psVar7;
            bVar2 = false;
            psVar7 = psVar7 + 1;
          } while (pbVar10 != pbVar15);
        }
LAB_0002473a:
        iVar11 = iVar11 + 0x10;
        pbVar15 = pbVar15 + 0x10;
        iVar13 = 0;
      } while ((uint)*(byte *)(iVar8 + 0x5014) * 0x10 != iVar11);
    }
    uVar22 = (uint)*(byte *)(iVar14 + local_5c + 0x200);
    if (uVar22 == 0xd) {
      local_48 = local_4c;
      local_50 = local_54;
    }
    else if (uVar22 < 0xe) {
      if (uVar22 == 0) goto LAB_000244ca;
    }
    else if (uVar22 - 0xe < 2) {
      local_48 = local_64;
      local_50 = local_44;
    }
    if (local_48 <= local_50) {
      local_50 = local_48;
    }
    *(short *)(iVar14 + local_5c * 2) = (short)local_50;
  }
  else {
    iVar14 = iVar8 + iVar14 * 2;
    *(undefined2 *)(iVar14 + 0x5154) = *(undefined2 *)(iVar14 + 0x5254);
    iVar14 = *(int *)(param_1 + 0x544) + local_5c * 2;
    *(undefined2 *)(iVar14 + 0x5254) = *(undefined2 *)(iVar14 + 0x5154);
    iVar14 = iVar12;
    if ((uVar17 == uVar18) || (iVar14 = *(byte *)(iVar8 + 0x5015) - 1, (int)uVar18 <= (int)uVar17))
    {
      do {
        iVar13 = (int)(uVar23 >> 0x20);
        if (iVar13 <= iVar14) {
          iVar20 = (int)uVar23 * 0x10;
          iVar19 = *(int *)(param_1 + 0x540);
          iVar11 = iVar13 + iVar20;
          psVar7 = (short *)(*(int *)(param_1 + 0x544) + (iVar13 + 0x28aa + iVar20) * 2);
          do {
            if (*psVar7 < psVar7[0x80]) {
              *(short *)(iVar19 + iVar11 * 2) = *psVar7;
            }
            else {
              *(short *)(iVar19 + iVar11 * 2) = psVar7[0x80];
            }
            iVar11 = iVar11 + 1;
            psVar7 = psVar7 + 1;
          } while (iVar11 != iVar14 + 1 + iVar20);
        }
        uVar22 = (int)uVar23 + 1;
        if (uVar22 == uVar17) {
          iVar14 = iVar12;
        }
        else if ((int)uVar17 <= (int)uVar22) break;
        uVar23 = (ulonglong)uVar22;
      } while( true );
    }
  }
LAB_000244ca:
  iVar12 = iVar12 + 1;
  if (uVar18 == 0) {
    uVar22 = local_68;
  }
  else {
    uVar22 = (uint)*(byte *)(iVar8 + 0x5015);
    if ((int)uVar18 < 0) goto LAB_0002451e;
  }
  uVar21 = 0;
  do {
    while( true ) {
      if (0 < (int)uVar22) {
        iVar14 = *(int *)(param_1 + 0x540);
        puVar5 = (undefined2 *)(*(int *)(param_1 + 0x544) + (uVar21 * 0x10 + 0x28aa) * 2 + -2);
        puVar6 = (undefined2 *)(iVar14 + uVar21 * 0x20);
        do {
          puVar5 = puVar5 + 1;
          puVar9 = puVar6 + 1;
          *puVar6 = *puVar5;
          puVar6 = puVar9;
        } while (puVar9 != (undefined2 *)(iVar14 + (uVar21 * 0x10 + uVar22) * 2));
      }
      uVar21 = uVar21 + 1;
      if (uVar21 != uVar18) break;
      uVar22 = local_68;
    }
  } while ((int)uVar21 <= (int)uVar18);
LAB_0002451e:
  if ((int)uVar17 < (int)(uint)*(byte *)(iVar8 + 0x5014)) {
    iVar14 = uVar17 << 4;
    do {
      if (iVar12 < (int)(uint)*(byte *)(iVar8 + 0x5015)) {
        puVar5 = (undefined2 *)(*(int *)(param_1 + 0x540) + (iVar12 + iVar14) * 2 + -2);
        puVar6 = (undefined2 *)(*(int *)(param_1 + 0x544) + (iVar12 + iVar14 + 0x292a) * 2);
        do {
          iVar12 = iVar12 + 1;
          puVar5 = puVar5 + 1;
          *puVar5 = *puVar6;
          puVar6 = puVar6 + 1;
        } while (iVar12 < (int)(uint)*(byte *)(iVar8 + 0x5015));
      }
      uVar17 = uVar17 + 1;
      iVar14 = iVar14 + 0x10;
      iVar12 = 0;
    } while ((int)uVar17 < (int)(uint)*(byte *)(iVar8 + 0x5014));
  }
  return;
}
