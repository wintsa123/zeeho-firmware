// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_reallocp，操作全局量 LAB_00103674、LAB_001036ea，根据条件分支处理，包含循环遍历。
// 名称：FUN_00103574
// 地址：0x103574
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00103574(undefined4 *param_1,int param_2,int param_3,char *param_4,int param_5,int param_6,
                int param_7,int param_8,int param_9,int param_10)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  int iVar15;
  undefined4 *puVar16;
  char cVar17;
  undefined4 *puVar18;
  int *piVar19;
  uint uVar20;
  int local_7c;
  uint local_78;
  int local_74;
  int local_68;
  uint local_64;
  int local_5c;
  char *local_54;
  int local_50;
  uint local_4c;
  int local_44;
  int local_3c;

  iVar3 = av_reallocp(param_1 + 0x110,param_5 + 0x20);
  if (-1 < iVar3) {
    pcVar14 = param_4 + param_5;
    pcVar4 = (char *)param_1[0x110];
    if (param_4 < pcVar14) {
      pcVar6 = pcVar4;
      do {
        pcVar11 = param_4 + 1;
        cVar17 = *param_4;
        pcVar7 = pcVar6 + 1;
        *pcVar6 = cVar17;
        if ((cVar17 != -1) || (pcVar6 = param_4 + 1, param_4 = param_4 + 2, *pcVar6 != '\0')) {
          param_4 = pcVar11;
        }
        pcVar6 = pcVar7;
      } while (param_4 < pcVar14);
      iVar3 = (int)pcVar7 - (int)pcVar4;
      local_4c = iVar3 * 8;
      pcVar4 = (char *)(param_1[0x110] + iVar3);
      if (local_4c < 0x7ffffff8) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
    }
    else {
      bVar2 = false;
      local_4c = 0;
    }
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    *(undefined4 *)(pcVar4 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(pcVar4 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(pcVar4 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pcVar4[0x10] = '\0';
    pcVar4[0x11] = '\0';
    pcVar4[0x12] = '\0';
    pcVar4[0x13] = '\0';
    *(undefined4 *)(pcVar4 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(pcVar4 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(pcVar4 + 0x1c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_50 = param_1[0x110];
    if (local_50 == 0) {
      bVar2 = true;
    }
    if (bVar2) {
      local_50 = 0;
      local_4c = 8;
    }
    else {
      local_4c = local_4c + 8;
    }
    iVar3 = param_2 + 0xf >> 4;
    iVar15 = param_3 + 0xf >> 4;
    if (param_10 == 0) {
      param_10 = iVar15 * iVar3 * 4;
    }
    param_1[0x4c] = 0x400;
    param_1[0x4d] = 0x400;
    param_1[0x4e] = 0x400;
    (*(code *)param_1[1])(param_1 + 0x50);
    if (0 < iVar15) {
      local_44 = 0;
      local_64 = 0;
      local_3c = 0;
      do {
        if (0 < iVar3) {
          local_68 = param_8;
          local_54 = (char *)(param_8 + param_9 + 1);
          local_5c = 0;
LAB_00103674:
          if ((((param_8 == 0) || (*(char *)(param_8 + local_5c) != '\0')) ||
              (*(char *)(local_68 + 1) != '\0')) || ((local_54[-1] != '\0' || (*local_54 != '\0'))))
          {
            local_78 = 0;
            local_74 = 0;
LAB_001036ea:
            puVar16 = param_1 + local_74 * 0x20;
            local_7c = 0;
            do {
              if ((param_8 == 0) || (*(char *)(local_68 + local_78 + local_7c) != '\0')) {
                puVar18 = puVar16 + 0x50;
                param_10 = param_10 + -1;
                (*(code *)*param_1)(puVar18);
                iVar5 = param_1[0x3d];
                uVar12 = *(uint *)(local_50 + (local_64 >> 3));
                uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                           (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (local_64 & 7)) >> 0x17
                ;
                iVar8 = (int)*(short *)(iVar5 + uVar12 * 4);
                iVar10 = (int)*(short *)(iVar5 + uVar12 * 4 + 2);
                iVar9 = iVar10;
                if (iVar10 < 0) {
                  local_64 = local_64 + 9;
                  if (local_4c <= local_64) {
                    local_64 = local_4c;
                  }
                  uVar12 = *(uint *)(local_50 + (local_64 >> 3));
                  iVar9 = iVar8 + (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                                     (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) <<
                                   (local_64 & 7)) >> (iVar10 + 0x20U & 0xff));
                  iVar8 = (int)*(short *)(iVar5 + iVar9 * 4);
                  iVar9 = (int)*(short *)(iVar5 + iVar9 * 4 + 2);
                  if (iVar9 < 0) {
                    local_64 = local_64 - iVar10;
                    if (local_4c <= local_64) {
                      local_64 = local_4c;
                    }
                    uVar12 = *(uint *)(local_50 + (local_64 >> 3));
                    iVar9 = iVar8 + (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                                       (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) <<
                                     (local_64 & 7)) >> (iVar9 + 0x20U & 0xff));
                    iVar8 = (int)*(short *)(iVar5 + iVar9 * 4);
                    iVar9 = (int)*(short *)(iVar5 + iVar9 * 4 + 2);
                  }
                }
                local_64 = local_64 + iVar9;
                if (local_4c <= local_64) {
                  local_64 = local_4c;
                }
                if (iVar8 < 0) {
                  return -0x41444e49;
                }
                iVar9 = 0;
                if (iVar8 != 0) {
                  uVar12 = local_64 & 7;
                  uVar20 = local_64 + iVar8;
                  uVar13 = *(uint *)(local_50 + (local_64 >> 3));
                  local_64 = uVar20;
                  if (local_4c <= uVar20) {
                    local_64 = local_4c;
                  }
                  uVar12 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                            (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << uVar12;
                  uVar13 = (int)~uVar12 >> 0x1f;
                  iVar9 = (((uVar12 ^ uVar13) >> (0x20U - iVar8 & 0xff) ^ uVar13) - uVar13) * 8;
                }
                iVar10 = param_1[0x4c];
                iVar8 = 0;
                iVar5 = param_1[0x45];
                *(short *)(puVar16 + 0x50) = (short)(iVar10 + iVar9);
                param_1[0x4c] = iVar10 + iVar9;
                do {
                  while( true ) {
                    uVar20 = local_64 + 9;
                    uVar12 = *(uint *)(local_50 + (local_64 >> 3));
                    uVar13 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                               (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (local_64 & 7)) >>
                             0x17;
                    uVar12 = (uint)*(short *)(iVar5 + uVar13 * 4);
                    iVar9 = (int)*(short *)(iVar5 + uVar13 * 4 + 2);
                    if (iVar9 < 0) {
                      local_64 = uVar20;
                      if (local_4c <= uVar20) {
                        local_64 = local_4c;
                      }
                      uVar20 = local_64 - iVar9;
                      uVar13 = *(uint *)(local_50 + (local_64 >> 3));
                      iVar9 = uVar12 + (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                                          (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) <<
                                        (local_64 & 7)) >> (iVar9 + 0x20U & 0xff));
                      uVar12 = (uint)*(short *)(iVar5 + iVar9 * 4);
                      iVar9 = (int)*(short *)(iVar5 + iVar9 * 4 + 2);
                      if (iVar9 < 0) {
                        local_64 = uVar20;
                        if (local_4c <= uVar20) {
                          local_64 = local_4c;
                        }
                        uVar13 = *(uint *)(local_50 + (local_64 >> 3));
                        iVar9 = uVar12 + (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                                            (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) <<
                                          (local_64 & 7)) >> (iVar9 + 0x20U & 0xff));
                        uVar12 = (uint)*(short *)(iVar5 + iVar9 * 4);
                        iVar9 = (int)*(short *)(iVar5 + iVar9 * 4 + 2);
                      }
                    }
                    local_64 = local_64 + iVar9;
                    iVar8 = iVar8 + ((int)uVar12 >> 4);
                    uVar13 = uVar12 & 0xf;
                    if (local_4c <= local_64) {
                      local_64 = local_4c;
                    }
                    if ((int)uVar12 < 0) {
                      return -0x41444e49;
                    }
                    if (0x3f < iVar8) {
                      if (uVar13 != 0) {
                        return -0x41444e49;
                      }
                      goto LAB_001038e0;
                    }
                    if (uVar13 == 0) break;
                    uVar12 = *(uint *)(local_50 + (local_64 >> 3));
                    uVar20 = local_64 + uVar13;
                    uVar12 = (uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                              (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (local_64 & 7);
                    local_64 = uVar20;
                    if (local_4c <= uVar20) {
                      local_64 = local_4c;
                    }
                    uVar20 = ~uVar12;
                    uVar1 = (ushort)((int)uVar20 >> 0x1f);
                    *(ushort *)((int)puVar18 + (uint)*(byte *)((int)param_1 + iVar8 + 0x70) * 2) =
                         (((ushort)((uVar12 ^ (int)uVar20 >> 0x1f) >> (0x20 - uVar13 & 0xff)) ^
                          uVar1) - uVar1) *
                         (ushort)(byte)(&DAT_00439984)[(byte)(&DAT_0045d448)[iVar8]];
                    if (iVar8 == 0x3f) goto LAB_001038e0;
                  }
                } while (iVar8 != 0x3f);
LAB_001038e0:
                (*(code *)param_1[7])(puVar18);
              }
              puVar16 = puVar16 + 0x20;
              if (local_7c != 0) goto code_r0x001038f4;
              local_7c = 1;
            } while( true );
          }
          goto LAB_00103694;
        }
LAB_001036ae:
        local_3c = local_3c + 0x10;
        if (param_8 != 0) {
          param_8 = param_8 + param_9 * 2;
        }
        local_44 = local_44 + param_7 * 0x10;
      } while (local_3c != iVar15 << 4);
    }
LAB_001036ce:
    iVar3 = 0;
  }
  return iVar3;
code_r0x001038f4:
  local_74 = local_74 + 2;
  local_78 = local_78 + param_9;
  if (local_74 == 4) goto code_r0x00103908;
  goto LAB_001036ea;
code_r0x00103908:
  puVar16 = param_1 + 0xd0;
  piVar19 = param_1 + 0x4d;
  do {
    (*(code *)*param_1)(puVar16);
    iVar10 = param_1[0x41];
    uVar12 = *(uint *)(local_50 + (local_64 >> 3));
    uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
              uVar12 >> 0x18) << (local_64 & 7)) >> 0x17;
    iVar5 = (int)*(short *)(iVar10 + uVar12 * 4);
    iVar8 = (int)*(short *)(iVar10 + uVar12 * 4 + 2);
    iVar9 = iVar8;
    if (iVar8 < 0) {
      local_64 = local_64 + 9;
      if (local_4c <= local_64) {
        local_64 = local_4c;
      }
      uVar12 = *(uint *)(local_50 + (local_64 >> 3));
      iVar9 = (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                uVar12 >> 0x18) << (local_64 & 7)) >> (iVar8 + 0x20U & 0xff)) + iVar5;
      iVar5 = (int)*(short *)(iVar10 + iVar9 * 4);
      iVar9 = (int)*(short *)(iVar10 + iVar9 * 4 + 2);
      if (iVar9 < 0) {
        local_64 = local_64 - iVar8;
        if (local_4c <= local_64) {
          local_64 = local_4c;
        }
        uVar12 = *(uint *)(local_50 + (local_64 >> 3));
        iVar9 = (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                  uVar12 >> 0x18) << (local_64 & 7)) >> (iVar9 + 0x20U & 0xff)) + iVar5;
        iVar5 = (int)*(short *)(iVar10 + iVar9 * 4);
        iVar9 = (int)*(short *)(iVar10 + iVar9 * 4 + 2);
      }
    }
    local_64 = local_64 + iVar9;
    if (local_4c <= local_64) {
      local_64 = local_4c;
    }
    if (iVar5 < 0) {
      return -0x41444e49;
    }
    iVar9 = 0;
    if (iVar5 != 0) {
      uVar12 = local_64 & 7;
      uVar20 = local_64 + iVar5;
      uVar13 = *(uint *)(local_50 + (local_64 >> 3));
      local_64 = uVar20;
      if (local_4c <= uVar20) {
        local_64 = local_4c;
      }
      uVar12 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18) << uVar12;
      uVar13 = (int)~uVar12 >> 0x1f;
      iVar9 = (((uVar12 ^ uVar13) >> (0x20U - iVar5 & 0xff) ^ uVar13) - uVar13) * 9;
    }
    iVar8 = *piVar19;
    iVar5 = 0;
    iVar10 = param_1[0x49];
    *(short *)puVar16 = (short)(iVar8 + iVar9);
    *piVar19 = iVar8 + iVar9;
    do {
      while( true ) {
        uVar20 = local_64 + 9;
        uVar12 = *(uint *)(local_50 + (local_64 >> 3));
        uVar13 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                  uVar12 >> 0x18) << (local_64 & 7)) >> 0x17;
        uVar12 = (uint)*(short *)(iVar10 + uVar13 * 4);
        iVar9 = (int)*(short *)(iVar10 + uVar13 * 4 + 2);
        if (iVar9 < 0) {
          local_64 = uVar20;
          if (local_4c <= uVar20) {
            local_64 = local_4c;
          }
          uVar20 = local_64 - iVar9;
          uVar13 = *(uint *)(local_50 + (local_64 >> 3));
          iVar9 = uVar12 + (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                              (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << (local_64 & 7)) >>
                           (iVar9 + 0x20U & 0xff));
          uVar12 = (uint)*(short *)(iVar10 + iVar9 * 4);
          iVar9 = (int)*(short *)(iVar10 + iVar9 * 4 + 2);
          if (iVar9 < 0) {
            local_64 = uVar20;
            if (local_4c <= uVar20) {
              local_64 = local_4c;
            }
            uVar13 = *(uint *)(local_50 + (local_64 >> 3));
            iVar9 = uVar12 + (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                                (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << (local_64 & 7)) >>
                             (iVar9 + 0x20U & 0xff));
            uVar12 = (uint)*(short *)(iVar10 + iVar9 * 4);
            iVar9 = (int)*(short *)(iVar10 + iVar9 * 4 + 2);
          }
        }
        local_64 = iVar9 + local_64;
        iVar5 = iVar5 + ((int)uVar12 >> 4);
        uVar13 = uVar12 & 0xf;
        if (local_4c <= local_64) {
          local_64 = local_4c;
        }
        if ((int)uVar12 < 0) {
          return -0x41444e49;
        }
        if (0x3f < iVar5) {
          if (uVar13 != 0) {
            return -0x41444e49;
          }
          goto LAB_00103ad6;
        }
        if (uVar13 == 0) break;
        uVar12 = *(uint *)(local_50 + (local_64 >> 3));
        uVar20 = local_64 + uVar13;
        uVar12 = (uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                 uVar12 >> 0x18) << (local_64 & 7);
        local_64 = uVar20;
        if (local_4c <= uVar20) {
          local_64 = local_4c;
        }
        uVar20 = ~uVar12;
        uVar1 = (ushort)((int)uVar20 >> 0x1f);
        *(ushort *)((int)puVar16 + (uint)*(byte *)((int)param_1 + iVar5 + 0x70) * 2) =
             (((ushort)((uVar12 ^ (int)uVar20 >> 0x1f) >> (0x20 - uVar13 & 0xff)) ^ uVar1) - uVar1)
             * (ushort)(byte)(&DAT_004399c4)[(byte)(&DAT_0045d448)[iVar5]];
        if (iVar5 == 0x3f) goto LAB_00103ad6;
      }
    } while (iVar5 != 0x3f);
LAB_00103ad6:
    (*(code *)param_1[7])(puVar16);
    puVar16 = puVar16 + 0x20;
    piVar19 = piVar19 + 1;
  } while (param_1 + 0x110 != puVar16);
  local_74 = local_5c * 0x18 + local_44;
  local_78 = 0;
  do {
    uVar12 = 0;
    pcVar4 = (char *)(param_6 + local_74);
    do {
      while( true ) {
        uVar13 = uVar12 & 7;
        iVar5 = ((int)local_78 >> 1) * 8 + ((int)uVar12 >> 1);
        iVar9 = (int)uVar12 >> 3;
        uVar12 = uVar12 + 1;
        iVar8 = *(short *)((int)param_1 + iVar5 * 2 + 0x3c0) + -0x80;
        iVar9 = (int)*(short *)((int)param_1 +
                               (uVar13 + (local_78 & 7) * 8 +
                                         (((int)local_78 >> 3) * 2 + iVar9) * 0x40 + 0xa0) * 2);
        iVar5 = *(short *)((int)param_1 + iVar5 * 2 + 0x340) + -0x80;
        uVar20 = iVar9 + (iVar8 * 0x166e9 + 0x8000 >> 0x10);
        cVar17 = (char)uVar20;
        uVar13 = iVar9 + (iVar5 * -0x581a + iVar8 * -0xb6d2 + 0x8000 >> 0x10);
        if ((uVar20 & 0xffffff00) != 0) {
          cVar17 = (char)((int)-uVar20 >> 0x1f);
        }
        *pcVar4 = cVar17;
        uVar20 = iVar9 + (iVar5 * 0x1c5a2 + 0x8000 >> 0x10);
        cVar17 = (char)uVar13;
        if ((uVar13 & 0xffffff00) != 0) {
          cVar17 = (char)((int)-uVar13 >> 0x1f);
        }
        pcVar4[1] = cVar17;
        if ((uVar20 & 0xffffff00) == 0) break;
        pcVar4[2] = (char)((int)-uVar20 >> 0x1f);
        pcVar4 = pcVar4 + 3;
        if (uVar12 == 0x10) goto LAB_00103bce;
      }
      pcVar4[2] = (char)uVar20;
      pcVar4 = pcVar4 + 3;
    } while (uVar12 != 0x10);
LAB_00103bce:
    local_78 = local_78 + 1;
    local_74 = local_74 + param_7;
  } while (local_78 != 0x10);
  if (param_10 == 0) goto LAB_001036ce;
LAB_00103694:
  local_68 = local_68 + 2;
  local_5c = local_5c + 2;
  local_54 = local_54 + 2;
  if (local_5c == iVar3 << 1) goto LAB_001036ae;
  goto LAB_00103674;
}
