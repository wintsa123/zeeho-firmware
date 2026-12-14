// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00066c3c、FUN_00056ce8、FUN_0001a798、memcmp、sqlite3_realloc，操作全局量 LAB_0002206c_1、DAT_000220b5，根据条件分支处理，包含循环遍历。
// 名称：FUN_00066de4
// 地址：0x66de4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00066de4(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte bVar5;
  undefined4 *puVar6;
  void *pvVar7;
  byte *pbVar8;
  byte bVar9;
  int iVar10;
  int *piVar11;
  size_t __n;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  int iVar19;
  size_t sVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  byte *pbVar24;
  int iVar25;
  void *pvVar26;
  byte *pbVar27;
  uint uVar28;
  uint uVar29;
  byte *pbVar30;
  byte *pbVar31;
  uint *puVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  byte *local_98;
  undefined1 *local_88;
  byte *local_48;
  size_t local_44;
  uint local_40;
  uint uStack_3c;

  iVar10 = param_2[1];
  if (*(char *)(param_1 + 0xe7) == '\0') {
    local_88 = &LAB_0002206c_1;
  }
  else {
    local_88 = &DAT_000220b5;
  }
  if (iVar10 == 0) {
    return 0;
  }
  puVar6 = (undefined4 *)param_2[3];
  iVar25 = param_2[2];
  piVar11 = (int *)*param_2;
  uVar15 = puVar6[3];
  do {
    if (0 < iVar25) {
      iVar19 = 0;
      piVar21 = piVar11 + -1;
      do {
        piVar21 = piVar21 + 1;
        if (*(char *)(*piVar21 + 4) == '\0') {
          iVar25 = FUN_00066c3c(param_1);
          if (iVar25 != 0) {
            return iVar25;
          }
        }
        else {
          FUN_00056ce8(*piVar21);
        }
        iVar25 = param_2[2];
        iVar19 = iVar19 + 1;
      } while (iVar19 < iVar25);
    }
    FUN_0001a798(piVar11,iVar10,iVar25,0x1bdd5);
    iVar19 = *piVar11;
    param_2[2] = 0;
    if (*(int *)(iVar19 + 0x28) == 0) {
      return 0;
    }
    sVar20 = *(size_t *)(iVar19 + 0x3c);
    pvVar7 = (void *)*puVar6;
    pvVar26 = *(void **)(iVar19 + 0x40);
    param_2[0xb] = sVar20;
    param_2[10] = pvVar26;
    if ((uVar15 & 0x10) == 0 && pvVar7 != (void *)0x0) {
      __n = puVar6[1];
      if ((int)sVar20 < (int)__n) {
        return 0;
      }
      if ((uVar15 & 8) == 0 && (int)__n < (int)sVar20) {
        return 0;
      }
      iVar25 = memcmp(pvVar26,pvVar7,__n);
      if (iVar25 != 0) {
        return 0;
      }
    }
    if (iVar10 < 2) {
      bVar1 = true;
      iVar25 = 1;
LAB_00066f0e:
      if ((uVar15 & 0x22) != 0) {
        bVar1 = false;
      }
      if (!bVar1) goto LAB_00066fc8;
      if (*(char *)(param_1 + 0xe7) == '\0') {
        sVar20 = *(size_t *)(iVar19 + 0x4c);
        iVar10 = *(int *)(iVar19 + 0x38);
        param_2[0xd] = sVar20;
        if (iVar10 != 0) {
          pvVar7 = *(void **)(iVar19 + 0x48);
          if ((int)param_2[5] < (int)sVar20) {
            param_2[5] = sVar20 << 1;
            pvVar26 = (void *)sqlite3_realloc(param_2[4]);
            if (pvVar26 == (void *)0x0) {
              param_2[2] = 1;
              param_2[0xc] = param_2[4];
              return 7;
            }
            param_2[4] = pvVar26;
          }
          else {
            pvVar26 = (void *)param_2[4];
          }
          memcpy(pvVar26,pvVar7,sVar20);
          param_2[0xc] = param_2[4];
          goto LAB_0006732e;
        }
LAB_00067326:
        param_2[0xc] = *(undefined4 *)(iVar19 + 0x48);
LAB_0006732e:
        param_2[2] = 1;
        return 100;
      }
      if (*(int *)(iVar19 + 0x38) == 0) {
        param_2[0xd] = *(undefined4 *)(iVar19 + 0x4c);
        goto LAB_00067326;
      }
      FUN_00057040(*(char *)(param_1 + 0xe7),iVar19);
    }
    else {
      iVar25 = 1;
      piVar21 = piVar11;
      do {
        piVar21 = piVar21 + 1;
        iVar16 = *piVar21;
        if (((*(int *)(iVar16 + 0x28) == 0) || (sVar20 != *(size_t *)(iVar16 + 0x3c))) ||
           (iVar16 = memcmp(pvVar26,*(void **)(iVar16 + 0x40),sVar20), iVar16 != 0)) {
          bVar1 = iVar25 == 1;
          goto LAB_00066f0e;
        }
        iVar25 = iVar25 + 1;
      } while (iVar10 != iVar25);
      iVar25 = iVar10;
LAB_00066fc8:
      piVar21 = piVar11;
      while( true ) {
        piVar21 = piVar21 + 1;
        FUN_00057040(*(undefined1 *)(param_1 + 0xe7),iVar19);
        if (piVar11 + iVar25 == piVar21) break;
        iVar19 = *piVar21;
      }
    }
    FUN_0001a798(piVar11,iVar25,iVar25,local_88);
    iVar19 = *piVar11;
    if (*(int *)(iVar19 + 0x50) != 0) {
      uVar33 = 0;
      local_98 = (byte *)0x0;
      puVar32 = &local_40;
      do {
        local_48 = (byte *)0x0;
        local_44 = 0;
        piVar21 = (int *)(iVar19 + 0x58);
        iVar16 = *piVar21;
        iVar22 = *(int *)(iVar19 + 0x5c);
        uVar4 = *(undefined8 *)piVar21;
        uVar3 = *(undefined8 *)piVar21;
        uVar2 = *(undefined8 *)piVar21;
        uVar35 = *(undefined8 *)piVar21;
        FUN_000570a8(param_1 + 0xe7,iVar19,&local_48,&local_44);
        if (iVar25 == 1) {
          iVar19 = 1;
        }
        else {
          iVar19 = 1;
          piVar21 = piVar11;
          do {
            piVar21 = piVar21 + 1;
            iVar23 = *piVar21;
            if ((*(int *)(iVar23 + 0x50) == 0) ||
               (*(int *)(iVar23 + 0x5c) != iVar22 || *(int *)(iVar23 + 0x58) != iVar16)) break;
            FUN_000570a8(param_1 + 0xe7,iVar23,0);
            iVar19 = iVar19 + 1;
          } while (iVar19 != iVar25);
        }
        if ((uVar15 & 4) != 0) {
          FUN_0001ae18(puVar6[2],0,&local_48,&local_44);
        }
        if ((uVar15 & 2) == 0) {
LAB_000670a4:
          uVar34 = VectorSub(uVar33,uVar35,8);
          if (*(char *)(param_1 + 0xe7) == '\0' || (int)local_98 < 1) {
            uVar34 = VectorSub(uVar35,uVar33,8);
          }
          uVar29 = (uint)((ulonglong)uVar34 >> 0x20);
          uVar28 = (uint)uVar34;
          iVar16 = 0;
          uVar12 = uVar28;
          uVar17 = uVar29;
          do {
            iVar16 = iVar16 + 1;
            uVar12 = uVar12 >> 7 | uVar17 << 0x19;
            uVar17 = uVar17 >> 7;
          } while (uVar12 != 0 || uVar17 != 0);
          if ((uVar15 & 1) != 0) {
            iVar16 = iVar16 + local_44 + 1;
          }
          if ((int)param_2[5] < (int)(local_98 + iVar16)) {
            param_2[5] = (int)(local_98 + iVar16) * 2;
            iVar16 = sqlite3_realloc(param_2[4]);
            if (iVar16 == 0) {
              return 7;
            }
            param_2[4] = iVar16;
          }
          else {
            iVar16 = param_2[4];
          }
          if ((uVar15 & 0x20) == 0) {
            pbVar18 = local_98 + iVar16;
            do {
              pbVar8 = pbVar18;
              bVar9 = (byte)uVar28;
              uVar28 = uVar28 >> 7 | uVar29 << 0x19;
              uVar29 = uVar29 >> 7;
              *pbVar8 = bVar9 | 0x80;
              pbVar18 = pbVar8 + 1;
            } while (uVar28 != 0 || uVar29 != 0);
            pbVar18 = pbVar8 + 1 + ((int)local_98 - (int)(local_98 + iVar16));
            *pbVar8 = bVar9 & 0x7f;
            uVar33 = uVar3;
            local_98 = pbVar18;
            if ((uVar15 & 1) != 0) {
              memcpy(pbVar18 + param_2[4],local_48,local_44);
              local_98 = pbVar18 + local_44 + 1;
              pbVar18[param_2[4] + local_44] = 0;
              uVar33 = uVar4;
            }
          }
          else {
            pbVar13 = local_98 + iVar16;
            bVar9 = *local_48;
            pbVar8 = local_48 + local_44;
            pbVar18 = local_48;
            if (bVar9 == 1) {
              if (local_48 < pbVar8) {
                pbVar27 = (byte *)0x0;
                bVar9 = 1;
                pbVar30 = pbVar27;
                goto joined_r0x0006714a;
              }
            }
            else {
              if (bVar9 == 2) {
                uVar12 = uVar28;
                uVar17 = uVar29;
                pbVar24 = pbVar13;
                do {
                  pbVar30 = pbVar24;
                  bVar9 = (byte)uVar12;
                  uVar12 = uVar12 >> 7 | uVar17 << 0x19;
                  uVar17 = uVar17 >> 7;
                  pbVar24 = pbVar30 + 1;
                  *pbVar30 = bVar9 | 0x80;
                } while (uVar12 != 0 || uVar17 != 0);
                pbVar27 = (byte *)0x1;
                *pbVar30 = bVar9 & 0x7f;
                pbVar30 = pbVar24 + (1 - (int)pbVar13);
                *pbVar24 = 2;
                bVar9 = *local_48;
              }
              else {
                pbVar27 = (byte *)0x0;
                pbVar30 = pbVar27;
              }
              if ((bVar9 & 0xfe) != 0) {
                do {
                  bVar5 = bVar9 & 0x80;
                  pbVar18 = pbVar18 + 1;
                  bVar9 = *pbVar18;
                } while (bVar5 != 0 || (bVar9 & 0xfe) != 0);
              }
              if (pbVar18 < pbVar8) {
                bVar9 = *pbVar18;
joined_r0x0006714a:
                while (bVar9 == 1) {
                  pbVar24 = pbVar18 + 1;
                  uVar35 = FUN_00019a6c(pbVar24,puVar32);
                  puVar32 = (uint *)((ulonglong)uVar35 >> 0x20);
                  iVar16 = (int)uVar35;
                  bVar9 = pbVar24[iVar16];
                  pbVar18 = pbVar24 + iVar16;
                  if (bVar9 == 2) {
                    if (pbVar27 == (byte *)0x0) {
                      pbVar27 = pbVar13 + (int)pbVar30;
                      uVar12 = uVar28;
                      uVar17 = uVar29;
                      do {
                        pbVar14 = pbVar27;
                        bVar9 = (byte)uVar12;
                        uVar12 = uVar12 >> 7 | uVar17 << 0x19;
                        uVar17 = uVar17 >> 7;
                        *pbVar14 = bVar9 | 0x80;
                        pbVar27 = pbVar14 + 1;
                      } while (uVar12 != 0 || uVar17 != 0);
                      pbVar30 = pbVar14 + 1 + ((int)pbVar30 - (int)(pbVar13 + (int)pbVar30));
                      *pbVar14 = bVar9 & 0x7f;
                    }
                    pbVar13[(int)pbVar30] = 1;
                    pbVar31 = pbVar30 + 1;
                    pbVar14 = pbVar13 + (int)pbVar31;
                    uVar12 = local_40;
                    uVar17 = uStack_3c;
                    do {
                      pbVar27 = pbVar14;
                      bVar9 = (byte)uVar12;
                      uVar12 = uVar12 >> 7 | uVar17 << 0x19;
                      uVar17 = uVar17 >> 7;
                      pbVar14 = pbVar27 + 1;
                      *pbVar27 = bVar9 | 0x80;
                    } while (uVar12 != 0 || uVar17 != 0);
                    pbVar30 = pbVar14 + ((int)pbVar31 - (int)(pbVar13 + (int)pbVar31)) + 1;
                    *pbVar27 = bVar9 & 0x7f;
                    pbVar27 = (byte *)0x1;
                    pbVar13[(int)(pbVar14 + ((int)pbVar31 - (int)(pbVar13 + (int)pbVar31)))] = 2;
                    bVar9 = pbVar24[iVar16];
                  }
                  if ((bVar9 & 0xfe) != 0) {
                    do {
                      bVar5 = bVar9 & 0x80;
                      pbVar18 = pbVar18 + 1;
                      bVar9 = *pbVar18;
                    } while (bVar5 != 0 || (bVar9 & 0xfe) != 0);
                  }
                  if (pbVar8 <= pbVar18) break;
                  bVar9 = *pbVar18;
                }
              }
              if (pbVar27 != (byte *)0x0) {
                pbVar13[(int)pbVar30] = 0;
                pbVar30 = pbVar30 + 1;
              }
              if (pbVar30 != (byte *)0x0) {
                uVar33 = uVar2;
                local_98 = local_98 + (int)pbVar30;
              }
            }
          }
        }
        else if (0 < (int)local_44) goto LAB_000670a4;
        FUN_0001a798(piVar11,iVar25,iVar19,local_88);
        iVar19 = *piVar11;
      } while (*(int *)(iVar19 + 0x50) != 0);
      if (0 < (int)local_98) {
        param_2[0xd] = local_98;
        param_2[2] = iVar25;
        param_2[0xc] = param_2[4];
        return 100;
      }
    }
    param_2[2] = iVar25;
  } while( true );
}
