// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_002be5f0、FUN_00340694、LZCOUNT、memcpy、FUN_003e7d00，操作全局量 LAB_002bed9c、LAB_002bef2a，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_002bead8
// 地址：0x2bead8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002bead8(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  undefined2 uVar1;
  uint *puVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *puVar8;
  uint *puVar9;
  undefined1 *puVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  ushort *puVar14;
  int *piVar15;
  uint uVar16;
  ushort *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  int iVar20;
  int iVar21;
  size_t sVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  void *pvVar26;
  int iVar27;
  size_t sVar28;
  void *__dest;
  int iVar29;
  undefined2 *puVar30;
  ushort *puVar31;
  uint uVar32;
  bool bVar33;
  int local_4c;
  uint *local_44;
  uint *local_40;
  int local_3c;
  int local_2c;

  iVar13 = *(int *)(param_4 + 0x18);
  piVar15 = *(int **)(param_1 + 0x3c);
  iVar11 = *(int *)(param_4 + 0x1c);
  *piVar15 = iVar13;
  piVar15[2] = iVar11 + iVar13;
  piVar15[1] = iVar13;
  iVar11 = FUN_002be5f0(param_1,piVar15);
  if (iVar11 < 0) {
    return iVar11;
  }
  iVar11 = FUN_00340694(param_1,param_2,0);
  if (iVar11 < 0) {
    return iVar11;
  }
  uVar5 = piVar15[3];
  uVar16 = *(uint *)(param_1 + 0x8c);
  param_2[0x16] = 1;
  param_2[0x15] = 1;
  *(int *)(param_1 + 0x31c) = 0x20 - LZCOUNT(uVar5 | 1);
  if (0x48 < (int)uVar16) {
    if (uVar16 != 0x124) {
      return -0x16;
    }
    bVar19 = false;
    bVar33 = false;
    sVar22 = *(size_t *)(param_1 + 0x78);
    local_3c = 0xffff;
    sVar28 = sVar22 << 3;
    if ((int)uVar5 < 0xffff) {
      uVar16 = 0x10;
      local_4c = 4;
      local_40 = (uint *)0x2;
    }
    else {
      uVar16 = 0x10;
      local_40 = (uint *)0x0;
      local_4c = 4;
    }
    goto LAB_002bed9c;
  }
  switch(uVar16) {
  case 0:
  case 0x46:
  case 0x48:
    puVar14 = (ushort *)*piVar15;
    pvVar26 = (void *)*param_2;
    sVar28 = *(size_t *)(param_1 + 0x78);
    iVar11 = param_2[8];
    if (0xff < (int)uVar5) {
      sVar28 = sVar28 << 1;
    }
    iVar13 = *(int *)(param_1 + 0x7c);
    if ((byte *)piVar15[2] < (byte *)((int)puVar14 + (int)(sVar28 * iVar13 * 3) / 2)) {
      return -0x41444e49;
    }
    if (0 < iVar13) {
      iVar23 = 0;
      if ((int)uVar5 < 0x100) goto LAB_002bef2a;
      do {
        if (1 < (int)sVar28) {
          puVar31 = (ushort *)((int)pvVar26 + -2);
          iVar20 = 0;
          puVar4 = puVar14;
          do {
            iVar20 = iVar20 + 1;
            puVar31 = puVar31 + 1;
            *puVar31 = *puVar4 << 8 | *puVar4 >> 8;
            puVar4 = puVar4 + 1;
          } while (iVar20 < (int)sVar28 / 2);
        }
        while( true ) {
          iVar23 = iVar23 + 1;
          puVar14 = (ushort *)((int)puVar14 + sVar28);
          pvVar26 = (void *)((int)pvVar26 + iVar11);
          *piVar15 = (int)puVar14;
          if (iVar13 <= iVar23) goto LAB_002bf1ec;
          if (0xff < piVar15[3]) break;
LAB_002bef2a:
          memcpy(pvVar26,puVar14,sVar28);
          puVar14 = (ushort *)*piVar15;
          iVar13 = *(int *)(param_1 + 0x7c);
        }
      } while( true );
    }
LAB_002bf1ec:
    sVar22 = (int)sVar28 >> 1;
    __dest = (void *)param_2[1];
    pvVar26 = (void *)param_2[2];
    if (0 < iVar13 >> 1) {
      iVar23 = 0;
      iVar11 = (int)(sVar22 - ((int)sVar28 >> 0x1f)) >> 1;
      do {
        if (piVar15[3] < 0x100) {
          memcpy(__dest,puVar14,sVar22);
          puVar14 = (ushort *)(*piVar15 + sVar22);
          *piVar15 = (int)puVar14;
          if (piVar15[3] < 0x100) {
            memcpy(pvVar26,puVar14,sVar22);
            puVar14 = (ushort *)*piVar15;
          }
          else if (1 < (int)sVar22) goto LAB_002bf23c;
        }
        else if ((int)sVar22 < 2) {
          puVar14 = (ushort *)((int)puVar14 + sVar22);
        }
        else {
          puVar31 = (ushort *)((int)__dest + -2);
          iVar20 = 0;
          puVar4 = puVar14;
          do {
            iVar20 = iVar20 + 1;
            puVar31 = puVar31 + 1;
            *puVar31 = *puVar4 << 8 | *puVar4 >> 8;
            puVar4 = puVar4 + 1;
          } while (iVar20 < iVar11);
          puVar14 = (ushort *)((int)puVar14 + sVar22);
          *piVar15 = (int)puVar14;
LAB_002bf23c:
          puVar31 = (ushort *)((int)pvVar26 + -2);
          iVar20 = 0;
          puVar4 = puVar14;
          do {
            iVar20 = iVar20 + 1;
            puVar31 = puVar31 + 1;
            *puVar31 = *puVar4 << 8 | *puVar4 >> 8;
            puVar4 = puVar4 + 1;
          } while (iVar20 < iVar11);
        }
        iVar23 = iVar23 + 1;
        puVar14 = (ushort *)((int)puVar14 + sVar22);
        __dest = (void *)((int)__dest + param_2[9]);
        pvVar26 = (void *)((int)pvVar26 + param_2[10]);
        *piVar15 = (int)puVar14;
      } while (iVar13 >> 1 != iVar23);
    }
    goto LAB_002bed38;
  default:
    return -0x16;
  case 2:
    bVar19 = false;
    uVar16 = 8;
    bVar33 = false;
    sVar22 = *(size_t *)(param_1 + 0x78);
    local_40 = (uint *)(uint)((int)uVar5 < 0xff);
    local_3c = 0xff;
    sVar28 = sVar22 * 3;
    local_4c = 3;
    break;
  case 8:
    bVar19 = false;
    bVar33 = false;
    sVar22 = *(size_t *)(param_1 + 0x78);
    local_40 = (uint *)(uint)((int)uVar5 < 0xff);
    local_3c = 0xff;
    local_4c = 1;
    sVar28 = sVar22;
    break;
  case 9:
  case 10:
    bVar19 = true;
    uVar16 = 1;
    bVar33 = true;
    local_3c = 1;
    sVar22 = *(size_t *)(param_1 + 0x78);
    local_4c = 1;
    local_40 = (uint *)0x0;
    sVar28 = (int)(sVar22 + 7) >> 3;
    break;
  case 0x1c:
    bVar19 = false;
    bVar33 = false;
    uVar16 = 8;
    local_40 = (uint *)0x0;
    sVar22 = *(size_t *)(param_1 + 0x78);
    local_3c = 0xff;
    local_4c = 4;
    sVar28 = sVar22 << 2;
    break;
  case 0x20:
    bVar19 = false;
    bVar33 = false;
    sVar22 = *(size_t *)(param_1 + 0x78);
    local_3c = 0xffff;
    sVar28 = sVar22 << 1;
    if ((int)uVar5 < 0xffff) {
      uVar16 = 0x10;
      local_4c = 1;
      local_40 = (uint *)0x2;
    }
    else {
      uVar16 = 0x10;
      local_40 = (uint *)0x0;
      local_4c = 1;
    }
    break;
  case 0x2a:
    bVar19 = false;
    bVar33 = false;
    sVar22 = *(size_t *)(param_1 + 0x78);
    local_3c = 0xffff;
    sVar28 = sVar22 * 6;
    if ((int)uVar5 < 0xffff) {
      uVar16 = 0x10;
      local_4c = 3;
      local_40 = (uint *)0x2;
    }
    else {
      uVar16 = 0x10;
      local_40 = (uint *)0x0;
      local_4c = 3;
    }
    break;
  case 0x36:
    iVar13 = FUN_003e7d00((int)uVar5 / 2 + 0x7fff8000);
    puVar14 = (ushort *)*piVar15;
    iVar20 = param_2[8];
    iVar23 = *(int *)(param_1 + 0x78);
    iVar11 = *(int *)(param_1 + 0x7c);
    iVar27 = iVar23 * 2;
    iVar25 = *param_2;
    if ((byte *)piVar15[2] < (byte *)((int)puVar14 + (iVar27 * iVar11 * 3 >> 1))) {
      return -0x41444e49;
    }
    if (0 < iVar11) {
      iVar21 = 0;
      puVar4 = puVar14;
      puVar31 = puVar14;
      do {
        puVar31 = puVar31 + iVar23;
        puVar30 = (undefined2 *)(iVar25 + -2);
        puVar17 = puVar4;
        if (iVar23 != 0) {
          do {
            puVar8 = puVar17 + 1;
            puVar30 = puVar30 + 1;
            *puVar30 = (short)(iVar13 * ((*puVar17 & 0xff) << 8 | (uint)(*puVar17 >> 8)) + 0x4000 >>
                              0xf);
            puVar17 = puVar8;
          } while (puVar31 != puVar8);
        }
        iVar21 = iVar21 + 1;
        puVar4 = puVar4 + iVar23;
        iVar25 = iVar25 + iVar20;
        *piVar15 = (int)puVar4;
      } while (iVar11 != iVar21);
      puVar14 = (ushort *)((int)puVar14 + iVar27 * iVar11);
    }
    iVar11 = iVar11 >> 1;
    iVar23 = iVar27 >> 1;
    iVar25 = param_2[1];
    iVar20 = param_2[2];
    if (0 < iVar11) {
      uVar5 = iVar23 - (iVar27 >> 0x1f);
      iVar27 = param_2[9];
      iVar21 = param_2[10];
      uVar16 = uVar5 & 0xfffffffe;
      puVar4 = (ushort *)((int)puVar14 + uVar16 + iVar23);
      puVar17 = (ushort *)(uVar16 + (int)puVar14);
      iVar29 = 0;
      puVar31 = puVar14;
      do {
        puVar30 = (undefined2 *)(iVar25 + -2);
        puVar8 = puVar31;
        if ((int)uVar5 >> 1 != 0) {
          do {
            puVar7 = puVar8 + 1;
            puVar30 = puVar30 + 1;
            *puVar30 = (short)(iVar13 * ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8)) + 0x4000 >>
                              0xf);
            puVar8 = puVar7;
          } while (puVar17 != puVar7);
          puVar30 = (undefined2 *)(iVar20 + -2);
          puVar8 = (ushort *)((int)puVar31 + iVar23);
          do {
            puVar7 = puVar8 + 1;
            puVar30 = puVar30 + 1;
            *puVar30 = (short)(iVar13 * ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8)) + 0x4000 >>
                              0xf);
            puVar8 = puVar7;
          } while (puVar4 != puVar7);
        }
        iVar29 = iVar29 + 1;
        puVar31 = puVar31 + iVar23;
        iVar20 = iVar20 + (iVar21 - (iVar21 >> 0x1f) & 0xfffffffeU);
        iVar25 = iVar25 + (iVar27 - (iVar27 >> 0x1f) & 0xfffffffeU);
        puVar4 = puVar4 + iVar23;
        puVar17 = puVar17 + iVar23;
        *piVar15 = (int)puVar31;
      } while (iVar11 != iVar29);
      puVar14 = puVar14 + iVar23 * iVar11;
    }
    goto LAB_002bed38;
  case 0x42:
    bVar19 = false;
    bVar33 = false;
    uVar16 = 8;
    local_40 = (uint *)0x0;
    sVar22 = *(size_t *)(param_1 + 0x78);
    local_3c = 0xff;
    local_4c = 2;
    sVar28 = sVar22 << 1;
  }
LAB_002bed9c:
  puVar14 = (ushort *)*piVar15;
  puVar2 = (uint *)*param_2;
  iVar11 = *(int *)(param_1 + 0x7c);
  iVar13 = param_2[8];
  if ((ushort *)piVar15[2] < (ushort *)(sVar28 * iVar11 + (int)puVar14)) {
    return -0x41444e49;
  }
  if (3 < piVar15[4]) {
    if (piVar15[4] != 7) {
      bVar19 = false;
    }
    if (!bVar19) {
      if (0 < iVar11) {
        iVar23 = -(int)puVar2;
        puVar18 = (undefined1 *)((int)puVar2 + (sVar28 - 1));
        iVar20 = 0;
        iVar25 = 0;
        local_44 = (uint *)iVar11;
        if (local_40 == (uint *)0x0) goto LAB_002bee6e;
        do {
          iVar25 = iVar20;
          if (local_40 == (uint *)0x1) {
            iVar11 = FUN_003e7d00((int)uVar5 / 2 + 0x7f80);
            if (sVar28 != 0) {
              puVar10 = (undefined1 *)((int)puVar2 + -1);
              while( true ) {
                pbVar12 = (byte *)((int)puVar14 + iVar23) + (int)puVar10;
                puVar10 = puVar10 + 1;
                *puVar10 = (char)((iVar11 * (uint)pbVar12[1] + 0x40 & 0x7fff) >> 7);
                if (puVar18 == puVar10) break;
                puVar14 = (ushort *)*piVar15;
              }
              puVar14 = (ushort *)*piVar15;
              local_44 = *(uint **)(param_1 + 0x7c);
            }
          }
          else {
            iVar11 = FUN_003e7d00((int)uVar5 / 2 + 0x7fff8000);
            if ((int)sVar28 / 2 != 0) {
              puVar30 = (undefined2 *)((int)puVar2 + -2);
              puVar31 = puVar14;
              do {
                puVar4 = puVar31 + 1;
                puVar30 = puVar30 + 1;
                *puVar30 = (short)(iVar11 * ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) +
                                   0x4000 >> 0xf);
                puVar31 = puVar4;
              } while ((ushort *)((sVar28 - ((int)sVar28 >> 0x1f) & 0xfffffffe) + (int)puVar14) !=
                       puVar4);
            }
          }
          while( true ) {
            iVar20 = iVar25 + 1;
            puVar2 = (uint *)((int)puVar2 + iVar13);
            iVar23 = iVar23 - iVar13;
            puVar14 = (ushort *)((int)puVar14 + sVar28);
            puVar18 = puVar18 + iVar13;
            *piVar15 = (int)puVar14;
            if ((int)local_44 <= iVar20) goto LAB_002bed38;
            uVar5 = piVar15[3];
            iVar25 = iVar20;
            if (local_40 != (uint *)0x0) break;
LAB_002bee6e:
            if ((int)uVar5 < 0x100) {
              memcpy(puVar2,puVar14,sVar28);
              puVar14 = (ushort *)*piVar15;
              local_44 = *(uint **)(param_1 + 0x7c);
            }
            else if (1 < (int)sVar28) {
              puVar31 = (ushort *)((int)puVar2 + -2);
              puVar4 = puVar14;
              puVar9 = local_40;
              do {
                puVar9 = (uint *)((int)puVar9 + 1);
                puVar31 = puVar31 + 1;
                *puVar31 = *puVar4 << 8 | *puVar4 >> 8;
                puVar4 = puVar4 + 1;
              } while ((int)puVar9 < (int)sVar28 / 2);
            }
          }
        } while( true );
      }
      goto LAB_002bed38;
    }
  }
  if (0 < iVar11) {
    local_2c = 0;
    local_44 = puVar2;
LAB_002bf076:
    local_40 = local_44;
    if (iVar13 < 0) {
      local_40 = (uint *)0x0;
    }
    if (0 < (int)(sVar22 * local_4c)) {
      uVar5 = 0;
      uVar24 = 0x20;
      iVar11 = 0;
      do {
        puVar31 = (ushort *)piVar15[2];
        if (piVar15[4] < 4) {
          if (puVar31 <= puVar14) {
            return -0x41444e49;
          }
          while (puVar4 = (ushort *)((int)puVar14 + 1), 9 < (byte)*puVar14 - 0x30) {
            *piVar15 = (int)puVar4;
            puVar14 = puVar4;
            if (puVar31 == puVar4) {
              return -0x41444e49;
            }
          }
        }
        if (puVar31 <= puVar14) {
          return -0x41444e49;
        }
        if (bVar33) {
          *piVar15 = (int)((int)puVar14 + 1);
          uVar3 = (byte)*puVar14 & 1;
        }
        else {
          uVar3 = 0;
          uVar32 = 0;
          do {
            *piVar15 = (int)puVar14 + 1;
            uVar3 = uVar3 * 10 + uVar32;
            uVar32 = (byte)*puVar14 - 0x30;
            puVar14 = (ushort *)((int)puVar14 + 1);
          } while (uVar32 < 10);
        }
        if (uVar16 == 0x10) {
          uVar1 = FUN_003e7d00(uVar3 * 0xffff + (piVar15[3] >> 1));
          *(undefined2 *)((int)local_44 + iVar11 * 2) = uVar1;
LAB_002bf0aa:
          if ((int)(sVar22 * local_4c) <= iVar11 + 1) goto LAB_002bf104;
        }
        else {
          uVar3 = FUN_003e7d00(local_3c * uVar3 + (piVar15[3] >> 1));
          if ((int)uVar24 <= (int)uVar16) {
            uVar32 = uVar24 & 0xff;
            uVar6 = uVar16 - uVar24;
            uVar24 = uVar24 + (0x20 - uVar16);
            uVar5 = uVar3 >> (uVar6 & 0xff) | uVar5 << uVar32;
            *local_40 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                        uVar5 >> 0x18;
            sVar22 = *(size_t *)(param_1 + 0x78);
            uVar5 = uVar3;
            local_40 = local_40 + 1;
            goto LAB_002bf0aa;
          }
          uVar24 = uVar24 - uVar16;
          uVar5 = uVar5 << (uVar16 & 0xff) | uVar3;
          if ((int)(sVar22 * local_4c) <= iVar11 + 1) goto LAB_002bf104;
        }
        iVar11 = iVar11 + 1;
        puVar14 = (ushort *)*piVar15;
      } while( true );
    }
    goto LAB_002bf134;
  }
LAB_002bed38:
  iVar11 = piVar15[1];
  *param_3 = 1;
  return (int)puVar14 - iVar11;
LAB_002bf104:
  if ((uVar16 != 0x10) && ((int)uVar24 < 0x20)) {
    iVar11 = uVar5 << (uVar24 & 0xff);
    puVar2 = local_40;
    do {
      puVar9 = (uint *)((int)puVar2 + 1);
      *(char *)puVar2 = (char)((uint)iVar11 >> 0x18);
      iVar11 = iVar11 << 8;
      puVar2 = puVar9;
    } while (puVar9 != (uint *)((int)local_40 + (0x1f - uVar24 >> 3) + 1));
  }
  puVar14 = (ushort *)*piVar15;
  iVar11 = *(int *)(param_1 + 0x7c);
LAB_002bf134:
  local_2c = local_2c + 1;
  local_44 = (uint *)((int)local_44 + iVar13);
  if (iVar11 <= local_2c) goto LAB_002bed38;
  sVar22 = *(size_t *)(param_1 + 0x78);
  goto LAB_002bf076;
}
