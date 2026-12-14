// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8e38、FUN_00015844，操作全局量 LAB_0001601e、LAB_00015b8c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015b34
// 地址：0x15b34
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00015b34(undefined4 param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  uint *puVar13;
  char *pcVar14;
  byte *pbVar15;
  int iVar16;
  code *pcVar17;
  byte *pbVar18;
  undefined4 uVar19;
  uint uVar20;
  char *pcVar21;
  int iVar22;
  undefined4 *puVar23;
  short sVar24;
  int iVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  short sVar28;
  byte *pbVar29;
  undefined1 *puVar30;
  int *piVar31;
  uint *puVar32;
  byte *pbVar33;
  byte *pbVar34;
  undefined2 *puVar35;
  undefined2 *puVar36;
  undefined4 *puVar37;
  char *pcVar38;
  undefined4 *puVar39;
  int local_98;
  short *local_90;
  byte *local_74;
  uint local_70;
  undefined4 *local_68;
  int local_64;

  uVar6 = *(uint *)(param_2 + 0x20);
  puVar32 = (uint *)(param_2 + 0x24);
  if (uVar6 == 0) {
    iVar22 = 0x20;
    *(undefined1 *)(param_2 + 0x12b1) = 0;
    *(undefined2 *)(param_2 + 0x12b2) = 0;
    uVar10 = 0;
    iVar16 = 0;
    sVar24 = 0;
  }
  else {
    uVar10 = uVar6 & 0xffff;
    *(short *)(param_2 + 0x12b2) = (short)uVar6;
    uVar6 = (uVar6 - 1 >> 5) + 1;
    *(char *)(param_2 + 0x12b1) = (char)uVar6;
    if ((uVar6 & 0xff) < 2) {
      iVar16 = 0;
      sVar24 = 0;
    }
    else {
      sVar24 = 0;
      uVar6 = 0;
      do {
        uVar9 = 0xffffffff;
        pcVar38 = (char *)(param_2 + 0x10cf + uVar6 * 0x20);
        pcVar14 = (char *)(uVar6 * 0x20 + 0x10af + param_2);
        do {
          while( true ) {
            pcVar21 = pcVar14 + (0xef51 - param_2) + uVar6 * -0x20;
            pcVar14 = pcVar14 + 1;
            sVar28 = sVar24 + 1;
            if (*pcVar14 == '\0') break;
            sVar24 = sVar28;
            if (pcVar38 == pcVar14) goto LAB_0001601e;
          }
          uVar9 = uVar9 & ~(0x80000000U >> ((uint)pcVar21 & 0xff));
        } while (pcVar38 != pcVar14);
LAB_0001601e:
        uVar20 = uVar10 - 0x20;
        uVar10 = uVar20 & 0xffff;
        puVar32[uVar6] = uVar9;
        *(short *)(param_2 + 0x12b2) = (short)uVar20;
        uVar6 = uVar6 + 1 & 0xff;
      } while ((int)uVar6 < (int)(*(byte *)(param_2 + 0x12b1) - 1));
      puVar32 = puVar32 + uVar6;
      iVar16 = uVar6 << 5;
    }
    iVar22 = 0x20 - uVar10;
    if (iVar22 < 1) {
      uVar6 = 0xffffffff;
      goto LAB_00015b8c;
    }
  }
  uVar6 = 0xffffffff;
  uVar9 = 0;
  do {
    uVar6 = uVar6 & ~(1 << (uVar9 & 0xff));
    uVar9 = (uint)(short)((short)uVar9 + 1);
  } while ((int)uVar9 < iVar22);
LAB_00015b8c:
  if (uVar10 != 0) {
    uVar9 = 0;
    do {
      while( true ) {
        sVar28 = sVar24 + 1;
        if (*(char *)(param_2 + 0x10b0 + uVar9 + iVar16) == '\0') break;
        uVar9 = (uint)(short)((short)uVar9 + 1);
        sVar24 = sVar28;
        if ((int)uVar10 <= (int)uVar9) goto LAB_00015bc2;
      }
      uVar6 = uVar6 & ~(0x80000000U >> (uVar9 & 0xff));
      uVar9 = (uint)(short)((short)uVar9 + 1);
    } while ((int)uVar9 < (int)uVar10);
  }
LAB_00015bc2:
  *puVar32 = uVar6;
  if (sVar24 != 0) {
    uVar6 = *(uint *)(param_2 + 0x20);
    local_70 = *(uint *)(param_2 + 0x12b4);
    cVar3 = FUN_000a8e38(local_70 - 1,uVar6);
    *(undefined1 *)(param_2 + 0x12b0) = 1;
    if (1 < (byte)(cVar3 + 1U)) {
      pbVar15 = (byte *)(param_2 + 0x12b1);
      iVar16 = param_2 + 0x68;
      cVar2 = '\0';
      do {
        local_70 = local_70 - uVar6;
        if (local_70 <= uVar6) {
          uVar6 = local_70;
        }
        if (*pbVar15 != 0) {
          iVar22 = param_2 + 0x6c;
          uVar10 = 0xffffffff;
          iVar25 = iVar22 + (uint)*pbVar15 * 4;
          do {
            while (uVar6 < 0x21) {
              if (uVar6 != 0x20) {
                uVar9 = uVar6;
                do {
                  uVar20 = uVar9 & 0xff;
                  uVar9 = uVar9 + 1;
                  uVar10 = uVar10 & ~(0x80000000U >> uVar20);
                } while (uVar9 != 0x20);
              }
              *(uint *)(iVar22 + -4) = uVar10;
              iVar22 = iVar22 + 4;
              uVar10 = 0;
              if (iVar25 == iVar22) goto LAB_00015cf0;
            }
            *(uint *)(iVar22 + -4) = uVar10;
            iVar22 = iVar22 + 4;
            uVar6 = uVar6 - 0x20;
          } while (iVar25 != iVar22);
        }
LAB_00015cf0:
        pbVar5 = *(byte **)(param_2 + 0x18d8);
        iVar22 = *(int *)(param_2 + 0x18f8);
        pbVar29 = *(byte **)(param_2 + 0x1d0c);
        sVar24 = *(short *)(param_2 + 0x18dc + iVar22 * 2);
        iVar25 = *(int *)(param_2 + 8);
        if (sVar24 == 0) {
          if ((int)pbVar5 < 0x10e) goto LAB_00016080;
        }
        else {
          pbVar11 = pbVar5 + ((-0x1bfc - param_2) - (int)pbVar29);
          pbVar18 = pbVar29 + (uint)(ushort)(sVar24 - 1) + param_2 + 0x1bfd;
          local_90 = (short *)(param_2 + (int)pbVar5 * 2 + 0x16ba);
          iVar12 = 0;
          puVar8 = (undefined1 *)(param_2 + 0x2b30);
          puVar27 = (undefined1 *)(param_2 + 0x2a30);
          pbVar33 = pbVar29 + param_2 + 0x1bfc;
          puVar36 = (undefined2 *)(param_2 + 9000);
          puVar39 = (undefined4 *)(param_2 + 0x2528);
          local_74 = (byte *)(param_2 + 0x2930);
          local_68 = (undefined4 *)(param_2 + 0x1f28);
          do {
            pbVar34 = pbVar33 + 1;
            uVar6 = (uint)*pbVar33;
            local_90 = local_90 + 1;
            bVar1 = (&DAT_000ac5d0)[uVar6];
            uVar19 = *(undefined4 *)(&PTR_DAT_000e65fc)[uVar6];
            if (*local_90 != 0) {
              iVar12 = iVar12 + 1;
              if (0x100 < iVar12) goto LAB_00015df8;
              puVar30 = puVar8 + (ushort)(*local_90 - 1) + 1;
              puVar7 = puVar8;
              pbVar5 = local_74;
              puVar23 = local_68;
              puVar26 = puVar27;
              puVar35 = puVar36;
              puVar37 = puVar39;
              while( true ) {
                puVar8 = puVar7 + 1;
                *puVar7 = (&DAT_000ac520)[uVar6];
                local_74 = pbVar5 + 1;
                *pbVar5 = *pbVar33;
                local_68 = puVar23 + 1;
                *puVar23 = uVar19;
                puVar27 = puVar26 + 1;
                *puVar26 = 0;
                puVar36 = puVar35 + 1;
                *puVar35 = (short)iVar25;
                iVar25 = iVar25 + (uint)bVar1;
                puVar39 = puVar37 + 1;
                *puVar37 = 0;
                if (0x3ff < iVar25) goto LAB_00015df8;
                if (puVar8 == puVar30) break;
                iVar12 = iVar12 + 1;
                if (iVar12 == 0x101) goto LAB_00015df8;
                uVar6 = (uint)*pbVar33;
                puVar7 = puVar8;
                pbVar5 = local_74;
                puVar23 = local_68;
                puVar26 = puVar27;
                puVar35 = puVar36;
                puVar37 = puVar39;
              }
            }
            pbVar5 = pbVar34 + (int)pbVar11;
            pbVar29 = pbVar34 + (-0x1bfc - param_2);
            pbVar33 = pbVar29;
            if ((int)pbVar29 < 0x10e) {
              pbVar33 = pbVar5;
            }
            if (0x10d < (int)pbVar33) goto LAB_00015df8;
            pbVar33 = pbVar34;
          } while (pbVar18 != pbVar34);
LAB_00016080:
          *(byte **)(param_2 + 0x18d8) = pbVar5;
          *(byte **)(param_2 + 0x1d0c) = pbVar29;
          *(int *)(param_2 + 0x18f8) = iVar22 + 1;
          *(int *)(param_2 + 8) = iVar25;
        }
LAB_00015df8:
        local_64 = *(int *)(param_2 + 0x20);
        if (local_64 != 0) {
          local_74 = (byte *)0x0;
          piVar31 = (int *)(param_2 + 0x2928);
          do {
            iVar22 = 0;
            *(undefined4 *)(param_2 + 0xac) = 0;
            *piVar31 = (int)local_74;
            uVar6 = 0;
            if (*pbVar15 != 0) {
              local_98 = 0;
              pbVar5 = local_74;
              puVar32 = (uint *)(param_2 + 0x20);
              do {
                uVar6 = puVar32[1] & puVar32[0x12];
                if (uVar6 == 0) {
                  iVar25 = *(int *)(param_2 + 0x20);
                  pbVar5 = (byte *)((int)pbVar5 + 0x20);
                  iVar22 = iVar22 + 0x20;
                  *(int *)(param_2 + 0xac) = iVar22;
                  if ((int)pbVar5 < iVar25) {
                    if ((int)pbVar5 < 0) {
                      pbVar5 = (byte *)((int)pbVar5 + iVar25);
                    }
                  }
                  else {
                    pbVar5 = (byte *)((int)pbVar5 - iVar25);
                  }
                  *piVar31 = (int)pbVar5;
                }
                else {
                  uVar10 = 0x20;
                  do {
                    uVar10 = uVar10 - 1;
                    if ((1 << (uVar10 & 0xff) & ~uVar6) == 0) {
                      pcVar17 = *(code **)(&DAT_000e5d30 +
                                          (char)((undefined1 *)(param_2 + 0x2b30))[(int)pbVar5] * 4)
                      ;
                      *(undefined4 *)(param_2 + 0x292c) = pcVar17;
                      while (pcVar17 != (code *)0x0) {
                        iVar25 = (*pcVar17)(param_1,param_2);
                        if (iVar25 != 0) {
                          return;
                        }
                        pcVar17 = *(code **)(param_2 + 0x292c);
                      }
                    }
                    iVar25 = *(int *)(param_2 + 0x20);
                    pbVar5 = (byte *)((int)pbVar5 + 1);
                    iVar22 = iVar22 + 1;
                    *(int *)(param_2 + 0xac) = iVar22;
                    if ((int)pbVar5 < iVar25) {
                      if ((int)pbVar5 < 0) {
                        pbVar5 = (byte *)((int)pbVar5 + iVar25);
                      }
                    }
                    else {
                      pbVar5 = (byte *)((int)pbVar5 - iVar25);
                    }
                    *piVar31 = (int)pbVar5;
                  } while (uVar10 != 0);
                }
                uVar6 = (uint)*pbVar15;
                local_98 = local_98 + 1;
                puVar32 = puVar32 + 1;
              } while (local_98 < (int)uVar6);
            }
            iVar22 = *(int *)(param_2 + 0x20);
            local_74 = (byte *)((int)local_74 + -1);
            if ((int)local_74 < iVar22) {
              if ((int)local_74 < 0) {
                local_74 = (byte *)((int)local_74 + iVar22);
              }
            }
            else {
              local_74 = (byte *)((int)local_74 - iVar22);
            }
            uVar10 = 0x20 - *(ushort *)(param_2 + 0x12b2);
            uVar20 = *(uint *)(iVar16 + (uVar6 + 0x3fffffff) * 4);
            uVar9 = 1 << (uVar10 & 0xff);
            *(uint *)(iVar16 + (uVar6 + 0x3fffffff) * 4) = uVar20 & ~uVar9;
            *(uint *)(iVar16 + (*pbVar15 + 0x3fffffff) * 4) =
                 *(uint *)(iVar16 + (*pbVar15 + 0x3fffffff) * 4) >> 1;
            iVar22 = *pbVar15 - 2;
            if (-1 < iVar22) {
              puVar32 = (uint *)(iVar16 + (uint)*pbVar15 * 4);
              puVar13 = (uint *)(iVar16 + iVar22 * 4);
              do {
                puVar32 = puVar32 + -1;
                *puVar32 = *puVar32 | *puVar13 << 0x1f;
                *puVar13 = *puVar13 >> 1;
                puVar13 = puVar13 + -1;
              } while ((uint *)(param_2 + 0x6c) != puVar32);
            }
            *(uint *)(param_2 + 0x68) =
                 *(uint *)(param_2 + 0x68) | ((int)(uVar20 & uVar9) >> (uVar10 & 0xff)) << 0x1f;
            local_64 = local_64 + -1;
          } while (local_64 != 0);
        }
        uVar4 = FUN_00015844(*(undefined1 *)(param_2 + 0x12b0));
        *(undefined1 *)(param_2 + 0x12b0) = uVar4;
        if ((byte)(cVar3 + 1U) <= (byte)(cVar2 + 2U)) {
          return;
        }
        uVar6 = *(uint *)(param_2 + 0x20);
        cVar2 = cVar2 + '\x01';
      } while( true );
    }
  }
  return;
}
