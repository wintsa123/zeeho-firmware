// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、ft_mem_realloc，操作全局量 LAB_000417d8、LAB_000417e8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000416ec
// 地址：0x416ec
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000416ec(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  bool bVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  ushort *puVar19;
  uint uVar20;
  bool bVar21;
  bool bVar22;
  int local_7c;
  undefined4 *local_78;
  int local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar10 = param_1[9];
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar5 = (undefined4 *)param_1[10];
  uVar7 = *param_1;
  uVar20 = (int)param_1[param_2 * 7 + 0x11] >> 0x1f;
  uVar20 = (param_1[param_2 * 7 + 0x11] ^ uVar20) - uVar20;
  local_48 = 0;
  param_1[param_2 * 7 + 0xb] = 0;
  local_40 = 0;
  local_58 = 0;
  local_38 = 32000;
  local_30 = 0;
  if (param_2 == 0) {
    uVar13 = param_1[7];
    uVar16 = param_1[6] * 0x28 + uVar13;
    for (; uVar13 < uVar16; uVar13 = uVar13 + 0x28) {
      *(int *)(uVar13 + 0x18) = (int)*(short *)(uVar13 + 0xc);
      *(int *)(uVar13 + 0x1c) = (int)*(short *)(uVar13 + 0xe);
    }
  }
  else {
    uVar13 = param_1[7];
    uVar16 = param_1[6] * 0x28 + uVar13;
    for (; uVar13 < uVar16; uVar13 = uVar13 + 0x28) {
      *(int *)(uVar13 + 0x18) = (int)*(short *)(uVar13 + 0xe);
      *(int *)(uVar13 + 0x1c) = (int)*(short *)(uVar13 + 0xc);
    }
  }
  if (puVar5 + iVar10 <= puVar5) {
    return 0;
  }
  pbVar18 = (byte *)0x0;
  local_7c = 0;
  uVar13 = uVar20;
  local_78 = puVar5;
  uStack_44 = uStack_54;
  uStack_3c = uStack_54;
  uStack_34 = uStack_54;
  uStack_2c = uStack_54;
  do {
    puVar14 = local_78 + 1;
    puVar19 = (ushort *)*local_78;
    puVar11 = *(ushort **)(puVar19 + 0x12);
    if (puVar19 != puVar11) {
      uVar16 = (uint)*(char *)((int)puVar11 + 3);
      if ((int)uVar16 < 0) {
        uVar16 = -uVar16;
      }
      if ((uVar16 & 0xff) == uVar20) {
        uVar16 = (uint)*(char *)((int)puVar19 + 3);
        if ((int)uVar16 < 0) {
          uVar16 = -uVar16;
        }
        if ((uVar16 & 0xff) == uVar20) {
          do {
            puVar11 = *(ushort **)(puVar11 + 0x12);
            uVar16 = (uint)*(char *)((int)puVar11 + 3);
            if ((int)uVar16 < 0) {
              uVar16 = -uVar16;
            }
            if ((uVar16 & 0xff) != uVar20) {
              puVar19 = *(ushort **)(puVar11 + 0x10);
              break;
            }
          } while (puVar19 != puVar11);
        }
      }
      bVar4 = false;
      iVar12 = -32000;
      local_5c = 0;
      iVar15 = 32000;
      puVar11 = puVar19;
      do {
        if (puVar11 == puVar19) goto LAB_000417d8;
        while (uVar16 = uVar13, local_5c == 0) {
          while( true ) {
            bVar3 = *(byte *)((int)puVar11 + 3);
            uVar16 = (uint)(char)bVar3;
            if (((uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f) & 0xff) == uVar20) {
              iVar12 = param_1[param_2 * 7 + 0xc];
              if (local_7c < iVar12) {
                param_1[param_2 * 7 + 0xb] = local_7c + 1;
                pbVar18 = (byte *)(local_7c * 0x30 + param_1[param_2 * 7 + 0xd]);
                local_7c = local_7c + 1;
              }
              else {
                if (0x2aaaaa9 < iVar12) {
                  return 0x40;
                }
                iVar15 = iVar12 + (iVar12 >> 2);
                iVar6 = iVar15 + 4;
                bVar22 = SBORROW4(iVar6,0x2aaaaaa);
                iVar15 = iVar15 + -0x2aaaaa6;
                bVar21 = iVar6 == 0x2aaaaaa;
                if (iVar6 < 0x2aaaaab) {
                  bVar22 = SBORROW4(iVar12,iVar6);
                  iVar15 = iVar12 - iVar6;
                  bVar21 = iVar12 == iVar6;
                }
                if (!bVar21 && iVar15 < 0 == bVar22) {
                  iVar6 = 0x2aaaaaa;
                }
                iVar12 = ft_mem_realloc(uVar7,0x30,iVar12,iVar6,param_1[param_2 * 7 + 0xd],&local_5c
                                       );
                param_1[param_2 * 7 + 0xd] = iVar12;
                if (local_5c != 0) {
                  return local_5c;
                }
                param_1[param_2 * 7 + 0xc] = iVar6;
                local_7c = param_1[param_2 * 7 + 0xb] + 1;
                pbVar18 = (byte *)(param_1[param_2 * 7 + 0xb] * 0x30 + iVar12);
                param_1[param_2 * 7 + 0xb] = local_7c;
              }
              *(undefined4 *)pbVar18 = local_58;
              *(undefined4 *)(pbVar18 + 4) = uStack_54;
              *(undefined4 *)(pbVar18 + 8) = uStack_50;
              *(undefined4 *)(pbVar18 + 0xc) = uStack_4c;
              *(undefined4 *)(pbVar18 + 0x10) = local_48;
              *(undefined4 *)(pbVar18 + 0x14) = uStack_44;
              *(undefined4 *)(pbVar18 + 0x18) = local_40;
              *(undefined4 *)(pbVar18 + 0x1c) = uStack_3c;
              *(undefined4 *)(pbVar18 + 0x20) = local_38;
              *(undefined4 *)(pbVar18 + 0x24) = uStack_34;
              *(undefined4 *)(pbVar18 + 0x28) = local_30;
              *(undefined4 *)(pbVar18 + 0x2c) = uStack_2c;
              pbVar18[1] = bVar3;
              iVar12 = *(int *)(puVar11 + 0xc);
              *(ushort **)(pbVar18 + 0x28) = puVar11;
              *(ushort **)(pbVar18 + 0x2c) = puVar11;
              iVar15 = iVar12;
              goto LAB_000417e8;
            }
            puVar11 = *(ushort **)(puVar11 + 0x10);
            if (puVar11 != puVar19) break;
LAB_000417d8:
            if (bVar4) goto LAB_000418f0;
            bVar4 = true;
            uVar16 = uVar13;
            if (local_5c != 0) goto LAB_000417e8;
          }
        }
LAB_000417e8:
        puVar11 = *(ushort **)(puVar11 + 0x10);
        iVar6 = *(int *)(puVar11 + 0xc);
        if (iVar6 <= iVar15) {
          iVar15 = iVar6;
        }
        if (iVar12 < iVar6) {
          iVar12 = iVar6;
        }
        local_5c = 1;
        uVar13 = uVar16;
        if ((int)*(char *)((int)puVar11 + 3) != uVar16 || puVar19 == puVar11) {
          uVar1 = *puVar11;
          *(ushort **)(pbVar18 + 0x2c) = puVar11;
          uVar2 = **(ushort **)(pbVar18 + 0x28);
          *(short *)(pbVar18 + 2) = (short)(iVar12 + iVar15 >> 1);
          if (((uVar2 | uVar1) & 3) != 0) {
            *pbVar18 = *pbVar18 | 1;
          }
          iVar12 = *(int *)(*(ushort **)(pbVar18 + 0x28) + 0xe);
          iVar6 = *(int *)(puVar11 + 0xe);
          iVar15 = iVar6;
          if (iVar12 <= iVar6) {
            iVar15 = iVar12;
          }
          *(short *)(pbVar18 + 4) = (short)iVar15;
          if (iVar12 < iVar6) {
            iVar12 = iVar6;
          }
          *(short *)(pbVar18 + 6) = (short)iVar12;
          *(short *)(pbVar18 + 8) = (short)iVar12 - (short)iVar15;
          pbVar18 = (byte *)0x0;
          local_5c = 0;
        }
      } while( true );
    }
LAB_000418f0:
    local_78 = puVar14;
  } while (puVar14 < puVar5 + iVar10);
  uVar13 = local_7c * 0x30 + param_1[param_2 * 7 + 0xd];
  uVar20 = param_1[param_2 * 7 + 0xd];
joined_r0x00041910:
  uVar16 = uVar20;
  if (uVar13 <= uVar16) {
    return 0;
  }
  do {
    iVar12 = *(int *)(uVar16 + 0x28);
    iVar15 = *(int *)(uVar16 + 0x2c);
    uVar20 = *(uint *)(iVar12 + 0x1c);
    iVar10 = *(int *)(iVar15 + 0x1c);
    if (iVar12 != iVar15) {
      uVar8 = *(uint *)(*(int *)(iVar12 + 0x24) + 0x1c);
      if (iVar10 <= (int)uVar20) break;
      uVar17 = uVar8;
      uVar9 = uVar20;
      if ((int)uVar8 < (int)uVar20) {
        uVar9 = uVar20 - uVar8;
        uVar17 = (uint)*(ushort *)(uVar16 + 8);
      }
      iVar12 = *(int *)(*(int *)(iVar15 + 0x20) + 0x1c);
      if ((int)uVar8 < (int)uVar20) {
        *(short *)(uVar16 + 8) = (short)uVar17 + (short)((int)uVar9 >> 1);
      }
      if (iVar10 < iVar12) {
        *(short *)(uVar16 + 8) = *(short *)(uVar16 + 8) + (short)(iVar12 - iVar10 >> 1);
      }
    }
    uVar16 = uVar16 + 0x30;
    if (uVar13 <= uVar16) {
      return 0;
    }
  } while( true );
  uVar17 = uVar20;
  uVar9 = uVar8;
  if ((int)uVar20 < (int)uVar8) {
    uVar9 = uVar8 - uVar20;
    uVar17 = (uint)*(ushort *)(uVar16 + 8);
  }
  iVar12 = *(int *)(*(int *)(iVar15 + 0x20) + 0x1c);
  if ((int)uVar20 < (int)uVar8) {
    *(short *)(uVar16 + 8) = (short)uVar17 + (short)((int)uVar9 >> 1);
  }
  uVar20 = uVar16 + 0x30;
  if (iVar12 < iVar10) {
    *(short *)(uVar16 + 8) = *(short *)(uVar16 + 8) + (short)(iVar10 - iVar12 >> 1);
  }
  goto joined_r0x00041910;
}
