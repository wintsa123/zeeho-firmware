// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_003409a8、av_fast_padded_malloc、memcpy、memset、FUN_0025dfe0，使用字符串 "too few codes "，并访问全局量 LAB_0025e64e，根据条件分支处理。
// 名称：FUN_0025e1dc
// 地址：0x25e1dc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0025e1dc(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char cVar14;
  int iVar15;
  undefined1 uVar16;
  uint uVar17;
  uint uVar18;
  char *pcVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  uint uVar24;
  int iVar25;
  bool bVar26;
  int local_8c;
  int local_88;
  char *local_58;
  uint local_48;
  int local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  piVar23 = *(int **)(param_1 + 0x3c);
  cVar14 = '\0';
  uVar17 = *(uint *)(param_4 + 0x1c);
  iVar15 = *(int *)(param_4 + 0x18);
  local_8c = 0;
  local_88 = 0;
  uVar4 = FUN_003409a8(param_1,piVar23[1]);
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  av_fast_padded_malloc(piVar23 + 0x30,piVar23 + 0x31,uVar17);
  if (piVar23[0x30] == 0) {
    return 0xfffffff4;
  }
  uVar4 = uVar17 + 3;
  if (-1 < (int)uVar17) {
    uVar4 = uVar17;
  }
  (*(code *)piVar23[2])(piVar23[0x30],iVar15,(int)uVar4 >> 2);
  if ((uVar17 & 3) != 0) {
    memcpy((void *)(piVar23[0x30] + (uVar17 & 0xfffffffc)),(void *)(iVar15 + (uVar17 & 0xfffffffc)),
           uVar17 & 3);
  }
  local_3c = piVar23[0x30];
  local_30 = uVar17 * 8;
  if (local_30 < 0x7ffffff8 && local_3c != 0) {
    local_2c = local_30 + 8;
    local_38 = local_3c + ((int)local_30 >> 3);
  }
  else {
    local_38 = 0;
    local_2c = 8;
    local_30 = 0;
    local_3c = 0;
  }
  local_34 = 0;
  memset((void *)piVar23[4],0,*(int *)(param_1 + 0x7c) * *(int *)(param_1 + 0x78));
  uVar4 = ((*(byte *)(*(int *)(param_1 + 0x60) + 1) ^ 2) & 3) >> 1;
  while( true ) {
    uVar24 = local_34 & 7;
    uVar8 = *(uint *)(local_3c + (local_34 >> 3));
    uVar7 = local_34 + 0xc;
    if (local_2c <= local_34 + 0xc) {
      uVar7 = local_2c;
    }
    uVar18 = *(uint *)(local_3c + (uVar7 >> 3));
    local_34 = uVar7 + 0xc;
    if (local_2c <= uVar7 + 0xc) {
      local_34 = local_2c;
    }
    FUN_0025dfe0(piVar23,&local_3c,
                 ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                  uVar8 >> 0x18) << uVar24) >> 0x14,8,uVar4);
    FUN_0025dfe0(piVar23,&local_3c,
                 ((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                  uVar18 >> 0x18) << (uVar7 & 7)) >> 0x14,4,uVar4);
    if (uVar4 != 0) break;
    uVar4 = 1;
  }
  uVar8 = local_34 & 7;
  uVar24 = local_34 + 4;
  uVar7 = *(uint *)(local_3c + (local_34 >> 3));
  local_34 = uVar24;
  if (local_2c <= uVar24) {
    local_34 = local_2c;
  }
  uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
           uVar7 >> 0x18) << uVar8) >> 0x1c;
  piVar23[6] = uVar7;
  if (uVar7 == 0) goto LAB_0025e64e;
  pcVar19 = (char *)piVar23[4];
  if (*pcVar19 == '\0') {
    uVar7 = *(uint *)(local_3c + (local_34 >> 3));
    uVar8 = local_34 & 7;
    local_34 = local_34 + 0xf;
    if (local_2c <= local_34) {
      local_34 = local_2c;
    }
    **(ushort **)piVar23[1] =
         (ushort)(((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                   uVar7 >> 0x18) << uVar8) >> 0x11);
    *pcVar19 = (char)uVar4;
    uVar7 = piVar23[6];
  }
  if (uVar7 == 1) {
    uVar7 = *(uint *)(local_3c + (local_34 >> 3));
    uVar4 = local_34 & 7;
    local_34 = local_34 + 4;
    if (local_2c <= local_34) {
      local_34 = local_2c;
    }
    *(byte *)((int)piVar23 + 0x29) =
         (byte)(((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18) << uVar4) >> 0x1c);
  }
  else {
    uVar4 = *(uint *)(local_3c + (local_34 >> 3));
    uVar8 = local_34 & 7;
    local_34 = local_34 + 4;
    if (local_2c <= local_34) {
      local_34 = local_2c;
    }
    piVar23[8] = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                  uVar4 >> 0x18) << uVar8) >> 0x1c;
    if (0 < (int)uVar7) {
      uVar8 = *(uint *)(local_3c + (local_34 >> 3));
      uVar4 = local_34 + 4;
      if (local_2c <= local_34 + 4) {
        uVar4 = local_2c;
      }
      *(byte *)((int)piVar23 + 0x29) =
           (byte)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                   uVar8 >> 0x18) << (local_34 & 7)) >> 0x1c);
      uVar8 = *(uint *)(local_3c + (uVar4 >> 3));
      local_34 = uVar4 + 4;
      if (local_2c <= uVar4 + 4) {
        local_34 = local_2c;
      }
      *(byte *)((int)piVar23 + 0x31) =
           (byte)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                   uVar8 >> 0x18) << (uVar4 & 7)) >> 0x1c);
      if (uVar7 != 2) {
        uVar8 = local_34 & 7;
        uVar4 = local_34 + 4;
        uVar24 = *(uint *)(local_3c + (local_34 >> 3));
        local_34 = uVar4;
        if (local_2c <= uVar4) {
          local_34 = local_2c;
        }
        *(byte *)((int)piVar23 + 0x39) =
             (byte)(((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8 |
                     uVar24 >> 0x18) << uVar8) >> 0x1c);
        if (uVar7 != 3) {
          uVar8 = local_34 & 7;
          uVar4 = local_34 + 4;
          uVar24 = *(uint *)(local_3c + (local_34 >> 3));
          local_34 = uVar4;
          if (local_2c <= uVar4) {
            local_34 = local_2c;
          }
          *(byte *)((int)piVar23 + 0x41) =
               (byte)(((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8
                       | uVar24 >> 0x18) << uVar8) >> 0x1c);
          if (uVar7 != 4) {
            uVar8 = local_34 & 7;
            uVar4 = local_34 + 4;
            uVar24 = *(uint *)(local_3c + (local_34 >> 3));
            local_34 = uVar4;
            if (local_2c <= uVar4) {
              local_34 = local_2c;
            }
            *(byte *)((int)piVar23 + 0x49) =
                 (byte)(((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                          (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << uVar8) >> 0x1c);
            if (uVar7 != 5) {
              uVar8 = local_34 & 7;
              uVar4 = local_34 + 4;
              uVar24 = *(uint *)(local_3c + (local_34 >> 3));
              local_34 = uVar4;
              if (local_2c <= uVar4) {
                local_34 = local_2c;
              }
              *(byte *)((int)piVar23 + 0x51) =
                   (byte)(((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                            (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << uVar8) >> 0x1c);
              if (uVar7 != 6) {
                uVar8 = local_34 & 7;
                uVar4 = local_34 + 4;
                uVar24 = *(uint *)(local_3c + (local_34 >> 3));
                local_34 = uVar4;
                if (local_2c <= uVar4) {
                  local_34 = local_2c;
                }
                *(byte *)((int)piVar23 + 0x59) =
                     (byte)(((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                              (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << uVar8) >> 0x1c);
                if (uVar7 != 7) {
                  uVar8 = local_34 & 7;
                  uVar4 = local_34 + 4;
                  uVar24 = *(uint *)(local_3c + (local_34 >> 3));
                  local_34 = uVar4;
                  if (local_2c <= uVar4) {
                    local_34 = local_2c;
                  }
                  *(byte *)((int)piVar23 + 0x61) =
                       (byte)(((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                                (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << uVar8) >> 0x1c);
                  if (uVar7 != 8) {
                    uVar8 = local_34 & 7;
                    uVar4 = local_34 + 4;
                    uVar24 = *(uint *)(local_3c + (local_34 >> 3));
                    local_34 = uVar4;
                    if (local_2c <= uVar4) {
                      local_34 = local_2c;
                    }
                    *(byte *)((int)piVar23 + 0x69) =
                         (byte)(((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                                  (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << uVar8) >> 0x1c);
                    if (uVar7 != 9) {
                      uVar8 = local_34 & 7;
                      uVar4 = local_34 + 4;
                      uVar24 = *(uint *)(local_3c + (local_34 >> 3));
                      local_34 = uVar4;
                      if (local_2c <= uVar4) {
                        local_34 = local_2c;
                      }
                      *(byte *)((int)piVar23 + 0x71) =
                           (byte)(((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                                    (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << uVar8) >> 0x1c
                                 );
                      if (uVar7 != 10) {
                        uVar8 = local_34 & 7;
                        uVar4 = local_34 + 4;
                        uVar24 = *(uint *)(local_3c + (local_34 >> 3));
                        local_34 = uVar4;
                        if (local_2c <= uVar4) {
                          local_34 = local_2c;
                        }
                        *(byte *)((int)piVar23 + 0x79) =
                             (byte)(((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                                      (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << uVar8) >>
                                   0x1c);
                        if (uVar7 != 0xb) {
                          uVar8 = local_34 & 7;
                          uVar4 = local_34 + 4;
                          uVar24 = *(uint *)(local_3c + (local_34 >> 3));
                          local_34 = uVar4;
                          if (local_2c <= uVar4) {
                            local_34 = local_2c;
                          }
                          *(byte *)((int)piVar23 + 0x81) =
                               (byte)(((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                                        (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << uVar8) >>
                                     0x1c);
                          if (uVar7 != 0xc) {
                            uVar8 = local_34 & 7;
                            uVar4 = local_34 + 4;
                            uVar24 = *(uint *)(local_3c + (local_34 >> 3));
                            local_34 = uVar4;
                            if (local_2c <= uVar4) {
                              local_34 = local_2c;
                            }
                            *(byte *)((int)piVar23 + 0x89) =
                                 (byte)(((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                                          (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << uVar8)
                                       >> 0x1c);
                            if (uVar7 != 0xd) {
                              uVar8 = local_34 & 7;
                              uVar4 = local_34 + 4;
                              uVar24 = *(uint *)(local_3c + (local_34 >> 3));
                              local_34 = uVar4;
                              if (local_2c <= uVar4) {
                                local_34 = local_2c;
                              }
                              *(byte *)((int)piVar23 + 0x91) =
                                   (byte)(((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                                            (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << uVar8)
                                         >> 0x1c);
                              if (uVar7 != 0xe) {
                                uVar8 = local_34 & 7;
                                uVar4 = local_34 + 4;
                                uVar24 = *(uint *)(local_3c + (local_34 >> 3));
                                local_34 = uVar4;
                                if (local_2c <= uVar4) {
                                  local_34 = local_2c;
                                }
                                *(byte *)((int)piVar23 + 0x99) =
                                     (byte)(((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                                              (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) <<
                                            uVar8) >> 0x1c);
                                if (uVar7 != 0xf) {
                                  uVar8 = local_34 & 7;
                                  uVar7 = local_34 + 4;
                                  uVar4 = *(uint *)(local_3c + (local_34 >> 3));
                                  local_34 = local_2c;
                                  if (uVar7 <= local_2c) {
                                    local_34 = uVar7;
                                  }
                                  *(byte *)((int)piVar23 + 0xa1) =
                                       (byte)(((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                                (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) <<
                                              uVar8) >> 0x1c);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    piVar23[7] = 0;
    iVar15 = FUN_0025df28(piVar23,&local_3c,0);
    if (iVar15 < 0) goto LAB_0025e64e;
    if (piVar23[7] < piVar23[6]) {
      av_log(*piVar23,0x10,"too few codes\n");
      goto LAB_0025e64e;
    }
  }
  uVar4 = local_34 & 7;
  uVar8 = local_34 + 0x12;
  uVar7 = *(uint *)(local_3c + (local_34 >> 3));
  local_34 = uVar8;
  if (local_2c <= uVar8) {
    local_34 = local_2c;
  }
  uVar4 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
           uVar7 >> 0x18) << uVar4) >> 0xe;
  if (**(char **)(param_1 + 0x60) != '\x05') {
    uVar24 = local_34 + 0x12;
    uVar7 = local_34 & 7;
    uVar8 = *(uint *)(local_3c + (local_34 >> 3));
    local_34 = local_2c;
    if (uVar24 <= local_2c) {
      local_34 = uVar24;
    }
    uVar4 = uVar4 + (((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                      uVar8 >> 0x18) << uVar7) >> 0xe);
  }
  if ((uVar4 != 0) && (0 < piVar23[8])) {
    iVar15 = FUN_0009f8a8(piVar23 + 0x29,piVar23[8],piVar23[6],piVar23 + 10,8,1,piVar23 + 9,8,4,0,0,
                          0,0);
    if (iVar15 == 0) {
      iVar22 = *piVar23;
      iVar15 = *(int *)(iVar22 + 0x7c);
      if (0 < iVar15) {
        iVar12 = piVar23[4];
        uVar4 = 0;
        iVar5 = local_8c;
        local_8c = iVar15;
        do {
          if (*(char *)(iVar12 + *(int *)(iVar22 + 0x78) * uVar4) == '\0') {
            iVar15 = piVar23[6];
            if (iVar15 == 1) {
              iVar25 = 0;
            }
            else {
              uVar7 = *(uint *)(local_3c + (local_34 >> 3));
              uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18) << (local_34 & 7)) >> (0x20U - piVar23[8] & 0xff);
              iVar25 = (int)*(short *)(piVar23[0x2a] + uVar7 * 4);
              local_34 = local_34 + (int)*(short *)(piVar23[0x2a] + uVar7 * 4 + 2);
              if (local_2c <= local_34) {
                local_34 = local_2c;
              }
            }
            iVar13 = piVar23[0x2f];
            cVar1 = *(char *)((int)piVar23 + iVar25 * 8 + 0x29);
            if (cVar1 == '\x0e' || cVar1 == '\0') {
              uVar16 = 2;
            }
            else {
              uVar16 = 1;
            }
            *(undefined1 *)(piVar23 + 0x2f) = uVar16;
            iVar13 = (int)(char)((char)iVar13 * (cVar1 + -7) + cVar14);
            iVar25 = UnsignedSaturate(iVar13,5);
            UnsignedDoesSaturate(iVar13,5);
            cVar14 = (char)iVar25;
            if ((uVar4 & 3) == 0) {
              if (iVar15 == 1) {
                iVar13 = 0;
              }
              else {
                uVar7 = *(uint *)(local_3c + (local_34 >> 3));
                uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                         | uVar7 >> 0x18) << (local_34 & 7)) >> (0x20U - piVar23[8] & 0xff);
                iVar13 = (int)*(short *)(piVar23[0x2a] + uVar7 * 4);
                uVar7 = (int)*(short *)(piVar23[0x2a] + uVar7 * 4 + 2) + local_34;
                local_34 = local_2c;
                if (uVar7 <= local_2c) {
                  local_34 = uVar7;
                }
              }
              cVar1 = *(char *)((int)piVar23 + 0xbd);
              cVar2 = *(char *)((int)piVar23 + iVar13 * 8 + 0x29);
              if (cVar2 == '\x0e' || cVar2 == '\0') {
                uVar16 = 2;
              }
              else {
                uVar16 = 1;
              }
              *(undefined1 *)((int)piVar23 + 0xbd) = uVar16;
              local_88 = (int)(char)(cVar1 * (cVar2 + -7) + (char)local_88);
              if (0x1e < local_88) {
                local_88 = 0x1f;
              }
              if (local_88 < -0x20) {
                local_88 = -0x20;
              }
              iVar13 = 0;
              if (iVar15 != 1) {
                uVar7 = *(uint *)(local_3c + (local_34 >> 3));
                uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8
                         | uVar7 >> 0x18) << (local_34 & 7)) >> (0x20U - piVar23[8] & 0xff);
                iVar13 = (int)*(short *)(piVar23[0x2a] + uVar7 * 4);
                local_34 = (int)*(short *)(piVar23[0x2a] + uVar7 * 4 + 2) + local_34;
                if (local_2c <= local_34) {
                  local_34 = local_2c;
                }
              }
              cVar1 = *(char *)((int)piVar23 + 0xbe);
              cVar2 = *(char *)((int)piVar23 + iVar13 * 8 + 0x29);
              if (cVar2 == '\x0e' || cVar2 == '\0') {
                uVar16 = 2;
              }
              else {
                uVar16 = 1;
              }
              *(undefined1 *)((int)piVar23 + 0xbe) = uVar16;
              iVar5 = (int)(char)(cVar1 * (cVar2 + -7) + (char)iVar5);
              if (0x1e < iVar5) {
                iVar5 = 0x1f;
              }
              if (iVar5 < -0x20) {
                iVar5 = -0x20;
              }
            }
            iVar15 = piVar23[0x2d];
            iVar13 = local_88 * 0x2bd + iVar25 * 1000;
            *(char *)(iVar15 + uVar4 * 3) = cVar14;
            iVar15 = uVar4 * 3 + iVar15;
            *(char *)(iVar15 + 1) = (char)local_88;
            *(char *)(iVar15 + 2) = (char)iVar5;
            *(ushort *)(*(int *)piVar23[1] + ((int *)piVar23[1])[8] * uVar4) =
                 ((byte)(&DAT_0045d888)[(iVar13 / 1000) * 8] & 0xf8) << 7 |
                 (ushort)((byte)(&DAT_0045d888)[((iVar5 * 0x376 + iVar25 * 1000) / 1000) * 8] >> 3)
                 | ((byte)(&DAT_0045d888)[((iVar5 * -0xac + iVar13 + local_88 * -0x422) / 1000) * 8]
                   & 0xf8) << 2;
          }
          else {
            *(undefined2 *)(piVar23 + 0x2f) = 0x101;
            *(undefined1 *)((int)piVar23 + 0xbe) = 1;
            local_8c = *(int *)(iVar22 + 0x7c);
            iVar15 = (uint)*(ushort *)(*(int *)piVar23[1] + ((int *)piVar23[1])[8] * uVar4) * 3;
            cVar14 = (&DAT_007b03b0)[iVar15];
            local_88 = (int)(char)(&DAT_007b03b1)[iVar15];
            iVar5 = (int)(char)(&DAT_007b03b2)[iVar15];
          }
          uVar4 = uVar4 + 1;
        } while ((int)uVar4 < local_8c);
        iVar15 = local_8c;
      }
      local_48 = 0;
      while( true ) {
        if ((int)local_48 < iVar15) {
          iVar5 = piVar23[4];
          local_58 = (char *)(piVar23[0x2d] + local_48 * 3);
          uVar7 = *(uint *)(iVar22 + 0x78);
          uVar4 = local_48;
          do {
            iVar12 = uVar7 * uVar4;
            cVar14 = *local_58;
            iVar15 = (int)local_58[1];
            local_8c = (int)local_58[2];
            bVar26 = *(char *)(iVar5 + iVar12) == '\0';
            if (bVar26) {
              *(undefined2 *)(piVar23 + 0x2f) = 0x101;
              *(undefined1 *)((int)piVar23 + 0xbe) = 1;
              uVar7 = *(uint *)(iVar22 + 0x78);
            }
            uVar8 = (uint)bVar26;
            if ((int)uVar8 < (int)uVar7) {
              uVar24 = uVar4 + 3 & (int)uVar4 >> 0x20;
              if (uVar8 < uVar7) {
                uVar24 = uVar4;
              }
              iVar25 = (int)uVar24 >> 2;
              do {
                iVar13 = uVar8 + iVar12;
                uVar24 = (uint)*(byte *)(iVar5 + iVar13);
                if (uVar24 == 0) {
                  iVar20 = piVar23[6];
                  iVar13 = 0;
                  if (iVar20 != 1) {
                    uVar24 = *(uint *)(local_3c + (local_34 >> 3));
                    uVar24 = ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                               (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << (local_34 & 7)) >>
                             (0x20U - piVar23[8] & 0xff);
                    iVar13 = (int)*(short *)(piVar23[0x2a] + uVar24 * 4);
                    local_34 = local_34 + (int)*(short *)(piVar23[0x2a] + uVar24 * 4 + 2);
                    if (local_2c <= local_34) {
                      local_34 = local_2c;
                    }
                  }
                  iVar11 = piVar23[0x2f];
                  cVar1 = *(char *)((int)piVar23 + iVar13 * 8 + 0x29);
                  if (cVar1 == '\x0e' || cVar1 == '\0') {
                    uVar16 = 2;
                  }
                  else {
                    uVar16 = 1;
                  }
                  *(undefined1 *)(piVar23 + 0x2f) = uVar16;
                  iVar11 = (int)(char)((char)iVar11 * (cVar1 + -7) + cVar14);
                  iVar13 = UnsignedSaturate(iVar11,5);
                  UnsignedDoesSaturate(iVar11,5);
                  cVar14 = (char)iVar13;
                  if ((uVar8 & 3) == 0) {
                    if ((uVar4 & 3) == 0) {
                      iVar11 = 0;
                      if (iVar20 != 1) {
                        uVar24 = *(uint *)(local_3c + (local_34 >> 3));
                        uVar24 = ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                                   (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << (local_34 & 7))
                                 >> (0x20U - piVar23[8] & 0xff);
                        iVar11 = (int)*(short *)(piVar23[0x2a] + uVar24 * 4);
                        uVar24 = (int)*(short *)(piVar23[0x2a] + uVar24 * 4 + 2) + local_34;
                        local_34 = local_2c;
                        if (uVar24 <= local_2c) {
                          local_34 = uVar24;
                        }
                      }
                      cVar1 = *(char *)((int)piVar23 + 0xbd);
                      uVar24 = (uint)*(byte *)((int)piVar23 + iVar11 * 8 + 0x29);
                      iVar11 = uVar24 - 7;
                      cVar2 = (char)iVar11;
                      if (uVar24 == 0xe || uVar24 == 0) {
                        uVar16 = 2;
                      }
                      else {
                        uVar16 = 1;
                      }
                      *(undefined1 *)((int)piVar23 + 0xbd) = uVar16;
                      if (iVar20 == 1) {
                        iVar11 = 0;
                      }
                      iVar21 = (int)(char)(cVar1 * cVar2 + (char)iVar15);
                      iVar15 = SignedSaturate(iVar21,5);
                      SignedDoesSaturate(iVar21,5);
                      if (iVar20 != 1) {
                        uVar24 = *(uint *)(local_3c + (local_34 >> 3));
                        uVar24 = ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                                   (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << (local_34 & 7))
                                 >> (0x20U - piVar23[8] & 0xff);
                        iVar11 = (int)*(short *)(piVar23[0x2a] + uVar24 * 4);
                        uVar24 = local_34 + (int)*(short *)(piVar23[0x2a] + uVar24 * 4 + 2);
                        local_34 = local_2c;
                        if (uVar24 <= local_2c) {
                          local_34 = uVar24;
                        }
                      }
                      cVar1 = *(char *)((int)piVar23 + 0xbe);
                      cVar2 = *(char *)((int)piVar23 + iVar11 * 8 + 0x29);
                      uVar24 = iVar25 * uVar7 + uVar8;
                      if (cVar2 == '\x0e' || cVar2 == '\0') {
                        uVar16 = 2;
                      }
                      else {
                        uVar16 = 1;
                      }
                      uVar18 = uVar24 & ~((int)uVar24 >> 0x20);
                      if ((int)uVar24 < 0) {
                        uVar18 = uVar24 + 3;
                      }
                      *(undefined1 *)((int)piVar23 + 0xbe) = uVar16;
                      iVar20 = ((int)uVar18 >> 2) * 3;
                      iVar11 = (int)(char)(cVar1 * (cVar2 + -7) + (char)local_8c);
                      iVar21 = piVar23[0x2e] + iVar20;
                      local_8c = SignedSaturate(iVar11,5);
                      SignedDoesSaturate(iVar11,5);
                      *(char *)(piVar23[0x2e] + iVar20) = cVar14;
                      *(char *)(iVar21 + 2) = (char)local_8c;
                      *(char *)(iVar21 + 1) = (char)iVar15;
                    }
                    else {
                      uVar18 = iVar25 * uVar7 + uVar8;
                      uVar24 = uVar18 & ~((int)uVar18 >> 0x20);
                      if ((int)uVar18 < 0) {
                        uVar24 = uVar18 + 3;
                      }
                      iVar20 = piVar23[0x2e] + ((int)uVar24 >> 2) * 3;
                      iVar15 = (int)*(char *)(iVar20 + 1);
                      local_8c = (int)*(char *)(iVar20 + 2);
                    }
                  }
                  iVar11 = iVar15 * 0x2bd + iVar13 * 1000;
                  iVar20 = uVar8 * 2;
                  uVar8 = uVar8 + 1;
                  *(ushort *)(*(int *)piVar23[1] + iVar20 + ((int *)piVar23[1])[8] * uVar4) =
                       ((byte)(&DAT_0045d888)[(iVar11 / 1000) * 8] & 0xf8) << 7 |
                       (ushort)((byte)(&DAT_0045d888)
                                      [((local_8c * 0x376 + iVar13 * 1000) / 1000) * 8] >> 3) |
                       ((byte)(&DAT_0045d888)
                              [((local_8c * -0xac + iVar11 + iVar15 * -0x422) / 1000) * 8] & 0xf8)
                       << 2;
                }
                else {
                  if (((uVar4 & 3) == 0) &&
                     (((iVar13 = iVar13 + uVar7, *(byte *)(iVar5 + iVar13) < uVar24 ||
                       (iVar13 = iVar13 + uVar7, *(byte *)(iVar5 + iVar13) < uVar24)) ||
                      (*(byte *)(iVar5 + uVar7 + iVar13) < uVar24)))) {
                    uVar18 = uVar8 + 3 & 0xfffffffc;
                    if ((int)uVar18 < (int)(uVar8 + uVar24)) {
                      iVar20 = piVar23[0x2e];
                      iVar15 = *(int *)piVar23[1];
                      iVar13 = ((int *)piVar23[1])[8];
                      do {
                        iVar11 = uVar18 * 2;
                        uVar9 = iVar25 * uVar7 + uVar18;
                        uVar18 = uVar18 + 4;
                        uVar10 = uVar9 & ~((int)uVar9 >> 0x20);
                        if ((int)uVar9 < 0) {
                          uVar10 = uVar9 + 3;
                        }
                        iVar11 = (uint)*(ushort *)(iVar13 * uVar4 + iVar15 + iVar11) * 3;
                        uVar16 = (&DAT_007b03b1)[iVar11];
                        iVar21 = ((int)uVar10 >> 2) * 3;
                        uVar3 = (&DAT_007b03b2)[iVar11];
                        iVar6 = iVar20 + iVar21;
                        *(undefined *)(iVar20 + iVar21) = (&DAT_007b03b0)[iVar11];
                        *(undefined1 *)(iVar6 + 1) = uVar16;
                        *(undefined1 *)(iVar6 + 2) = uVar3;
                      } while ((int)uVar18 < (int)(uVar8 + uVar24));
                    }
                  }
                  uVar8 = uVar8 + uVar24;
                  *(undefined2 *)(piVar23 + 0x2f) = 0x101;
                  *(undefined1 *)((int)piVar23 + 0xbe) = 1;
                  uVar7 = *(uint *)(iVar22 + 0x78);
                  iVar13 = (uint)*(ushort *)
                                  (*(int *)piVar23[1] + (uVar8 - 1) * 2 +
                                  ((int *)piVar23[1])[8] * uVar4) * 3;
                  cVar14 = (&DAT_007b03b0)[iVar13];
                  iVar15 = (int)(char)(&DAT_007b03b1)[iVar13];
                  local_8c = (int)(char)(&DAT_007b03b2)[iVar13];
                }
              } while ((int)uVar8 < (int)uVar7);
            }
            uVar4 = uVar4 + 2;
            iVar15 = *(int *)(iVar22 + 0x7c);
            local_58 = local_58 + 6;
          } while ((int)uVar4 < iVar15);
        }
        if (local_48 != 0) break;
        local_48 = 1;
      }
      FUN_0009fdb4(piVar23 + 0x29);
    }
  }
LAB_0025e64e:
  uVar4 = av_frame_ref(param_2,piVar23[1]);
  if (-1 < (int)uVar4) {
    *param_3 = 1;
    uVar4 = uVar17;
  }
  return uVar4;
}
