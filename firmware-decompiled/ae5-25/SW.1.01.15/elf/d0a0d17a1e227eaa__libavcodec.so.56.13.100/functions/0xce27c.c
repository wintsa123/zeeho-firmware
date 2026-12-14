// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000cdea0、av_log，使用字符串 "AC EOB marker is absent pos=%d "，并访问全局量 LAB_000ce32e，根据条件分支处理。
// 名称：FUN_000ce27c
// 地址：0xce27c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000ce27c(int param_1,ushort *param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint *puVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  undefined1 *puVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  int iVar22;
  short *psVar23;
  int iVar24;
  short *__s;
  uint uVar25;
  uint uVar26;
  int *piVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  undefined1 *puVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  uint *puVar35;
  int iVar36;
  undefined1 *puVar37;
  bool bVar38;
  short *local_1bcc;
  uint local_1bc8;
  int local_1bc4;
  int local_1bc0;
  ushort *local_1bbc;
  int *local_1bb8;
  uint *local_1bb0;
  int *local_1bac;
  uint *local_1ba4;
  short *local_1b88;
  int *local_1b84;
  uint *local_1b80;
  uint local_1b74;
  uint *local_1b70;
  uint local_1b68;
  uint *local_1b54;
  uint *local_1b40;
  int local_1b3c;
  uint local_1b38;
  uint local_1b34;
  uint local_1b30;
  uint local_1b2c [4];
  undefined1 uStack_1b19;
  uint local_1b18 [18];
  uint local_1ad0 [32];
  uint auStack_1a50 [110];
  int aiStack_1898 [282];
  short local_1430 [2566];

  piVar20 = *(int **)(param_1 + 0x3c);
  __s = local_1430;
  local_1b54 = auStack_1a50;
  piVar27 = aiStack_1898;
  uVar12 = 3 - *(int *)(piVar20[2] + 800);
  local_1b80 = local_1b2c;
  memset(__s,0,0x1400);
  iVar18 = *piVar20;
  local_1bac = (int *)((uint)*param_2 * 0x50 + piVar20[3]);
  local_1b68 = 0;
  local_1b74 = 0x20;
  iVar13 = *(int *)(iVar18 + 0x3c);
  local_1ba4 = local_1b80;
  local_1b88 = __s;
  local_1b84 = piVar27;
  local_1b70 = local_1b54;
LAB_000ce32e:
  piVar16 = local_1bac + 1;
  uVar8 = *(byte *)((int)local_1bac + 3) & 0xf;
  puVar4 = local_1ba4 + 1;
  *local_1ba4 = 0;
  local_1b40 = local_1ad0;
  local_1bb0 = local_1ad0;
  if (0 < iVar13) {
    local_1bc0 = 0;
    local_1bbc = (ushort *)0x0;
    uVar28 = 0x20;
    local_1bcc = local_1b88;
    piVar19 = local_1b84;
    do {
      bVar1 = *(byte *)(*(int *)(iVar18 + 0x40) + local_1bc0);
      uVar21 = (uint)bVar1;
      uVar25 = uVar21 + 8;
      uVar9 = uVar25;
      if (8 < uVar25) {
        uVar9 = 9;
      }
      iVar13 = *piVar16;
      uVar34 = uVar9 & 7;
      uVar10 = uVar9;
      if (uVar9 < uVar25) {
        uVar10 = uVar9 + 1;
      }
      iVar22 = (int)(((uint)*(byte *)((int)piVar16 + 1) << uVar34) << 0x18) >> 0x1f;
      uVar14 = -iVar22;
      if (uVar9 < uVar25) {
        uVar34 = uVar10 & 7;
      }
      uVar26 = *(uint *)((int)piVar16 + 1);
      uVar9 = uVar10 + 2;
      if (uVar25 <= uVar10 + 2) {
        uVar9 = uVar25;
      }
      uVar10 = ((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 | (uVar26 >> 0x10 & 0xff) << 8 |
                uVar26 >> 0x18) << uVar34) >> 0x1e;
      if ((*(uint *)(iVar18 + 4) & 0x10) == 0) {
        if (uVar12 == 3) {
          uVar34 = uVar14 & 1;
        }
        else {
          uVar34 = 0;
        }
        iVar18 = 0;
        if (uVar10 == 3) {
          iVar18 = 0xb00;
        }
        piVar19[3] = piVar20[uVar34 + 0x27];
        local_1bb8 = piVar20 + (short)uVar14 * 0x10 + 4;
        piVar19[1] = (int)local_1bb8;
        piVar5 = piVar20 + iVar22 * -0x580 + iVar18 + ((byte)(&DAT_0042c824)[uVar10] + uVar8) * 0x40
                           + 0xf5a;
        *piVar19 = (int)piVar5;
      }
      else {
        if (local_1bc0 < 4) {
          iVar18 = 0;
        }
        else {
          iVar18 = 0x1000;
        }
        if (local_1bc0 != 0) {
          uVar14 = 0;
        }
        uVar34 = *local_1ba4;
        piVar19[3] = piVar20[0x27];
        piVar19[1] = (int)(piVar20 + 4);
        piVar5 = piVar20 + iVar18 + uVar10 * 0x400 + uVar8 * 0x40 + 0xf5a;
        *local_1ba4 = uVar34 | uVar14;
        *piVar19 = (int)piVar5;
        local_1bb8 = piVar20 + 4;
      }
      local_1bac = (int *)((int)piVar16 + (uint)(bVar1 >> 3));
      uVar34 = 0;
      *(undefined1 *)(piVar19 + 2) = 0;
      *(undefined1 *)(piVar19 + 4) = 0;
      *local_1bcc = ((short)((ushort)((uint)(iVar13 << 0x18) >> 0x10) |
                            (ushort)((uint)iVar13 >> 8) & 0xff) >> 7) * 4 + 0x400;
      uVar10 = *(uint *)((int)piVar16 + 1);
      uVar10 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
               uVar10 >> 0x18) << (uVar9 & 7);
      while( true ) {
        uVar14 = uVar10 >> 0x16;
        iVar18 = uVar14 * 4;
        iVar13 = (int)(char)(&DAT_00a5cc02)[iVar18];
        bVar38 = iVar13 < 0;
        uVar26 = iVar13 + 0x20;
        if (bVar38) {
          iVar13 = 10 - iVar13;
          uVar14 = (uint)(short)(&DAT_00a5cc00)[uVar14 * 2];
        }
        uVar15 = iVar13 + uVar9;
        if (bVar38) {
          uVar14 = uVar14 + ((uVar10 << 10) >> (uVar26 & 0xff));
        }
        if (bVar38) {
          iVar18 = uVar14 << 2;
        }
        if (uVar21 < uVar15) {
          *(char *)(piVar19 + 4) = (char)(uVar21 - uVar9);
          *(char *)(piVar19 + 2) = (char)uVar34;
          piVar19[5] = uVar10 & ~(0xffffffffU >> (uVar21 - uVar9 & 0xff));
          goto LAB_000ce51e;
        }
        uVar34 = uVar34 + (byte)(&DAT_00a5cc03)[iVar18];
        if (0x3f < (int)uVar34) break;
        local_1bcc[*(byte *)((int)local_1bb8 + uVar34)] =
             (short)(piVar5[uVar34] * (int)(short)(&DAT_00a5cc00)[uVar14 * 2] + 0x2000U >> 0xe);
        uVar9 = *(uint *)((int)piVar16 + (uVar15 >> 3));
        uVar10 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                 uVar9 >> 0x18) << (uVar15 & 7);
        uVar9 = uVar15;
      }
      *(char *)(piVar19 + 2) = (char)uVar34;
      if (0x3f < (uVar34 & 0xff)) {
        uVar21 = uVar21 - uVar15;
        uVar9 = uVar21;
        if (0x18 < (int)uVar21) {
          uVar9 = uVar15 & 7;
          uVar34 = uVar15 + 0x19;
          uVar10 = *(uint *)((int)piVar16 + (uVar15 >> 3));
          uVar15 = uVar34;
          if (uVar25 <= uVar34) {
            uVar15 = uVar25;
          }
          uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                    uVar10 >> 0x18) << uVar9) >> 7;
          if ((int)uVar28 < 0x1a) {
            uVar34 = 0x19 - uVar28;
            uVar9 = uVar28 & 0xff;
            uVar28 = uVar28 + 7;
            uVar9 = uVar10 >> (uVar34 & 0xff) | (int)local_1bbc << uVar9;
            *local_1bb0 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8
                          | uVar9 >> 0x18;
            local_1bb0 = local_1bb0 + 1;
          }
          else {
            uVar28 = uVar28 - 0x19;
            uVar10 = uVar10 | (int)local_1bbc << 0x19;
          }
          uVar9 = uVar21 - 0x19;
          if ((int)uVar9 < 0x19) {
LAB_000ce914:
            local_1bbc = (ushort *)uVar10;
          }
          else {
            uVar9 = uVar15 & 7;
            uVar14 = uVar15 + 0x19;
            uVar34 = *(uint *)((int)piVar16 + (uVar15 >> 3));
            uVar15 = uVar14;
            if (uVar25 <= uVar14) {
              uVar15 = uVar25;
            }
            local_1bbc = (ushort *)
                         (((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 |
                            (uVar34 >> 0x10 & 0xff) << 8 | uVar34 >> 0x18) << uVar9) >> 7);
            if ((int)uVar28 < 0x1a) {
              uVar34 = 0x19 - uVar28;
              uVar9 = uVar28 & 0xff;
              uVar28 = uVar28 + 7;
              uVar9 = uVar10 << uVar9 | (uint)local_1bbc >> (uVar34 & 0xff);
              *local_1bb0 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                            (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
              local_1bb0 = local_1bb0 + 1;
            }
            else {
              local_1bbc = (ushort *)((uint)local_1bbc | uVar10 << 0x19);
              uVar28 = uVar28 - 0x19;
            }
            uVar9 = uVar21 - 0x32;
            if (0x18 < (int)uVar9) {
              uVar9 = uVar15 & 7;
              uVar34 = uVar15 + 0x19;
              uVar10 = *(uint *)((int)piVar16 + (uVar15 >> 3));
              uVar15 = uVar34;
              if (uVar25 <= uVar34) {
                uVar15 = uVar25;
              }
              uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                         (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << uVar9) >> 7;
              if ((int)uVar28 < 0x1a) {
                uVar34 = 0x19 - uVar28;
                uVar9 = uVar28 & 0xff;
                uVar28 = uVar28 + 7;
                uVar9 = uVar10 >> (uVar34 & 0xff) | (int)local_1bbc << uVar9;
                *local_1bb0 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                              (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
                local_1bb0 = local_1bb0 + 1;
              }
              else {
                uVar28 = uVar28 - 0x19;
                uVar10 = uVar10 | (int)local_1bbc << 0x19;
              }
              uVar9 = uVar21 - 0x4b;
              if ((int)uVar9 < 0x19) goto LAB_000ce914;
              uVar9 = uVar15 & 7;
              uVar14 = uVar15 + 0x19;
              uVar34 = *(uint *)((int)piVar16 + (uVar15 >> 3));
              uVar15 = uVar14;
              if (uVar25 <= uVar14) {
                uVar15 = uVar25;
              }
              local_1bbc = (ushort *)
                           (((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 |
                              (uVar34 >> 0x10 & 0xff) << 8 | uVar34 >> 0x18) << uVar9) >> 7);
              if ((int)uVar28 < 0x1a) {
                uVar34 = 0x19 - uVar28;
                uVar9 = uVar28 & 0xff;
                uVar28 = uVar28 + 7;
                uVar9 = uVar10 << uVar9 | (uint)local_1bbc >> (uVar34 & 0xff);
                *local_1bb0 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                              (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
                local_1bb0 = local_1bb0 + 1;
              }
              else {
                local_1bbc = (ushort *)((uint)local_1bbc | uVar10 << 0x19);
                uVar28 = uVar28 - 0x19;
              }
              uVar9 = uVar21 - 100;
              if (0x18 < (int)uVar9) {
                uVar9 = uVar15 & 7;
                uVar34 = uVar15 + 0x19;
                uVar10 = *(uint *)((int)piVar16 + (uVar15 >> 3));
                uVar15 = uVar34;
                if (uVar25 <= uVar34) {
                  uVar15 = uVar25;
                }
                uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                           (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << uVar9) >> 7;
                if ((int)uVar28 < 0x1a) {
                  uVar34 = 0x19 - uVar28;
                  uVar9 = uVar28 & 0xff;
                  uVar28 = uVar28 + 7;
                  uVar9 = uVar10 >> (uVar34 & 0xff) | (int)local_1bbc << uVar9;
                  *local_1bb0 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
                  local_1bb0 = local_1bb0 + 1;
                }
                else {
                  uVar28 = uVar28 - 0x19;
                  uVar10 = uVar10 | (int)local_1bbc << 0x19;
                }
                uVar9 = uVar21 - 0x7d;
                if ((int)uVar9 < 0x19) goto LAB_000ce914;
                uVar9 = uVar15 & 7;
                uVar14 = uVar15 + 0x19;
                uVar34 = *(uint *)((int)piVar16 + (uVar15 >> 3));
                uVar15 = uVar14;
                if (uVar25 <= uVar14) {
                  uVar15 = uVar25;
                }
                local_1bbc = (ushort *)
                             (((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 |
                                (uVar34 >> 0x10 & 0xff) << 8 | uVar34 >> 0x18) << uVar9) >> 7);
                if ((int)uVar28 < 0x1a) {
                  uVar34 = 0x19 - uVar28;
                  uVar9 = uVar28 & 0xff;
                  uVar28 = uVar28 + 7;
                  uVar9 = uVar10 << uVar9 | (uint)local_1bbc >> (uVar34 & 0xff);
                  *local_1bb0 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
                  local_1bb0 = local_1bb0 + 1;
                }
                else {
                  local_1bbc = (ushort *)((uint)local_1bbc | uVar10 << 0x19);
                  uVar28 = uVar28 - 0x19;
                }
                uVar9 = uVar21 - 0x96;
                if (0x18 < (int)uVar9) {
                  uVar9 = uVar15 & 7;
                  uVar34 = uVar15 + 0x19;
                  uVar10 = *(uint *)((int)piVar16 + (uVar15 >> 3));
                  uVar15 = uVar34;
                  if (uVar25 <= uVar34) {
                    uVar15 = uVar25;
                  }
                  uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                             (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << uVar9) >> 7;
                  if ((int)uVar28 < 0x1a) {
                    uVar34 = 0x19 - uVar28;
                    uVar9 = uVar28 & 0xff;
                    uVar28 = uVar28 + 7;
                    uVar9 = uVar10 >> (uVar34 & 0xff) | (int)local_1bbc << uVar9;
                    *local_1bb0 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                  (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
                    local_1bb0 = local_1bb0 + 1;
                  }
                  else {
                    uVar28 = uVar28 - 0x19;
                    uVar10 = uVar10 | (int)local_1bbc << 0x19;
                  }
                  uVar9 = uVar21 - 0xaf;
                  if ((int)uVar9 < 0x19) goto LAB_000ce914;
                  uVar9 = uVar15 & 7;
                  uVar14 = uVar15 + 0x19;
                  uVar34 = *(uint *)((int)piVar16 + (uVar15 >> 3));
                  uVar15 = uVar14;
                  if (uVar25 <= uVar14) {
                    uVar15 = uVar25;
                  }
                  local_1bbc = (ushort *)
                               (((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 |
                                  (uVar34 >> 0x10 & 0xff) << 8 | uVar34 >> 0x18) << uVar9) >> 7);
                  if ((int)uVar28 < 0x1a) {
                    uVar34 = 0x19 - uVar28;
                    uVar9 = uVar28 & 0xff;
                    uVar28 = uVar28 + 7;
                    uVar9 = uVar10 << uVar9 | (uint)local_1bbc >> (uVar34 & 0xff);
                    *local_1bb0 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                  (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
                    local_1bb0 = local_1bb0 + 1;
                  }
                  else {
                    local_1bbc = (ushort *)((uint)local_1bbc | uVar10 << 0x19);
                    uVar28 = uVar28 - 0x19;
                  }
                  uVar9 = uVar21 - 200;
                  if (0x18 < (int)uVar9) {
                    uVar9 = uVar15 & 7;
                    uVar34 = uVar15 + 0x19;
                    uVar10 = *(uint *)((int)piVar16 + (uVar15 >> 3));
                    uVar15 = uVar34;
                    if (uVar25 <= uVar34) {
                      uVar15 = uVar25;
                    }
                    uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                               (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << uVar9) >> 7;
                    if ((int)uVar28 < 0x1a) {
                      uVar34 = 0x19 - uVar28;
                      uVar9 = uVar28 & 0xff;
                      uVar28 = uVar28 + 7;
                      uVar9 = uVar10 >> (uVar34 & 0xff) | (int)local_1bbc << uVar9;
                      *local_1bb0 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                    (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
                      local_1bb0 = local_1bb0 + 1;
                    }
                    else {
                      uVar28 = uVar28 - 0x19;
                      uVar10 = uVar10 | (int)local_1bbc << 0x19;
                    }
                    uVar9 = uVar21 - 0xe1;
                    if ((int)uVar9 < 0x19) goto LAB_000ce914;
                    uVar9 = uVar15 & 7;
                    uVar14 = uVar15 + 0x19;
                    uVar34 = *(uint *)((int)piVar16 + (uVar15 >> 3));
                    uVar15 = uVar14;
                    if (uVar25 <= uVar14) {
                      uVar15 = uVar25;
                    }
                    local_1bbc = (ushort *)
                                 (((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 |
                                    (uVar34 >> 0x10 & 0xff) << 8 | uVar34 >> 0x18) << uVar9) >> 7);
                    if ((int)uVar28 < 0x1a) {
                      uVar9 = uVar10 << (uVar28 & 0xff) | (uint)local_1bbc >> (0x19 - uVar28 & 0xff)
                      ;
                      uVar28 = uVar28 + 7;
                      *local_1bb0 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                    (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
                      local_1bb0 = local_1bb0 + 1;
                    }
                    else {
                      uVar28 = uVar28 - 0x19;
                      local_1bbc = (ushort *)((uint)local_1bbc | uVar10 << 0x19);
                    }
                    uVar9 = uVar21 - 0xfa;
                  }
                }
              }
            }
          }
        }
        if (0 < (int)uVar9) {
          uVar21 = *(uint *)((int)piVar16 + (uVar15 >> 3));
          uVar21 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                    uVar21 >> 0x18) << (uVar15 & 7)) >> (0x20 - uVar9 & 0xff);
          if ((int)uVar9 < (int)uVar28) {
            uVar28 = uVar28 - uVar9;
            local_1bbc = (ushort *)((int)local_1bbc << (uVar9 & 0xff) | uVar21);
          }
          else {
            uVar10 = uVar9 - uVar28;
            uVar25 = uVar28 & 0xff;
            uVar28 = uVar28 + (0x20 - uVar9);
            uVar9 = uVar21 >> (uVar10 & 0xff) | (int)local_1bbc << uVar25;
            *local_1bb0 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8
                          | uVar9 >> 0x18;
            local_1bbc = (ushort *)uVar21;
            local_1bb0 = local_1bb0 + 1;
          }
        }
      }
LAB_000ce51e:
      iVar18 = *piVar20;
      local_1bc0 = local_1bc0 + 1;
      local_1bcc = local_1bcc + 0x40;
      if (*(int *)(iVar18 + 0x3c) <= local_1bc0) goto LAB_000ce93e;
      piVar16 = local_1bac;
      piVar19 = piVar19 + 7;
    } while( true );
  }
  local_1bac = piVar16;
  if (local_1ad0 != (uint *)0x0) {
    local_1b34 = 0;
    uVar28 = 0x20;
    local_1bbc = (ushort *)0x0;
    goto LAB_000ce95e;
  }
  uVar28 = 0x20;
  local_1b30 = 8;
  local_1bbc = (ushort *)0x0;
  local_1b3c = 0;
  local_1b34 = 0;
  goto LAB_000ce986;
LAB_000ce93e:
  local_1b34 = ((int)local_1bb0 + (4 - (int)local_1ad0)) * 8 - uVar28;
  if (local_1b34 < 0x7ffffff8 && local_1ad0 != (uint *)0x0) {
LAB_000ce95e:
    local_1b30 = local_1b34 + 8;
    local_1b3c = (int)local_1ad0 + ((int)(local_1b34 + 7) >> 3);
  }
  else {
    local_1b3c = 0;
    local_1b30 = 8;
    local_1b34 = 0;
    local_1b40 = (uint *)0x0;
  }
  if ((int)uVar28 < 0x11) {
    uVar8 = uVar28 + 0x10;
    uVar28 = (int)local_1bbc << (uVar28 & 0xff);
    *local_1bb0 = uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8 |
                  uVar28 >> 0x18;
    local_1bb0 = local_1bb0 + 1;
LAB_000cee2a:
    uVar28 = uVar8 - 0x10;
  }
  else {
LAB_000ce986:
    local_1b38 = 0;
    uVar8 = uVar28 - 0x10;
    if (0x10 < (int)uVar8) goto LAB_000cee2a;
    uVar8 = ((int)local_1bbc << 0x10) << (uVar8 & 0xff);
    *local_1bb0 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                  uVar8 >> 0x18;
    uVar8 = local_1b34;
    local_1bb0 = local_1bb0 + 1;
    if (uVar28 == 0x20) goto LAB_000ce9a8;
  }
  uVar8 = local_1b34;
  local_1b38 = 0;
  memset(local_1bb0,0,(0x1f - uVar28 >> 3) + 1);
LAB_000ce9a8:
  iVar13 = *(int *)(*piVar20 + 0x3c);
  if (iVar13 < 1) {
    uVar28 = 0;
  }
  else {
    iVar22 = 0;
    piVar16 = local_1b84;
    psVar23 = local_1b88;
    uVar28 = 0;
    do {
      while ((0x3f < *(byte *)(piVar16 + 2) || ((int)uVar8 < 1))) {
        iVar22 = iVar22 + 1;
        psVar23 = psVar23 + 0x40;
        piVar16 = piVar16 + 7;
        if (iVar13 <= iVar22) goto LAB_000cea0e;
      }
      FUN_000cdea0(&local_1b40,piVar16,psVar23);
      uVar28 = local_1b38;
      if (*(byte *)(piVar16 + 2) < 0x40) {
        iVar18 = *piVar20;
        iVar13 = *(int *)(iVar18 + 0x3c);
        if (iVar22 < iVar13) goto LAB_000ceaaa;
        uVar8 = local_1b34 - local_1b38;
        break;
      }
      iVar22 = iVar22 + 1;
      psVar23 = psVar23 + 0x40;
      piVar16 = piVar16 + 7;
      iVar13 = *(int *)(*piVar20 + 0x3c);
      uVar8 = local_1b34 - local_1b38;
    } while (iVar22 < iVar13);
  }
LAB_000cea0e:
  if (0x18 < (int)uVar8) {
    uVar9 = local_1b74;
    puVar35 = local_1b70;
    do {
      uVar34 = uVar28 & 7;
      uVar10 = uVar28 + 0x19;
      uVar25 = *(uint *)((int)local_1b40 + (uVar28 >> 3));
      uVar21 = local_1b68 << (uVar9 & 0xff);
      uVar8 = uVar8 - 0x19;
      uVar28 = uVar10;
      if (local_1b30 <= uVar10) {
        uVar28 = local_1b30;
      }
      if ((int)uVar9 < 0x1a) {
        local_1b74 = uVar9 + 7;
      }
      else {
        local_1b74 = uVar9 - 0x19;
      }
      uVar25 = ((uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8 |
                uVar25 >> 0x18) << uVar34) >> 7;
      if (0x19 < (int)uVar9) {
        local_1b68 = uVar25 | local_1b68 << 0x19;
      }
      local_1b70 = puVar35;
      if ((int)uVar9 < 0x1a) {
        uVar21 = uVar25 >> (0x19 - uVar9 & 0xff) | uVar21;
        local_1b70 = puVar35 + 1;
        *puVar35 = uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                   uVar21 >> 0x18;
        local_1b68 = uVar25;
      }
      uVar9 = local_1b74;
      puVar35 = local_1b70;
    } while (0x18 < (int)uVar8);
  }
  if (0 < (int)uVar8) {
    uVar9 = *(uint *)((int)local_1b40 + (uVar28 >> 3));
    uVar28 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18) << (uVar28 & 7)) >> (0x20 - uVar8 & 0xff);
    if ((int)uVar8 < (int)local_1b74) {
      local_1b74 = local_1b74 - uVar8;
      local_1b68 = local_1b68 << (uVar8 & 0xff) | uVar28;
    }
    else {
      uVar9 = uVar28 >> (uVar8 - local_1b74 & 0xff) | local_1b68 << (local_1b74 & 0xff);
      *local_1b70 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                    uVar9 >> 0x18;
      local_1b74 = local_1b74 + (0x20 - uVar8);
      local_1b70 = local_1b70 + 1;
      local_1b68 = uVar28;
    }
  }
  iVar18 = *piVar20;
  iVar13 = *(int *)(iVar18 + 0x3c);
LAB_000ceaaa:
  local_1b88 = local_1b88 + iVar13 * 0x40;
  local_1b84 = local_1b84 + iVar13 * 7;
  local_1ba4 = puVar4;
  if (local_1b18 == puVar4) goto code_r0x000ceac6;
  goto LAB_000ce32e;
code_r0x000ceac6:
  local_1b34 = ((int)local_1b70 + (4 - (int)local_1b54)) * 8 - local_1b74;
  if (local_1b34 < 0x7ffffff8 && local_1b54 != (uint *)0x0) {
    local_1b30 = local_1b34 + 8;
    local_1b3c = (int)local_1b54 + ((int)(local_1b34 + 7) >> 3);
  }
  else {
    local_1b3c = 0;
    local_1b30 = 8;
    local_1b34 = 0;
    local_1b54 = (uint *)0x0;
  }
  local_1b40 = local_1b54;
  local_1b38 = 0;
  if ((int)local_1b74 < 0x11) {
    uVar8 = local_1b74 + 0x10;
    local_1b68 = local_1b68 << (local_1b74 & 0xff);
    *local_1b70 = local_1b68 << 0x18 | (local_1b68 >> 8 & 0xff) << 0x10 |
                  (local_1b68 >> 0x10 & 0xff) << 8 | local_1b68 >> 0x18;
    local_1b70 = local_1b70 + 1;
LAB_000cef9a:
    local_1b74 = uVar8 - 0x10;
  }
  else {
    uVar8 = local_1b74 - 0x10;
    if (0x10 < (int)uVar8) goto LAB_000cef9a;
    uVar8 = (local_1b68 << 0x10) << (uVar8 & 0xff);
    *local_1b70 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                  uVar8 >> 0x18;
    local_1b70 = local_1b70 + 1;
    if (local_1b74 == 0x20) goto LAB_000ceb3c;
  }
  memset(local_1b70,0,(0x1f - local_1b74 >> 3) + 1);
LAB_000ceb3c:
  local_1bc4 = 5;
  iVar13 = *piVar20;
  iVar22 = *(int *)(iVar13 + 0x3c);
  piVar16 = piVar27;
  local_1bcc = __s;
  iVar18 = iVar13;
  do {
    if (0 < iVar22) {
      iVar24 = 0;
      psVar23 = local_1bcc;
LAB_000ceb6a:
      do {
        local_1bcc = psVar23;
        piVar19 = piVar16;
        uVar8 = (uint)*(byte *)(piVar19 + 2);
        if (uVar8 < 0x40) {
          if (0 < (int)(local_1b34 - local_1b38)) {
            FUN_000cdea0(&local_1b40,piVar19,local_1bcc);
            uVar8 = (uint)*(byte *)(piVar19 + 2);
            goto LAB_000ced3e;
          }
        }
        else {
LAB_000ced3e:
          if (uVar8 - 0x40 < 0x3f) {
            av_log(param_1,0x10,"AC EOB marker is absent pos=%d\n");
            iVar18 = *piVar20;
            iVar24 = iVar24 + 1;
            iVar22 = *(int *)(iVar18 + 0x3c);
            piVar16 = piVar19 + 7;
            iVar13 = iVar18;
            psVar23 = local_1bcc + 0x40;
            if (iVar22 <= iVar24) break;
            goto LAB_000ceb6a;
          }
          iVar18 = *piVar20;
        }
        iVar22 = *(int *)(iVar18 + 0x3c);
        iVar24 = iVar24 + 1;
        piVar16 = piVar19 + 7;
        iVar13 = iVar18;
        psVar23 = local_1bcc + 0x40;
      } while (iVar24 < iVar22);
      local_1bcc = local_1bcc + 0x40;
      piVar16 = piVar19 + 7;
      iVar18 = iVar13;
    }
    local_1bc4 = local_1bc4 + -1;
  } while (local_1bc4 != 0);
  iVar18 = 1 << (uVar12 & 0xff);
  uVar8 = uVar12;
  if ((int)uVar12 < 1) {
    uVar8 = 1;
  }
  iVar22 = 1 << (uVar8 - 1 & 0xff);
  do {
    local_1bbc = param_2 + 1;
    uVar8 = (uint)(byte)*local_1bbc;
    local_1bcc = (short *)(uint)(*local_1bbc >> 8);
    if ((*(int *)(iVar13 + 0x20) == 0x2d0) && ((*(byte *)(piVar20[3] + 1) & 0xc) == 0)) {
      if (local_1bcc < 0x12) {
        iVar24 = -0x48;
      }
      else {
        iVar24 = 0x12;
      }
      local_1bcc = (short *)((int)local_1bcc - iVar24);
    }
    local_1bb8 = (int *)uVar12;
    if (*(int *)(iVar13 + 0x38) == 0) {
      bVar38 = 0x57 < uVar8;
LAB_000cec10:
      piVar16 = (int *)piVar20[1];
      iVar24 = piVar16[8];
      local_1bc8 = *local_1b80;
      if (local_1bc8 != 0) {
        local_1bb8 = (int *)0x0;
      }
      iVar13 = iVar24 << ((uint)local_1bb8 & 0xff);
    }
    else {
      bVar38 = 0x57 < uVar8;
      if (*(int *)(iVar13 + 0x38) == 7 && bVar38) {
        bVar38 = true;
        goto LAB_000cec10;
      }
      if (local_1bcc != (short *)0x86 && 0x2cf < *(int *)(iVar13 + 0x20)) goto LAB_000cec10;
      piVar16 = (int *)piVar20[1];
      local_1bc8 = *local_1b80;
      if (local_1bc8 != 0) {
        local_1bb8 = (int *)0x0;
      }
      iVar24 = piVar16[8];
      iVar13 = 2 << (uVar12 & 0xff);
    }
    iVar32 = iVar24 << (local_1bc8 & 0xff);
    iVar24 = *piVar16 + (iVar24 * (int)local_1bcc + uVar8 << (uVar12 & 0xff));
    (*(code *)piVar27[3])(iVar24,iVar32,__s);
    if (*(int *)(*piVar20 + 4) == 4) {
      (*(code *)piVar27[0x11])(iVar24 + iVar18,iVar32,__s + 0x80);
    }
    else {
      (*(code *)piVar27[10])(iVar24 + iVar18,iVar32,__s + 0x40);
      (*(code *)piVar27[0x11])(iVar24 + iVar13,iVar32,__s + 0x80);
      (*(code *)piVar27[0x18])(iVar18 + iVar13 + iVar24,iVar32,__s + 0xc0);
    }
    iVar32 = piVar20[1];
    iVar29 = 2;
    piVar27 = piVar27 + 0x1c;
    __s = __s + 0x100;
    iVar30 = 2;
    iVar13 = *(int *)(iVar32 + 0x24);
    iVar24 = *(int *)(*piVar20 + 0x38);
    bVar2 = iVar24 == 0;
    if (iVar24 == 7) {
      iVar36 = 2;
    }
    else {
      iVar36 = 1;
    }
    while( true ) {
      bVar3 = bVar38;
      if (iVar24 != 7) {
        bVar3 = false;
      }
      iVar24 = *(int *)(iVar32 + iVar30 * 4) +
               (iVar13 * ((int)local_1bcc >> bVar2) + ((int)uVar8 >> iVar36) << (uVar12 & 0xff));
      if (bVar3) {
        (*(code *)piVar27[3])(local_1b18,8,__s);
        if (0 < iVar18) {
          iVar32 = *(int *)(piVar20[1] + (iVar30 + 8) * 4);
          if (0 < iVar22) {
            iVar33 = 0;
            puVar31 = &uStack_1b19;
            puVar37 = puVar31 + iVar22;
            do {
              puVar6 = (undefined1 *)(iVar24 + -1);
              puVar7 = puVar31 + (iVar18 >> 1);
              puVar11 = (undefined1 *)((iVar32 << (uVar12 & 0xff)) + -1 + iVar24);
              puVar17 = puVar31;
              do {
                puVar17 = puVar17 + 1;
                puVar6 = puVar6 + 1;
                *puVar6 = *puVar17;
                puVar7 = puVar7 + 1;
                puVar11 = puVar11 + 1;
                *puVar11 = *puVar7;
              } while (puVar17 != puVar37);
              iVar33 = iVar33 + 1;
              puVar31 = puVar31 + 8;
              puVar37 = puVar37 + 8;
              iVar32 = *(int *)(piVar20[1] + (iVar30 + 8) * 4);
              iVar24 = iVar24 + iVar32;
            } while (iVar18 != iVar33);
          }
        }
        __s = __s + 0x40;
        piVar27 = piVar27 + 7;
      }
      else {
        iVar32 = *(int *)(iVar32 + iVar30 * 4 + 0x20);
        if (local_1bcc == (short *)0x86) {
          iVar30 = iVar18;
        }
        else {
          iVar30 = iVar32 << ((uint)local_1bb8 & 0xff);
        }
        iVar32 = iVar32 << (local_1bc8 & 0xff);
        (*(code *)piVar27[3])(iVar24,iVar32,__s);
        if (*(int *)(*piVar20 + 0x3c) == 8) {
          (*(code *)piVar27[10])(iVar24 + iVar30,iVar32,__s + 0x40);
          piVar27 = piVar27 + 0xe;
          __s = __s + 0x80;
        }
        else {
          piVar27 = piVar27 + 7;
          __s = __s + 0x40;
        }
      }
      if (iVar29 == 1) break;
      iVar29 = 1;
      iVar32 = piVar20[1];
      iVar30 = 1;
      iVar24 = *(int *)(*piVar20 + 0x38);
    }
    local_1b80 = local_1b80 + 1;
    if (local_1b18 == local_1b80) {
      return 0;
    }
    iVar13 = *piVar20;
    param_2 = local_1bbc;
  } while( true );
}
