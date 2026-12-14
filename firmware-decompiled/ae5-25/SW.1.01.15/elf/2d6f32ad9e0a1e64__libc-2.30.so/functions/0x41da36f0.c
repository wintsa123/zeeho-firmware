// 功能：内部函数：作为内部辅助例程执行数据处理；调用 uVar17 << uVar3 | uVar9 >>，操作全局量 DAT_41e3ee00、DAT_41e3ed70，根据条件分支处理，包含循环遍历。
// 名称：FUN_41da36f0
// 地址：0x41da36f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41da36f0(uint param_1,uint param_2,undefined4 *param_3,int param_4,int param_5)

{
  sbyte sVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  uint local_58;
  ulonglong local_50;
  uint local_3c [6];

  if (param_5 == 0) {
    puVar5 = &DAT_41e3ee00;
  }
  else {
    puVar5 = &DAT_41e3ed70;
  }
  if (param_4 == 8) {
    if (param_2 == 0) {
      puVar4 = param_3;
    }
    else {
      puVar4 = param_3;
      do {
        uVar3 = param_1 & 7;
        param_1 = param_1 >> 3;
        puVar4 = puVar4 + -1;
        *puVar4 = *(undefined4 *)(puVar5 + uVar3 * 4);
      } while (puVar4 != param_3 + -10);
      param_1 = (param_2 & 1) << 2 | param_1;
      puVar4 = param_3 + -10;
      if (param_2 >> 1 != 0) {
        param_3[-0xb] = *(undefined4 *)(puVar5 + param_1 * 4);
        puVar4 = param_3 + -0xb;
        param_1 = param_2 >> 1;
      }
    }
    do {
      uVar3 = param_1 & 7;
      param_1 = param_1 >> 3;
      puVar4[-1] = *(undefined4 *)(puVar5 + uVar3 * 4);
      puVar4 = puVar4 + -1;
    } while (param_1 != 0);
    return;
  }
  if (param_4 == 0x10) {
    if (param_2 == 0) {
      puVar4 = param_3;
      param_2 = param_1;
    }
    else {
      puVar4 = param_3 + -8;
      do {
        uVar3 = param_1 & 0xf;
        param_1 = param_1 >> 4;
        param_3 = param_3 + -1;
        *param_3 = *(undefined4 *)(puVar5 + uVar3 * 4);
      } while (param_3 != puVar4);
    }
    do {
      uVar3 = param_2 >> 4;
      puVar4[-1] = *(undefined4 *)(puVar5 + (param_2 & 0xf) * 4);
      puVar4 = puVar4 + -1;
      param_2 = uVar3;
    } while (uVar3 != 0);
    return;
  }
  iVar8 = param_4 + -2;
  if (param_2 == 0) {
    iVar13 = 1;
    local_3c[2] = param_1;
  }
  else {
    iVar13 = iVar8 * 0x14;
    uVar3 = (uint)(byte)(&DAT_41e3eabc)[iVar13];
    uVar12 = *(uint *)(&DAT_41e3eac0 + iVar13) << uVar3;
    if (param_2 < *(uint *)(&DAT_41e3eac0 + iVar13)) {
      uVar16 = param_2 << uVar3 | param_1 << (uVar3 - 0x20 & 0xff) |
               param_1 >> (0x20 - uVar3 & 0xff);
      local_3c[2] = (int)((ulonglong)*(uint *)(&DAT_41e3eac4 + iVar13) * (ulonglong)uVar16 >> 0x20)
                    + uVar16;
      uVar11 = (uint)((ulonglong)local_3c[2] * (ulonglong)uVar12);
      uVar17 = (param_1 << uVar3) - uVar11;
      uVar16 = uVar16 - (int)((ulonglong)local_3c[2] * (ulonglong)uVar12 >> 0x20);
      uVar11 = (uint)(param_1 << uVar3 < uVar11);
      if (uVar16 != uVar11) {
        bVar18 = uVar17 < uVar12;
        uVar17 = uVar17 - uVar12;
        if (uVar16 - uVar11 == (uint)bVar18) {
          local_3c[2] = local_3c[2] + 1;
        }
        else {
          uVar17 = uVar17 - uVar12;
          local_3c[2] = local_3c[2] + 2;
        }
      }
      if (uVar12 <= uVar17) {
        uVar17 = uVar17 - uVar12;
        local_3c[2] = local_3c[2] + 1;
      }
      iVar13 = 2;
      param_1 = uVar17 >> uVar3;
      local_3c[3] = param_1;
    }
    else {
      if (uVar3 == 0) {
        local_50 = 0;
        uVar16 = 0;
      }
      else {
        uVar16 = -uVar3 + 0x40;
        uVar16 = param_1 >> (uVar16 & 0xff) | param_2 << (0x20 - uVar16 & 0xff) |
                 param_2 >> (-uVar3 + 0x20 & 0xff);
        local_50 = (ulonglong)uVar16;
      }
      uVar6 = -uVar3 + 0x20;
      uVar9 = param_1 >> (uVar6 & 0xff) | param_2 << (0x20 - uVar6 & 0xff) |
              param_2 >> (-uVar3 & 0xff);
      uVar10 = *(uint *)(&DAT_41e3eac4 + iVar8 * 0x14);
      uVar17 = (int)(uVar10 * local_50 >> 0x20) + uVar16;
      uVar7 = (uint)((ulonglong)uVar17 * (ulonglong)uVar12);
      uVar11 = uVar9 - uVar7;
      uVar16 = uVar16 - (int)((ulonglong)uVar17 * (ulonglong)uVar12 >> 0x20);
      uVar7 = (uint)(uVar9 < uVar7);
      if (uVar16 != uVar7) {
        bVar18 = uVar11 < uVar12;
        uVar11 = uVar11 - uVar12;
        if (uVar16 - uVar7 == (uint)bVar18) {
          uVar17 = uVar17 + 1;
        }
        else {
          uVar11 = uVar11 - uVar12;
          uVar17 = uVar17 + 2;
        }
      }
      if (uVar12 <= uVar11) {
        uVar11 = uVar11 - uVar12;
        uVar17 = uVar17 + 1;
      }
      uVar9 = (int)((ulonglong)uVar10 * (ulonglong)uVar11 >> 0x20) + uVar11;
      local_58 = (uint)((ulonglong)uVar9 * (ulonglong)uVar12);
      uVar7 = (param_1 << uVar3) - local_58;
      uVar11 = uVar11 - (int)((ulonglong)uVar9 * (ulonglong)uVar12 >> 0x20);
      uVar16 = (uint)(param_1 << uVar3 < local_58);
      if (uVar11 != uVar16) {
        bVar18 = uVar7 < uVar12;
        uVar7 = uVar7 - uVar12;
        if (uVar11 - uVar16 == (uint)bVar18) {
          uVar9 = uVar9 + 1;
        }
        else {
          uVar7 = uVar7 - uVar12;
          uVar9 = uVar9 + 2;
        }
      }
      if (uVar12 <= uVar7) {
        uVar7 = uVar7 - uVar12;
        uVar9 = uVar9 + 1;
      }
      param_1 = uVar7 >> uVar3;
      if (uVar3 != 0) {
        uVar17 = uVar17 << uVar3 | uVar9 >> (uVar6 & 0xff);
      }
      local_3c[2] = uVar17 + (int)((ulonglong)uVar10 * (ulonglong)uVar17 >> 0x20);
      local_58 = (uint)((ulonglong)local_3c[2] * (ulonglong)uVar12);
      uVar11 = (uVar9 << uVar3) - local_58;
      uVar17 = uVar17 - (int)((ulonglong)local_3c[2] * (ulonglong)uVar12 >> 0x20);
      uVar16 = (uint)(uVar9 << uVar3 < local_58);
      if (uVar17 != uVar16) {
        bVar18 = uVar11 < uVar12;
        uVar11 = uVar11 - uVar12;
        if (uVar17 - uVar16 == (uint)bVar18) {
          local_3c[2] = local_3c[2] + 1;
        }
        else {
          uVar11 = uVar11 - uVar12;
          local_3c[2] = local_3c[2] + 2;
        }
      }
      if (uVar12 <= uVar11) {
        uVar11 = uVar11 - uVar12;
        local_3c[2] = local_3c[2] + 1;
      }
      iVar13 = 3;
      local_3c[3] = uVar11 >> uVar3;
    }
  }
  iVar8 = iVar8 * 0x14;
  uVar12 = (uint)(byte)(&DAT_41e3eab8)[iVar8];
  uVar3 = *(uint *)(&DAT_41e3eab4 + iVar8);
  puVar14 = local_3c + iVar13;
  if (uVar12 != 0) goto LAB_41da39d8;
  do {
    uVar16 = uVar12;
    puVar15 = puVar14;
    if (param_1 != 0) {
      sVar1 = (&DAT_41e3eab9)[iVar8];
      do {
        uVar16 = uVar16 + 1;
        uVar11 = (uint)((ulonglong)param_1 * (ulonglong)uVar3 >> 0x20) >> sVar1;
        param_3 = param_3 + -1;
        *param_3 = *(undefined4 *)(puVar5 + (param_1 - uVar11 * param_4) * 4);
        param_1 = uVar11;
      } while (uVar11 != 0);
    }
    while( true ) {
      if (local_3c + 1 == puVar15) {
        return;
      }
      uVar11 = (uint)(byte)(&DAT_41e3eabd)[iVar8];
      if ((int)uVar16 < (int)uVar11) {
        puVar4 = param_3;
        do {
          puVar4 = puVar4 + -1;
          *puVar4 = 0x30;
        } while (puVar4 != param_3 + (uVar16 - uVar11));
        param_3 = param_3 + (uVar16 - uVar11);
      }
      puVar14 = puVar15 + -1;
      param_1 = *puVar15;
      if (uVar12 == 0) break;
LAB_41da39d8:
      puVar15 = puVar14;
      if (param_1 == 0) {
        uVar16 = 0;
      }
      else {
        bVar2 = (&DAT_41e3eab9)[iVar8];
        uVar16 = 0;
        do {
          iVar13 = (int)((ulonglong)param_1 * (ulonglong)uVar3 >> 0x20);
          uVar16 = uVar16 + 1;
          uVar11 = iVar13 + (param_1 - iVar13 >> 1) >> (bVar2 - 1 & 0xff);
          param_3 = param_3 + -1;
          *param_3 = *(undefined4 *)(puVar5 + (param_1 - uVar11 * param_4) * 4);
          param_1 = uVar11;
        } while (uVar11 != 0);
      }
    }
  } while( true );
}
