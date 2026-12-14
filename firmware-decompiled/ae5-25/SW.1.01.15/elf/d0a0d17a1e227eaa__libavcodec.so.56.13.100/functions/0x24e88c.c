// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_003409a8、av_log、abort、FUN_0024e7a8、memcpy，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0024e92c，按多分支选择处理路径。
// 名称：FUN_0024e88c
// 地址：0x24e88c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0024e88c(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  uint *puVar1;
  undefined2 uVar2;
  uint *puVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  ushort *puVar8;
  uint uVar9;
  ushort *puVar10;
  undefined2 *puVar11;
  uint uVar12;
  ushort *puVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  ushort *puVar17;
  int iVar18;
  ushort *puVar19;
  undefined1 uVar20;
  uint unaff_r8;
  byte bVar21;
  uint unaff_r9;
  ushort *puVar22;
  uint uVar23;
  byte bVar24;
  byte *pbVar25;
  int iVar26;

  piVar14 = *(int **)(param_1 + 0x3c);
  if (*(int *)(param_4 + 0x1c) < 6) {
LAB_0024e92c:
    return -0x41444e49;
  }
  puVar11 = *(undefined2 **)(param_4 + 0x18) + 3;
  uVar2 = **(undefined2 **)(param_4 + 0x18);
  piVar14[0x103] = *(int *)(param_4 + 0x1c) + -6 + (int)puVar11;
  piVar14[0x102] = (int)puVar11;
  piVar14[0x104] = (int)puVar11;
  iVar5 = FUN_003409a8(param_1,piVar14[1]);
  if (iVar5 < 0) {
    return iVar5;
  }
  switch(uVar2) {
  case 5:
    iVar16 = piVar14[0x103];
    puVar13 = (ushort *)piVar14[0x102];
    iVar5 = iVar16 - (int)puVar13;
    if (iVar5 < 2) {
LAB_0024f1ae:
      if (iVar5 < 0) {
LAB_0024f1b4:
        av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    else {
      puVar22 = puVar13 + 1;
      piVar14[0x102] = (int)puVar22;
      uVar12 = (uint)*puVar13;
      if ((uint)(iVar16 - (int)puVar22) < uVar12) {
        return -0x41444e49;
      }
      puVar13 = (ushort *)(uVar12 + (int)puVar22);
      if ((int)((iVar16 - (int)puVar22) - uVar12) < 0) goto LAB_0024f1b4;
      if (puVar22 < puVar13) {
        iVar6 = 0;
        puVar10 = puVar13;
        iVar5 = iVar16;
        do {
          if (0 < iVar5 - (int)puVar22) {
            puVar17 = (ushort *)((int)puVar22 + 1);
            piVar14[0x102] = (int)puVar17;
            uVar4 = *puVar22;
            uVar12 = (uint)(byte)uVar4;
            if (iVar5 - (int)puVar17 < 1) {
              iVar26 = (uVar12 & 0x80) << 1;
              puVar22 = puVar17;
            }
            else {
              piVar14[0x102] = (int)(puVar22 + 1);
              iVar26 = (uVar12 & 0x80) * 2 + (uint)*(byte *)((int)puVar22 + 1);
              puVar22 = puVar22 + 1;
            }
            if (((byte)uVar4 & 0x7f) != 0) {
              iVar18 = *piVar14;
              if (iVar6 < *(int *)(iVar18 + 0x7c)) {
                iVar15 = iVar26 + (uVar12 & 0x7f) * 8;
                if (iVar5 - (int)puVar22 < 1) goto LAB_0024ec3a;
                do {
                  bVar24 = (byte)unaff_r9;
                  piVar14[0x102] = (int)((int)puVar22 + 1);
                  iVar5 = *(int *)(iVar18 + 0x78);
                  bVar21 = (byte)*puVar22;
                  uVar12 = (uint)bVar21;
                  if (iVar5 <= iVar26) {
                    return -0x41444e49;
                  }
                  if ((int)uVar12 >> 7 != 0) {
                    if (iVar16 - (int)puVar10 < 1) {
                      bVar24 = 0;
                    }
                    puVar22 = puVar10;
                    if (0 < iVar16 - (int)puVar10) {
                      puVar22 = (ushort *)((int)puVar10 + 1);
                      bVar24 = (byte)*puVar10;
                    }
                    *(byte *)(((int *)piVar14[1])[8] * iVar6 + *(int *)piVar14[1] + iVar26) = bVar24
                    ;
                    iVar5 = *(int *)(*piVar14 + 0x78);
                    puVar10 = puVar22;
                  }
                  bVar24 = bVar21 & 0x40;
                  if (iVar5 <= iVar26 + 1) {
                    return -0x41444e49;
                  }
                  puVar22 = puVar10;
                  if ((bVar21 & 0x40) != 0) {
                    if (iVar16 - (int)puVar10 < 1) {
                      bVar24 = 0;
                    }
                    if (0 < iVar16 - (int)puVar10) {
                      puVar22 = (ushort *)((int)puVar10 + 1);
                      bVar24 = (byte)*puVar10;
                    }
                    *(byte *)(((int *)piVar14[1])[8] * iVar6 + *(int *)piVar14[1] + iVar26 + 1) =
                         bVar24;
                    iVar5 = *(int *)(*piVar14 + 0x78);
                  }
                  unaff_r9 = uVar12 & 0x20;
                  if (iVar5 <= iVar26 + 2) {
                    return -0x41444e49;
                  }
                  puVar17 = puVar22;
                  if ((bVar21 & 0x20) != 0) {
                    if (iVar16 - (int)puVar22 < 1) {
                      unaff_r9 = 0;
                    }
                    if (0 < iVar16 - (int)puVar22) {
                      puVar17 = (ushort *)((int)puVar22 + 1);
                      unaff_r9 = (uint)(byte)*puVar22;
                    }
                    *(char *)(((int *)piVar14[1])[8] * iVar6 + *(int *)piVar14[1] + iVar26 + 2) =
                         (char)unaff_r9;
                    iVar5 = *(int *)(*piVar14 + 0x78);
                  }
                  if (iVar5 <= iVar26 + 3) {
                    return -0x41444e49;
                  }
                  puVar10 = puVar17;
                  if ((bVar21 & 0x10) != 0) {
                    if (iVar16 - (int)puVar17 < 1) {
                      unaff_r9 = 0;
                    }
                    if (0 < iVar16 - (int)puVar17) {
                      puVar10 = (ushort *)((int)puVar17 + 1);
                      unaff_r9 = (uint)(byte)*puVar17;
                    }
                    *(char *)(((int *)piVar14[1])[8] * iVar6 + *(int *)piVar14[1] + iVar26 + 3) =
                         (char)unaff_r9;
                    iVar5 = *(int *)(*piVar14 + 0x78);
                  }
                  while( true ) {
                    if (iVar5 <= iVar26 + 4) {
                      return -0x41444e49;
                    }
                    puVar22 = puVar10;
                    if ((uVar12 & 8) != 0) {
                      if (iVar16 - (int)puVar10 < 1) {
                        unaff_r9 = 0;
                      }
                      if (0 < iVar16 - (int)puVar10) {
                        puVar22 = (ushort *)((int)puVar10 + 1);
                        unaff_r9 = (uint)(byte)*puVar10;
                      }
                      *(char *)(((int *)piVar14[1])[8] * iVar6 + *(int *)piVar14[1] + iVar26 + 4) =
                           (char)unaff_r9;
                      iVar5 = *(int *)(*piVar14 + 0x78);
                    }
                    if (iVar5 <= iVar26 + 5) {
                      return -0x41444e49;
                    }
                    puVar10 = puVar22;
                    if ((uVar12 & 4) != 0) {
                      if (iVar16 - (int)puVar22 < 1) {
                        unaff_r9 = 0;
                      }
                      if (0 < iVar16 - (int)puVar22) {
                        puVar10 = (ushort *)((int)puVar22 + 1);
                        unaff_r9 = (uint)(byte)*puVar22;
                      }
                      *(char *)(((int *)piVar14[1])[8] * iVar6 + *(int *)piVar14[1] + iVar26 + 5) =
                           (char)unaff_r9;
                      iVar5 = *(int *)(*piVar14 + 0x78);
                    }
                    if (iVar5 <= iVar26 + 6) {
                      return -0x41444e49;
                    }
                    iVar18 = 0;
                    puVar22 = puVar10;
                    if ((uVar12 & 2) != 0) {
                      if (iVar16 - (int)puVar10 < 1) {
                        unaff_r9 = 0;
                      }
                      iVar18 = *(int *)piVar14[1];
                      if (0 < iVar16 - (int)puVar10) {
                        puVar22 = (ushort *)((int)puVar10 + 1);
                        unaff_r9 = (uint)(byte)*puVar10;
                      }
                      *(char *)(((int *)piVar14[1])[8] * iVar6 + iVar18 + iVar26 + 6) =
                           (char)unaff_r9;
                      iVar5 = *(int *)(*piVar14 + 0x78);
                    }
                    bVar21 = (byte)iVar18;
                    if (iVar5 <= iVar26 + 7) {
                      return -0x41444e49;
                    }
                    puVar10 = puVar22;
                    if ((uVar12 & 1) != 0) {
                      if (iVar16 - (int)puVar22 < 1) {
                        bVar21 = 0;
                      }
                      if (0 < iVar16 - (int)puVar22) {
                        puVar10 = (ushort *)((int)puVar22 + 1);
                        bVar21 = (byte)*puVar22;
                      }
                      *(byte *)(((int *)piVar14[1])[8] * iVar6 + *(int *)piVar14[1] + iVar26 + 7) =
                           bVar21;
                    }
                    iVar26 = iVar26 + 8;
                    if (iVar15 == iVar26) {
                      puVar22 = (ushort *)piVar14[0x102];
                      iVar6 = iVar6 + 1;
                      goto LAB_0024f180;
                    }
                    puVar22 = (ushort *)piVar14[0x102];
                    iVar18 = *piVar14;
                    if (0 < piVar14[0x103] - (int)puVar22) break;
LAB_0024ec3a:
                    iVar5 = *(int *)(iVar18 + 0x78);
                    if (iVar5 <= iVar26) {
                      return -0x41444e49;
                    }
                    if (iVar5 <= iVar26 + 1) {
                      return -0x41444e49;
                    }
                    if (iVar5 <= iVar26 + 2) {
                      return -0x41444e49;
                    }
                    if (iVar5 <= iVar26 + 3) {
                      return -0x41444e49;
                    }
                    uVar12 = 0;
                  }
                } while( true );
              }
              break;
            }
            iVar6 = iVar6 + iVar26;
          }
LAB_0024f180:
          if (puVar13 <= puVar22) break;
          iVar5 = piVar14[0x103];
        } while( true );
      }
    }
    break;
  default:
    goto LAB_0024e92c;
  case 8:
    iVar5 = FUN_0024e7a8(piVar14,0);
    goto LAB_0024ec68;
  case 0xc:
    iVar5 = FUN_0024e7a8(piVar14,1,0);
    goto LAB_0024ec68;
  case 0xd:
    puVar22 = (ushort *)piVar14[0x103];
    puVar13 = (ushort *)piVar14[0x102];
    iVar5 = (int)puVar22 - (int)puVar13;
    if (iVar5 < 2) goto LAB_0024f1ae;
    puVar10 = puVar13 + 1;
    piVar14[0x102] = (int)puVar10;
    uVar12 = (uint)*puVar13;
    if ((uint)((int)puVar22 - (int)puVar10) < uVar12) {
      return -0x41444e49;
    }
    puVar13 = (ushort *)(uVar12 + (int)puVar10);
    if ((int)(((int)puVar22 - (int)puVar10) - uVar12) < 0) goto LAB_0024f1b4;
    if (puVar10 < puVar13) {
      iVar5 = 0;
      puVar17 = puVar13;
      puVar19 = puVar22;
      do {
        if (0 < (int)puVar19 - (int)puVar10) {
          puVar8 = (ushort *)((int)puVar10 + 1);
          piVar14[0x102] = (int)puVar8;
          uVar4 = *puVar10;
          uVar12 = (uint)(byte)uVar4;
          if ((int)puVar19 - (int)puVar8 < 1) {
            iVar16 = (uVar12 & 0x80) << 1;
            puVar10 = puVar8;
          }
          else {
            piVar14[0x102] = (int)(puVar10 + 1);
            iVar16 = (uVar12 & 0x80) * 2 + (uint)*(byte *)((int)puVar10 + 1);
            puVar10 = puVar10 + 1;
          }
          if (((byte)uVar4 & 0x7f) != 0) {
            iVar6 = *piVar14;
            if (iVar5 < *(int *)(iVar6 + 0x7c)) {
              iVar26 = iVar16 + (uVar12 & 0x7f) * 0x10;
              if ((int)puVar19 - (int)puVar10 < 1) goto LAB_0024f01a;
              do {
                piVar14[0x102] = (int)((int)puVar10 + 1);
                bVar24 = (byte)*puVar10;
                uVar12 = (uint)bVar24;
                iVar6 = *(int *)(iVar6 + 0x78);
                bVar21 = (byte)((int)uVar12 >> 7);
                if (iVar6 <= iVar16 + 1) {
                  return -0x41444e49;
                }
                puVar10 = puVar17;
                if ((int)uVar12 >> 7 != 0) {
                  if ((int)puVar22 - (int)puVar17 < 1) {
                    bVar21 = 0;
                  }
                  if (0 < (int)puVar22 - (int)puVar17) {
                    puVar10 = (ushort *)((int)puVar17 + 1);
                    bVar21 = (byte)*puVar17;
                  }
                  *(byte *)(((int *)piVar14[1])[8] * iVar5 + *(int *)piVar14[1] + iVar16) = bVar21;
                  *(byte *)(((int *)piVar14[1])[8] * iVar5 + *(int *)piVar14[1] + iVar16 + 1) =
                       bVar21;
                  iVar6 = *(int *)(*piVar14 + 0x78);
                }
                iVar18 = iVar16 + 3;
                if (iVar6 <= iVar18) {
                  return -0x41444e49;
                }
                puVar17 = puVar10;
                if ((bVar24 & 0x40) != 0) {
                  if ((int)puVar22 - (int)puVar10 < 1) {
                    iVar18 = 0;
                  }
                  bVar21 = (byte)iVar18;
                  if (0 < (int)puVar22 - (int)puVar10) {
                    puVar17 = (ushort *)((int)puVar10 + 1);
                    bVar21 = (byte)*puVar10;
                  }
                  *(byte *)(((int *)piVar14[1])[8] * iVar5 + *(int *)piVar14[1] + iVar16 + 2) =
                       bVar21;
                  *(byte *)(((int *)piVar14[1])[8] * iVar5 + iVar16 + 2 + *(int *)piVar14[1] + 1) =
                       bVar21;
                  iVar6 = *(int *)(*piVar14 + 0x78);
                }
                bVar21 = bVar24 & 0x20;
                if (iVar6 <= iVar16 + 5) {
                  return -0x41444e49;
                }
                puVar10 = puVar17;
                if ((bVar24 & 0x20) != 0) {
                  if ((int)puVar22 - (int)puVar17 < 1) {
                    bVar21 = 0;
                  }
                  if (0 < (int)puVar22 - (int)puVar17) {
                    puVar10 = (ushort *)((int)puVar17 + 1);
                    bVar21 = (byte)*puVar17;
                  }
                  *(byte *)(((int *)piVar14[1])[8] * iVar5 + *(int *)piVar14[1] + iVar16 + 4) =
                       bVar21;
                  *(byte *)(((int *)piVar14[1])[8] * iVar5 + iVar16 + 4 + *(int *)piVar14[1] + 1) =
                       bVar21;
                  iVar6 = *(int *)(*piVar14 + 0x78);
                }
                uVar23 = iVar16 + 7;
                if (iVar6 <= (int)uVar23) {
                  return -0x41444e49;
                }
                puVar17 = puVar10;
                if ((bVar24 & 0x10) != 0) {
                  if (puVar22 != puVar10 && -1 < (int)puVar22 - (int)puVar10) {
                    puVar17 = (ushort *)((int)puVar10 + 1);
                    uVar23 = (uint)(byte)*puVar10;
                  }
                  uVar20 = (undefined1)uVar23;
                  if ((int)puVar22 - (int)puVar10 < 1) {
                    uVar20 = 0;
                  }
                  *(undefined1 *)(((int *)piVar14[1])[8] * iVar5 + *(int *)piVar14[1] + iVar16 + 6)
                       = uVar20;
                  *(undefined1 *)
                   (((int *)piVar14[1])[8] * iVar5 + iVar16 + 6 + *(int *)piVar14[1] + 1) = uVar20;
                  iVar6 = *(int *)(*piVar14 + 0x78);
                }
                while( true ) {
                  bVar21 = (byte)(uVar12 & 8);
                  if (iVar6 <= iVar16 + 9) {
                    return -0x41444e49;
                  }
                  puVar10 = puVar17;
                  if ((uVar12 & 8) != 0) {
                    if (puVar22 != puVar17 && -1 < (int)puVar22 - (int)puVar17) {
                      puVar10 = (ushort *)((int)puVar17 + 1);
                      bVar21 = (byte)*puVar17;
                    }
                    if ((int)puVar22 - (int)puVar17 < 1) {
                      bVar21 = 0;
                    }
                    *(byte *)(((int *)piVar14[1])[8] * iVar5 + *(int *)piVar14[1] + iVar16 + 8) =
                         bVar21;
                    *(byte *)(((int *)piVar14[1])[8] * iVar5 + iVar16 + 8 + *(int *)piVar14[1] + 1)
                         = bVar21;
                    iVar6 = *(int *)(*piVar14 + 0x78);
                  }
                  bVar21 = (byte)(uVar12 & 4);
                  if (iVar6 <= iVar16 + 0xb) {
                    return -0x41444e49;
                  }
                  puVar17 = puVar10;
                  if ((uVar12 & 4) != 0) {
                    if (puVar22 != puVar10 && -1 < (int)puVar22 - (int)puVar10) {
                      puVar17 = (ushort *)((int)puVar10 + 1);
                      bVar21 = (byte)*puVar10;
                    }
                    if ((int)puVar22 - (int)puVar10 < 1) {
                      bVar21 = 0;
                    }
                    *(byte *)(((int *)piVar14[1])[8] * iVar5 + *(int *)piVar14[1] + iVar16 + 10) =
                         bVar21;
                    *(byte *)(((int *)piVar14[1])[8] * iVar5 + iVar16 + 10 + *(int *)piVar14[1] + 1)
                         = bVar21;
                    iVar6 = *(int *)(*piVar14 + 0x78);
                  }
                  bVar21 = (byte)(uVar12 & 2);
                  if (iVar6 <= iVar16 + 0xd) {
                    return -0x41444e49;
                  }
                  puVar10 = puVar17;
                  if ((uVar12 & 2) != 0) {
                    if (puVar22 != puVar17 && -1 < (int)puVar22 - (int)puVar17) {
                      puVar10 = (ushort *)((int)puVar17 + 1);
                      bVar21 = (byte)*puVar17;
                    }
                    if ((int)puVar22 - (int)puVar17 < 1) {
                      bVar21 = 0;
                    }
                    *(byte *)(((int *)piVar14[1])[8] * iVar5 + *(int *)piVar14[1] + iVar16 + 0xc) =
                         bVar21;
                    *(byte *)(((int *)piVar14[1])[8] * iVar5 + iVar16 + 0xc + *(int *)piVar14[1] + 1
                             ) = bVar21;
                    iVar6 = *(int *)(*piVar14 + 0x78);
                  }
                  iVar18 = iVar16 + 0xf;
                  if (iVar6 <= iVar18) {
                    return -0x41444e49;
                  }
                  puVar17 = puVar10;
                  if ((uVar12 & 1) != 0) {
                    if ((int)puVar22 - (int)puVar10 < 1) {
                      iVar18 = 0;
                    }
                    bVar21 = (byte)iVar18;
                    if (0 < (int)puVar22 - (int)puVar10) {
                      puVar17 = (ushort *)((int)puVar10 + 1);
                      bVar21 = (byte)*puVar10;
                    }
                    *(byte *)(((int *)piVar14[1])[8] * iVar5 + *(int *)piVar14[1] + iVar16 + 0xe) =
                         bVar21;
                    *(byte *)(((int *)piVar14[1])[8] * iVar5 + iVar16 + 0xe + *(int *)piVar14[1] + 1
                             ) = bVar21;
                  }
                  iVar16 = iVar16 + 0x10;
                  if (iVar26 == iVar16) {
                    puVar10 = (ushort *)piVar14[0x102];
                    iVar5 = iVar5 + 1;
                    goto LAB_0024f16e;
                  }
                  puVar10 = (ushort *)piVar14[0x102];
                  iVar6 = *piVar14;
                  if (0 < piVar14[0x103] - (int)puVar10) break;
LAB_0024f01a:
                  iVar6 = *(int *)(iVar6 + 0x78);
                  if (iVar6 <= iVar16 + 1) {
                    return -0x41444e49;
                  }
                  if (iVar6 <= iVar16 + 3) {
                    return -0x41444e49;
                  }
                  if (iVar6 <= iVar16 + 5) {
                    return -0x41444e49;
                  }
                  if (iVar6 <= iVar16 + 7) {
                    return -0x41444e49;
                  }
                  uVar12 = 0;
                }
              } while( true );
            }
            break;
          }
          iVar5 = iVar5 + iVar16;
        }
LAB_0024f16e:
        if (puVar13 <= puVar10) break;
        puVar19 = (ushort *)piVar14[0x103];
      } while( true );
    }
    break;
  case 0xe:
    iVar5 = FUN_0024e7a8(piVar14,1);
LAB_0024ec68:
    if (iVar5 < 0) {
      return iVar5;
    }
    break;
  case 0xf:
    puVar22 = (ushort *)piVar14[0x103];
    puVar13 = (ushort *)piVar14[0x102];
    iVar5 = (int)puVar22 - (int)puVar13;
    if (iVar5 < 2) goto LAB_0024f1ae;
    puVar10 = puVar13 + 1;
    piVar14[0x102] = (int)puVar10;
    uVar12 = (uint)*puVar13;
    if ((uint)((int)puVar22 - (int)puVar10) < uVar12) {
      return -0x41444e49;
    }
    puVar13 = (ushort *)((int)puVar10 + uVar12);
    if ((int)(((int)puVar22 - (int)puVar10) - uVar12) < 0) goto LAB_0024f1b4;
    if (puVar10 < puVar13) {
      iVar5 = 0;
      puVar17 = puVar13;
      puVar19 = puVar22;
      do {
        if (0 < (int)puVar19 - (int)puVar10) {
          puVar8 = (ushort *)((int)puVar10 + 1);
          piVar14[0x102] = (int)puVar8;
          uVar4 = *puVar10;
          uVar12 = (uint)(byte)uVar4;
          if ((int)puVar19 - (int)puVar8 < 1) {
            iVar16 = (uVar12 & 0x80) << 1;
            puVar10 = puVar8;
          }
          else {
            piVar14[0x102] = (int)(puVar10 + 1);
            iVar16 = (uint)*(byte *)((int)puVar10 + 1) + (uVar12 & 0x80) * 2;
            puVar10 = puVar10 + 1;
          }
          if (((byte)uVar4 & 0x7f) == 0) {
            iVar5 = iVar5 + iVar16;
          }
          else {
            iVar6 = *piVar14;
            iVar26 = iVar5 + 1;
            if (*(int *)(iVar6 + 0x7c) <= iVar26) break;
            uVar23 = 0;
            while( true ) {
              iVar18 = (int)puVar19 - (int)puVar10;
              if (puVar19 != puVar10 && -1 < iVar18) {
                piVar14[0x102] = (int)((int)puVar10 + 1);
              }
              if (iVar18 < 1) {
                unaff_r8 = 0;
              }
              if (puVar19 != puVar10 && -1 < iVar18) {
                unaff_r8 = (uint)(byte)*puVar10;
              }
              uVar9 = 7;
              puVar10 = puVar17;
              while( true ) {
                if (*(int *)(iVar6 + 0x78) <= iVar16 + 1) {
                  return -0x41444e49;
                }
                puVar17 = puVar10;
                if (((int)unaff_r8 >> (uVar9 & 0xff) & 1U) != 0) {
                  iVar18 = (int)puVar22 - (int)puVar10;
                  iVar6 = iVar18;
                  if (iVar18 < 1) {
                    iVar6 = 0;
                  }
                  bVar21 = (byte)iVar6;
                  if (0 < iVar18) {
                    puVar17 = (ushort *)((int)puVar10 + 1);
                    bVar21 = (byte)*puVar10;
                  }
                  *(byte *)(((int *)piVar14[1])[8] * iVar5 + *(int *)piVar14[1] + iVar16) = bVar21;
                  *(byte *)(((int *)piVar14[1])[8] * iVar5 + *(int *)piVar14[1] + iVar16 + 1) =
                       bVar21;
                  *(byte *)(((int *)piVar14[1])[8] * iVar26 + *(int *)piVar14[1] + iVar16) = bVar21;
                  *(byte *)(((int *)piVar14[1])[8] * iVar26 + *(int *)piVar14[1] + iVar16 + 1) =
                       bVar21;
                }
                iVar16 = iVar16 + 2;
                if (uVar9 == 0) break;
                iVar6 = *piVar14;
                uVar9 = uVar9 - 1;
                puVar10 = puVar17;
              }
              uVar23 = uVar23 + 1;
              if (uVar23 == (uVar12 & 0x7f)) break;
              puVar19 = (ushort *)piVar14[0x103];
              puVar10 = (ushort *)piVar14[0x102];
              iVar6 = *piVar14;
            }
            puVar10 = (ushort *)piVar14[0x102];
            iVar5 = iVar5 + 2;
          }
        }
        if (puVar13 <= puVar10) break;
        puVar19 = (ushort *)piVar14[0x103];
      } while( true );
    }
    break;
  case 0x31:
    iVar5 = piVar14[0x102];
    iVar16 = piVar14[0x103];
    if ((uint)(iVar16 - iVar5) < 5) {
      pbVar25 = (byte *)((iVar16 - iVar5) + iVar5);
    }
    else {
      pbVar25 = (byte *)(iVar5 + 4);
    }
    piVar14[0x102] = (int)pbVar25;
    iVar5 = iVar16 - (int)pbVar25;
    puVar3 = (uint *)(piVar14 + 1);
    do {
      while (2 < iVar5) {
        pbVar7 = pbVar25 + 3;
        piVar14[0x102] = (int)pbVar7;
        uVar12 = (uint)pbVar25[1] << 8 | (uint)*pbVar25 << 0x10 | (uint)pbVar25[2] | 0xff000000;
        puVar1 = puVar3 + 1;
        *puVar1 = uVar12;
        puVar3[0x81] = uVar12 << 2;
        if (puVar1 == (uint *)(piVar14 + 0x81)) goto LAB_0024ec92;
        puVar3 = puVar1;
        pbVar25 = pbVar7;
        iVar5 = iVar16 - (int)pbVar7;
      }
      puVar1 = puVar3 + 1;
      *puVar1 = 0xff000000;
      puVar3[0x81] = 0xfc000000;
      puVar3 = puVar1;
    } while ((uint *)(piVar14 + 0x81) != puVar1);
    goto LAB_0024ec92;
  }
  memcpy(*(void **)(piVar14[1] + 4),piVar14 + 2,0x400);
  iVar5 = av_frame_ref(param_2,piVar14[1]);
  if (iVar5 < 0) {
    return iVar5;
  }
  *param_3 = 1;
LAB_0024ec92:
  return *(int *)(param_4 + 0x1c);
}
