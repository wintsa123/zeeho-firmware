// 功能：实现 rtw_update_tx_rate_bmp：设置、写入或发送数据；调用 hal_is_bw_support、rtw_get_adapter_tx_rate_bmp_by_bw、rtw_get_shared_macid_tx_rate_bmp_by_bw、rtw_hal_update_txpwr_level，操作全局量 LAB_000557d4、LAB_000558fe，根据条件分支处理，包含循环遍历。
// 名称：rtw_update_tx_rate_bmp
// 地址：0x55728
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_update_tx_rate_bmp(int param_1)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  byte bVar5;
  uint *puVar6;
  char cVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  byte bVar17;
  uint uVar18;
  bool bVar19;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint auStack_60 [8];
  uint local_40;
  uint local_3c;
  uint local_38 [3];
  ushort local_2a [3];

  iVar9 = *(int *)(param_1 + 0x104);
  iVar10 = *(int *)(iVar9 + 0x4558);
  uVar14 = 0;
  local_88 = 0;
  puVar16 = (uint *)(param_1 + 0xa70);
  puVar6 = auStack_60;
  do {
    uVar12 = uVar14 & 0xff;
    if (uVar12 < 2) {
      local_38[uVar14] = *(uint *)(param_1 + 0xa68 + uVar14 * 4);
    }
    uVar11 = puVar16[1];
    *puVar6 = *puVar16;
    puVar6[1] = uVar11;
    iVar4 = hal_is_bw_support(*(undefined4 *)(param_1 + 0x104),uVar12);
    if (iVar4 == 0) {
      local_80 = 0;
      local_84 = local_88;
      local_7c = local_88;
      uVar11 = local_88;
    }
    else {
      if (*(char *)(param_1 + 0x108) == '\0') {
        uVar11 = 0;
        local_84 = 0;
        local_80 = 0;
        local_7c = 0;
      }
      else if (*(int *)(param_1 + 0x104) == 0) {
        local_80 = 0;
        local_7c = 0;
        local_84 = 0;
        uVar11 = local_88;
      }
      else {
        rtw_get_adapter_tx_rate_bmp_by_bw
                  (*(int *)(param_1 + 0x104),uVar12,local_2a,local_38 + 2,&local_40);
        local_84 = local_38[2];
        local_80 = local_40;
        local_7c = local_3c;
        uVar11 = (uint)local_2a[0];
      }
      rtw_get_shared_macid_tx_rate_bmp_by_bw(param_1,uVar12,local_2a,local_38 + 2,&local_40);
      uVar11 = uVar11 | local_2a[0];
      local_84 = local_84 | local_38[2];
      local_80 = local_80 | local_40;
      local_7c = local_7c | local_3c;
    }
    if (uVar12 == 0) {
      *(short *)(param_1 + 0xa66) = (short)uVar11;
LAB_000557d4:
      *(uint *)(param_1 + 0xa68 + uVar14 * 4) = local_84;
      *puVar16 = local_80;
      puVar16[1] = local_7c;
    }
    else {
      if (uVar12 < 2) goto LAB_000557d4;
      *puVar16 = local_80;
      puVar16[1] = local_7c;
      if (3 < (uVar12 + 1 & 0xff)) break;
    }
    uVar14 = uVar14 + 1;
    puVar16 = puVar16 + 2;
    puVar6 = puVar6 + 2;
  } while( true );
  if ((*(byte *)(iVar10 + 0x40a0) & 4) == 0) {
    return;
  }
  cVar1 = *(char *)(param_1 + 0xa90);
  bVar2 = *(byte *)(param_1 + 0xa91);
  cVar7 = '\x04';
  if (*(uint *)(param_1 + 0xa68) < *(uint *)(param_1 + 0xa6c)) {
    cVar7 = '\b';
    iVar10 = 1;
  }
  else {
    if (*(uint *)(param_1 + 0xa6c) == *(uint *)(param_1 + 0xa68)) {
      cVar7 = '\f';
    }
    iVar10 = 0;
  }
  *(char *)(param_1 + 0xa90) = cVar7;
  if (cVar7 == cVar1) {
    if (-1 < (int)local_38[iVar10]) {
      uVar14 = 0x1e;
      do {
        if ((local_38[iVar10] >> (uVar14 & 0xff) & 1) != 0) {
          uVar12 = *(uint *)(param_1 + (iVar10 + 0xfe) * 4 + 0x670);
          if (-1 < (int)uVar12) goto LAB_000558fe;
          uVar11 = 0x1f;
          goto LAB_00055912;
        }
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0xffffffff);
      uVar12 = *(uint *)(param_1 + (iVar10 + 0xfe) * 4 + 0x670);
      if (-1 < (int)uVar12) goto LAB_000558fe;
      goto LAB_00055878;
    }
    uVar12 = *(uint *)(param_1 + (iVar10 + 0xfe) * 4 + 0x670);
    if ((int)uVar12 < 0) {
      bVar3 = false;
    }
    else {
      uVar14 = 0x1f;
LAB_000558fe:
      uVar11 = 0x1e;
      do {
        if ((uVar12 >> (uVar11 & 0xff) & 1) != 0) break;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0xffffffff);
LAB_00055912:
      if (uVar14 != uVar11) goto LAB_00055878;
      bVar3 = false;
    }
  }
  else {
LAB_00055878:
    bVar3 = false;
    if (*(int *)(param_1 + (iVar10 + 0xfe) * 4 + 0x670) != 0) {
      bVar3 = true;
    }
  }
  pbVar8 = (byte *)&_ch_width_to_bw_cap;
  uVar12 = 0;
  bVar17 = 4;
  uVar14 = 0;
  puVar16 = (uint *)(param_1 + 0xa70);
  do {
    uVar18 = uVar12 & 0xff;
    puVar6 = (uint *)(param_1 + 0x670 + (uVar14 + 0x80) * 8);
    uVar13 = *puVar6;
    uVar15 = puVar6[1];
    uVar11 = puVar16[1];
    bVar19 = uVar11 <= uVar15;
    if (uVar15 == uVar11) {
      bVar19 = *puVar16 <= uVar13;
    }
    if (bVar19) {
      if (uVar15 == uVar11 && uVar13 == *puVar16) {
        if (uVar18 < 7) {
          bVar5 = *pbVar8;
        }
        else {
          bVar5 = 0;
        }
        bVar17 = bVar17 | bVar5;
      }
    }
    else {
      uVar14 = uVar18;
      if (uVar18 < 7) {
        bVar17 = *pbVar8;
      }
      else {
        bVar17 = 0;
      }
    }
    uVar12 = uVar12 + 1;
    pbVar8 = pbVar8 + 1;
    puVar16 = puVar16 + 2;
  } while (uVar12 != 4);
  *(byte *)(param_1 + 0xa91) = bVar17;
  if (bVar17 == bVar2) {
    uVar12 = auStack_60[uVar14 * 2 + 1];
    if ((int)uVar12 < 0) {
      uVar12 = *(uint *)(param_1 + 0x670 + (uVar14 + 0x80) * 8);
      uVar13 = *(uint *)(param_1 + 0x670 + (uVar14 + 0x80) * 8 + 4);
      if ((int)uVar13 < 0) {
        bVar19 = false;
        goto LAB_00055998;
      }
      uVar11 = 0x3f;
    }
    else {
      uVar11 = 0x3e;
      do {
        if (((auStack_60[uVar14 * 2] >> (uVar11 & 0xff) | uVar12 << (0x20 - uVar11 & 0xff) |
             uVar12 >> (uVar11 - 0x20 & 0xff)) & 1) != 0) {
          uVar12 = *(uint *)(param_1 + 0x670 + (uVar14 + 0x80) * 8);
          uVar13 = *(uint *)(param_1 + 0x670 + (uVar14 + 0x80) * 8 + 4);
          if (-1 < (int)uVar13) goto LAB_00055a26;
          uVar15 = 0x3f;
          goto LAB_00055a64;
        }
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0xffffffff);
      uVar12 = *(uint *)(param_1 + 0x670 + (uVar14 + 0x80) * 8);
      uVar13 = *(uint *)(param_1 + 0x670 + (uVar14 + 0x80) * 8 + 4);
      if ((int)uVar13 < 0) goto LAB_00055980;
    }
LAB_00055a26:
    uVar15 = 0x3e;
    do {
      if (((uVar12 >> (uVar15 & 0xff) | uVar13 << (0x20 - uVar15 & 0xff) |
           uVar13 >> (uVar15 - 0x20 & 0xff)) & 1) != 0) break;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0xffffffff);
LAB_00055a64:
    if (uVar11 == uVar15) {
      bVar19 = false;
      goto LAB_00055998;
    }
  }
LAB_00055980:
  if (*(int *)(param_1 + 0x670 + (uVar14 + 0x80) * 8 + 4) == 0 &&
      *(int *)(param_1 + 0x670 + (uVar14 + 0x80) * 8) == 0) {
    bVar19 = false;
  }
  else {
    bVar19 = true;
  }
LAB_00055998:
  if (bVar3 || bVar19) {
    rtw_hal_update_txpwr_level(iVar9);
  }
  return;
}
