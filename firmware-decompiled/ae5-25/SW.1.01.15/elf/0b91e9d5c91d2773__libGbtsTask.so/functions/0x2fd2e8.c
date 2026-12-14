// 功能：实现 sbc_encoder_find_scale_factor_joint_stereo：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sbc_encoder_find_scale_factor_joint_stereo
// 地址：0x2fd2e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_encoder_find_scale_factor_joint_stereo(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  bool bVar23;
  uint local_d8;
  uint *local_d4;
  uint *local_d0;
  uint local_c4;
  uint auStack_ac [32];
  int local_2c;

  bVar1 = *(byte *)(param_1 + 0x771);
  uVar19 = (uint)*(byte *)(param_1 + 0x775);
  iVar5 = bVar1 - 1;
  iVar17 = iVar5 * 0x10;
  iVar2 = bVar1 - 2;
  iVar21 = uVar19 - 1;
  iVar3 = param_1 + (iVar21 + iVar17) * 4;
  uVar15 = *(uint *)(iVar3 + 0x28);
  local_2c = __stack_chk_guard;
  iVar18 = (short)(ushort)bVar1 * 0x10;
  uVar9 = *(uint *)(iVar3 + 8);
  if ((int)uVar15 < 0) {
    uVar15 = -uVar15;
  }
  uVar22 = (int)uVar9 >> 0x1f;
  uVar22 = (uVar9 ^ uVar22) - uVar22;
  iVar3 = iVar2;
  iVar12 = param_1 + (iVar18 + iVar21) * 4;
  do {
    uVar9 = *(uint *)(iVar12 + -0x78);
    uVar10 = *(uint *)(iVar12 + -0x58);
    if ((int)uVar9 < 0) {
      uVar9 = -uVar9;
    }
    if ((int)uVar10 < 0) {
      uVar10 = -uVar10;
    }
    if ((int)uVar22 < (int)uVar9) {
      uVar22 = uVar9;
    }
    if ((int)uVar15 < (int)uVar10) {
      uVar15 = uVar10;
    }
    iVar3 = iVar3 + -1;
    iVar12 = iVar12 + -0x40;
  } while (-1 < iVar3);
  if (uVar22 < 0x10001) {
    *(undefined1 *)(param_1 + iVar21 + 0x760) = 0;
  }
  else {
    uVar9 = 0x10000;
    cVar6 = '\0';
    do {
      uVar9 = uVar9 << 1;
      cVar6 = cVar6 + '\x01';
    } while (uVar9 < uVar22);
    *(char *)(param_1 + iVar21 + 0x760) = cVar6;
  }
  if (uVar15 < 0x10001) {
    cVar6 = '\0';
  }
  else {
    uVar9 = 0x10000;
    cVar6 = '\0';
    do {
      uVar9 = uVar9 << 1;
      cVar6 = cVar6 + '\x01';
    } while (uVar9 < uVar15);
  }
  local_d8 = uVar19 - 2;
  local_d4 = (uint *)(param_1 + (uVar19 + 9 + iVar17) * 4);
  iVar18 = param_1 + (iVar18 + uVar19) * 4;
  iVar3 = uVar19 + param_1;
  *(char *)(param_1 + iVar21 + 0x768) = cVar6;
  uVar15 = 0x80 >> (local_d8 & 0xff);
  local_c4 = 0;
  local_d0 = (uint *)(param_1 + (iVar17 + uVar19) * 4);
  do {
    iVar21 = iVar18 + -8;
    uVar19 = *local_d0;
    local_d4 = local_d4 + -1;
    uVar9 = *local_d4;
    uVar22 = (uVar19 ^ (int)uVar19 >> 0x1f) - ((int)uVar19 >> 0x1f);
    uVar10 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f);
    uVar11 = ((int)uVar19 >> 1) + ((int)uVar9 >> 1);
    uVar13 = ((int)uVar19 >> 1) - ((int)uVar9 >> 1);
    uVar19 = (uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f);
    uVar9 = (uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f);
    auStack_ac[iVar5 * 2] = uVar11;
    auStack_ac[iVar5 * 2 + 1] = uVar13;
    puVar4 = auStack_ac + (short)(ushort)bVar1 * 2;
    iVar17 = iVar2;
    do {
      uVar11 = *(uint *)(iVar21 + -0x78);
      uVar13 = *(uint *)(iVar21 + -0x58);
      iVar21 = iVar21 + -0x40;
      uVar20 = (uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f);
      uVar16 = (uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f);
      if ((int)uVar22 < (int)uVar20) {
        uVar22 = uVar20;
      }
      if ((int)uVar10 < (int)uVar16) {
        uVar10 = uVar16;
      }
      uVar16 = ((int)uVar11 >> 1) + ((int)uVar13 >> 1);
      uVar11 = ((int)uVar11 >> 1) - ((int)uVar13 >> 1);
      puVar4[-4] = uVar16;
      uVar13 = (uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f);
      puVar4[-3] = uVar11;
      uVar11 = (uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f);
      if ((int)uVar19 < (int)uVar13) {
        uVar19 = uVar13;
      }
      if ((int)uVar9 < (int)uVar11) {
        uVar9 = uVar11;
      }
      iVar17 = iVar17 + -1;
      puVar4 = puVar4 + -2;
    } while (-1 < iVar17);
    if (uVar22 < 0x10001) {
      uVar22 = 0;
      bVar7 = 0;
    }
    else {
      uVar11 = 0x10000;
      bVar7 = 0;
      do {
        uVar11 = uVar11 << 1;
        bVar7 = bVar7 + 1;
      } while (uVar11 < uVar22);
      uVar22 = (uint)bVar7;
    }
    *(byte *)(iVar3 + 0x75e) = bVar7;
    if (uVar10 < 0x10001) {
      uVar10 = 0;
      bVar7 = 0;
    }
    else {
      uVar11 = 0x10000;
      bVar7 = 0;
      do {
        uVar11 = uVar11 << 1;
        bVar7 = bVar7 + 1;
      } while (uVar11 < uVar10);
      uVar10 = (uint)bVar7;
    }
    *(byte *)(iVar3 + 0x766) = bVar7;
    if (uVar19 < 0x10001) {
      uVar19 = 0;
      bVar7 = 0;
    }
    else {
      uVar11 = 0x10000;
      bVar7 = 0;
      do {
        uVar11 = uVar11 << 1;
        bVar7 = bVar7 + 1;
      } while (uVar11 < uVar19);
      uVar19 = (uint)bVar7;
    }
    if (uVar9 < 0x10001) {
      uVar9 = 0;
      bVar8 = 0;
    }
    else {
      uVar11 = 0x10000;
      bVar8 = 0;
      do {
        uVar11 = uVar11 * 2;
        bVar8 = bVar8 + 1;
      } while (uVar11 < uVar9);
      uVar9 = (uint)bVar8;
    }
    if (uVar19 + uVar9 < uVar22 + uVar10) {
      *(byte *)(iVar3 + 0x75e) = bVar7;
      local_c4 = local_c4 | uVar15;
      *(byte *)(iVar3 + 0x766) = bVar8;
      puVar4 = (uint *)(iVar18 + -0xa0);
      iVar17 = iVar5;
      puVar14 = auStack_ac + (short)(ushort)bVar1 * 2;
      do {
        iVar17 = iVar17 + -4;
        uVar9 = puVar14[-3];
        uVar22 = puVar14[-4];
        puVar4[0x18] = puVar14[-2];
        puVar4[0x10] = uVar9;
        uVar19 = puVar14[-5];
        uVar9 = puVar14[-6];
        puVar4[8] = uVar22;
        *puVar4 = uVar19;
        uVar22 = puVar14[-7];
        uVar19 = puVar14[-8];
        puVar4[-8] = uVar9;
        uVar9 = puVar14[-1];
        puVar4[-0x10] = uVar22;
        puVar4[-0x18] = uVar19;
        puVar4[0x20] = uVar9;
        puVar4 = puVar4 + -0x40;
        puVar14 = puVar14 + -8;
      } while (-1 < iVar17);
    }
    uVar15 = uVar15 << 1;
    iVar18 = iVar18 + -4;
    iVar3 = iVar3 + -1;
    local_d8 = local_d8 - 1;
    local_d0 = local_d0 + -1;
  } while (-1 < (int)local_d8);
  bVar23 = local_2c != __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x777) = (undefined1)local_c4;
  if (bVar23) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
