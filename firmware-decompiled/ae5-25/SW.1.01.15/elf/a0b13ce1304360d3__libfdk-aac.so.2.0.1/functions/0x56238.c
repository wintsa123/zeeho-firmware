// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054af4，操作全局量 LAB_00056724，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00056238
// 地址：0x56238
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00056238(int param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6,int param_7,
            uint param_8,char *param_9,int param_10,uint param_11)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int unaff_r7;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  uint local_6c;
  int local_64 [16];

  cVar1 = (char)param_4;
  if (param_2 == 0) {
    if ((*(char *)(param_1 + 0x1cd) != '\0') && (*(byte *)(param_1 + 0x1ce) <= param_8)) {
      local_64[0] = 0;
      local_64[3] = 0;
      local_64[6] = 0;
      local_64[9] = 0;
      local_64[0xc] = 0;
      local_64[1] = 0;
      local_64[2] = 0;
      local_64[4] = 0;
      local_64[5] = 0;
      local_64[7] = 0;
      local_64[8] = 0;
      local_64[10] = 0;
      local_64[0xb] = 0;
      local_64[0xd] = 0;
      local_64[0xe] = 0;
      switch(param_11) {
      case 0:
      case 1:
        uVar9 = (uint)*(byte *)(param_1 + 3);
        pbVar10 = (byte *)(param_1 + 0xf);
        if (uVar9 != 0) {
          do {
            uVar15 = (uint)pbVar10[0x21];
            pbVar11 = pbVar10 + 1;
            bVar2 = *pbVar11;
            if ((bVar2 == param_11) && (pbVar10[0x11] == param_3)) {
              local_6c = uVar15 << 4 | 1;
              iVar4 = local_64[uVar15];
              cVar3 = (char)iVar4;
              iVar12 = local_64[uVar15 + 3];
              if (uVar15 != 0) {
                uVar16 = uVar15;
                do {
                  uVar16 = uVar16 - 1;
                  pbVar10 = (byte *)(param_1 + 0x2f);
                  do {
                    pbVar11 = pbVar10 + 1;
                    if (*pbVar11 == uVar16) {
                      iVar4 = iVar4 + 1;
                      if (pbVar10[-0x1f] == 0) {
                        iVar13 = 1;
                      }
                      else {
                        iVar13 = 2;
                      }
                      iVar12 = iVar12 + iVar13;
                    }
                    pbVar10 = pbVar11;
                  } while ((byte *)(param_1 + 0x2f) + uVar9 != pbVar11);
                  pbVar10 = (byte *)(param_1 + 0x5f);
                  if (*(byte *)(param_1 + 4) != 0) {
                    do {
                      pbVar11 = pbVar10 + 1;
                      if (*pbVar11 == uVar16) {
                        iVar4 = iVar4 + 1;
                        if (pbVar10[-0x1f] == 0) {
                          iVar13 = 1;
                        }
                        else {
                          iVar13 = 2;
                        }
                        iVar12 = iVar12 + iVar13;
                      }
                      pbVar10 = pbVar11;
                    } while ((byte *)(param_1 + 0x5f) + *(byte *)(param_1 + 4) != pbVar11);
                  }
                  pbVar10 = (byte *)(param_1 + 0x8f);
                  if (*(byte *)(param_1 + 5) != 0) {
                    do {
                      pbVar11 = pbVar10 + 1;
                      if (*pbVar11 == uVar16) {
                        iVar4 = iVar4 + 1;
                        if (pbVar10[-0x1f] == 0) {
                          iVar13 = 1;
                        }
                        else {
                          iVar13 = 2;
                        }
                        iVar12 = iVar12 + iVar13;
                      }
                      pbVar10 = pbVar11;
                    } while ((byte *)(param_1 + 0x8f) + *(byte *)(param_1 + 5) != pbVar11);
                  }
                } while (uVar16 != 0);
                cVar3 = (char)iVar4 + *(byte *)(param_1 + 6);
                iVar12 = iVar12 + (uint)*(byte *)(param_1 + 6);
              }
              iVar4 = iVar12 << 2;
              *(char *)(param_5 + iVar12) = cVar1;
              cVar8 = (char)local_64[uVar15 + 6];
              goto LAB_00056724;
            }
            local_64[uVar15] = local_64[uVar15] + 1;
            if (bVar2 == 0) {
              local_64[uVar15 + 3] = local_64[uVar15 + 3] + 1;
              local_64[uVar15 + 6] = local_64[uVar15 + 6] + 1;
            }
            else {
              local_64[uVar15 + 3] = local_64[uVar15 + 3] + 2;
              local_64[uVar15 + 6] = local_64[uVar15 + 6] + 2;
            }
            pbVar10 = pbVar11;
          } while ((byte *)(param_1 + 0xf) + uVar9 != pbVar11);
        }
        uVar15 = (uint)*(byte *)(param_1 + 4);
        pbVar10 = (byte *)(param_1 + 0x3f);
        if (uVar15 != 0) {
          do {
            uVar16 = (uint)pbVar10[0x21];
            pbVar11 = pbVar10 + 1;
            bVar2 = *pbVar11;
            if ((bVar2 == param_11) && (pbVar10[0x11] == param_3)) {
              local_6c = uVar16 << 4 | 2;
              iVar4 = local_64[uVar16];
              cVar3 = (char)iVar4;
              iVar12 = local_64[uVar16 + 3];
              if (uVar16 != 0) {
                uVar5 = uVar16;
                do {
                  uVar5 = uVar5 - 1;
                  if (uVar9 != 0) {
                    pbVar10 = (byte *)(param_1 + 0x2f);
                    do {
                      pbVar11 = pbVar10 + 1;
                      if (*pbVar11 == uVar5) {
                        iVar4 = iVar4 + 1;
                        if (pbVar10[-0x1f] == 0) {
                          iVar13 = 1;
                        }
                        else {
                          iVar13 = 2;
                        }
                        iVar12 = iVar12 + iVar13;
                      }
                      pbVar10 = pbVar11;
                    } while ((byte *)(param_1 + 0x2f) + uVar9 != pbVar11);
                  }
                  pbVar10 = (byte *)(param_1 + 0x5f);
                  do {
                    pbVar11 = pbVar10 + 1;
                    if (*pbVar11 == uVar5) {
                      iVar4 = iVar4 + 1;
                      if (pbVar10[-0x1f] == 0) {
                        iVar13 = 1;
                      }
                      else {
                        iVar13 = 2;
                      }
                      iVar12 = iVar12 + iVar13;
                    }
                    pbVar10 = pbVar11;
                  } while ((byte *)(param_1 + 0x5f) + uVar15 != pbVar11);
                  if (*(byte *)(param_1 + 5) != 0) {
                    pbVar10 = (byte *)(param_1 + 0x8f);
                    do {
                      pbVar11 = pbVar10 + 1;
                      if (*pbVar11 == uVar5) {
                        iVar4 = iVar4 + 1;
                        if (pbVar10[-0x1f] == 0) {
                          iVar13 = 1;
                        }
                        else {
                          iVar13 = 2;
                        }
                        iVar12 = iVar12 + iVar13;
                      }
                      pbVar10 = pbVar11;
                    } while ((byte *)(param_1 + 0x8f) + *(byte *)(param_1 + 5) != pbVar11);
                  }
                } while (uVar5 != 0);
                cVar3 = (char)iVar4 + *(byte *)(param_1 + 6);
                iVar12 = iVar12 + (uint)*(byte *)(param_1 + 6);
              }
              iVar4 = iVar12 << 2;
              *(char *)(param_5 + iVar12) = cVar1;
              cVar8 = (char)local_64[uVar16 + 9];
              goto LAB_00056724;
            }
            local_64[uVar16] = local_64[uVar16] + 1;
            if (bVar2 == 0) {
              local_64[uVar16 + 3] = local_64[uVar16 + 3] + 1;
              local_64[uVar16 + 9] = local_64[uVar16 + 9] + 1;
            }
            else {
              local_64[uVar16 + 3] = local_64[uVar16 + 3] + 2;
              local_64[uVar16 + 9] = local_64[uVar16 + 9] + 2;
            }
            pbVar10 = pbVar11;
          } while ((byte *)(param_1 + 0x3f) + uVar15 != pbVar11);
        }
        uVar16 = (uint)*(byte *)(param_1 + 5);
        pbVar10 = (byte *)(param_1 + 0x6f);
        if (uVar16 != 0) {
          do {
            uVar5 = (uint)pbVar10[0x21];
            pbVar11 = pbVar10 + 1;
            bVar2 = *pbVar11;
            if ((bVar2 == param_11) && (pbVar10[0x11] == param_3)) {
              local_6c = uVar5 << 4 | 3;
              iVar12 = local_64[uVar5 + 3];
              iVar4 = local_64[uVar5];
              cVar3 = (char)iVar4;
              if (uVar5 != 0) {
                uVar7 = uVar5;
                do {
                  uVar7 = uVar7 - 1;
                  pbVar10 = (byte *)(param_1 + 0x2f);
                  if (uVar9 != 0) {
                    do {
                      pbVar11 = pbVar10 + 1;
                      if (*pbVar11 == uVar7) {
                        iVar4 = iVar4 + 1;
                        if (pbVar10[-0x1f] == 0) {
                          iVar13 = 1;
                        }
                        else {
                          iVar13 = 2;
                        }
                        iVar12 = iVar12 + iVar13;
                      }
                      pbVar10 = pbVar11;
                    } while ((byte *)(param_1 + 0x2f) + uVar9 != pbVar11);
                  }
                  pbVar10 = (byte *)(param_1 + 0x5f);
                  if (uVar15 != 0) {
                    do {
                      pbVar11 = pbVar10 + 1;
                      if (*pbVar11 == uVar7) {
                        iVar4 = iVar4 + 1;
                        if (pbVar10[-0x1f] == 0) {
                          iVar13 = 1;
                        }
                        else {
                          iVar13 = 2;
                        }
                        iVar12 = iVar12 + iVar13;
                      }
                      pbVar10 = pbVar11;
                    } while ((byte *)(param_1 + 0x5f) + uVar15 != pbVar11);
                  }
                  pbVar10 = (byte *)(param_1 + 0x8f);
                  do {
                    pbVar11 = pbVar10 + 1;
                    if (*pbVar11 == uVar7) {
                      iVar4 = iVar4 + 1;
                      if (pbVar10[-0x1f] == 0) {
                        iVar13 = 1;
                      }
                      else {
                        iVar13 = 2;
                      }
                      iVar12 = iVar12 + iVar13;
                    }
                    pbVar10 = pbVar11;
                  } while ((byte *)(param_1 + 0x8f) + uVar16 != pbVar11);
                } while (uVar7 != 0);
                cVar3 = (char)iVar4 + *(byte *)(param_1 + 6);
                iVar12 = iVar12 + (uint)*(byte *)(param_1 + 6);
              }
              iVar4 = iVar12 << 2;
              *(char *)(param_5 + iVar12) = cVar1;
              cVar8 = (char)local_64[uVar5 + 0xc];
LAB_00056724:
              *(uint *)(param_6 + iVar12 * 4) = local_6c;
              *(char *)(param_7 + iVar12) = cVar8;
              if (param_11 != 0) {
                *(char *)(param_5 + iVar12 + 1) = cVar1 + '\x01';
                *(uint *)(iVar4 + param_6 + 4) = local_6c;
                *(char *)(param_7 + iVar12 + 1) = cVar8 + '\x01';
              }
              *param_9 = cVar3;
              return 1;
            }
            local_64[uVar5] = local_64[uVar5] + 1;
            if (bVar2 == 0) {
              local_64[uVar5 + 3] = local_64[uVar5 + 3] + 1;
              local_64[uVar5 + 0xc] = local_64[uVar5 + 0xc] + 1;
            }
            else {
              local_64[uVar5 + 3] = local_64[uVar5 + 3] + 2;
              local_64[uVar5 + 0xc] = local_64[uVar5 + 0xc] + 2;
            }
            pbVar10 = pbVar11;
          } while ((byte *)(param_1 + 0x6f) + uVar16 != pbVar11);
        }
        break;
      case 2:
        if (*(byte *)(param_1 + 8) != 0) {
          pbVar10 = (byte *)(param_1 + 0xbb);
          pbVar11 = pbVar10 + *(byte *)(param_1 + 8);
          do {
            pbVar10 = pbVar10 + 1;
            if (*pbVar10 == param_3) {
              return 1;
            }
          } while (pbVar10 != pbVar11);
        }
        break;
      case 3:
        pcVar6 = (char *)(param_1 + 0xf);
        pcVar14 = pcVar6 + *(byte *)(param_1 + 3);
        if (*(byte *)(param_1 + 3) != 0) {
          do {
            uVar9 = (uint)(byte)pcVar6[0x21];
            pcVar6 = pcVar6 + 1;
            if (*pcVar6 != '\0') {
              unaff_r7 = 2;
            }
            if (*pcVar6 == '\0') {
              unaff_r7 = 1;
            }
            local_64[uVar9] = local_64[uVar9] + 1;
            local_64[uVar9 + 3] = local_64[uVar9 + 3] + unaff_r7;
          } while (pcVar6 != pcVar14);
        }
        pcVar6 = (char *)(param_1 + 0x3f);
        pcVar14 = pcVar6 + *(byte *)(param_1 + 4);
        if (*(byte *)(param_1 + 4) != 0) {
          do {
            uVar9 = (uint)(byte)pcVar6[0x21];
            pcVar6 = pcVar6 + 1;
            if (*pcVar6 != '\0') {
              unaff_r7 = 2;
            }
            if (*pcVar6 == '\0') {
              unaff_r7 = 1;
            }
            local_64[uVar9] = local_64[uVar9] + 1;
            local_64[uVar9 + 3] = local_64[uVar9 + 3] + unaff_r7;
          } while (pcVar14 != pcVar6);
        }
        pcVar6 = (char *)(param_1 + 0x6f);
        pcVar14 = pcVar6 + *(byte *)(param_1 + 5);
        if (*(byte *)(param_1 + 5) != 0) {
          do {
            uVar9 = (uint)(byte)pcVar6[0x21];
            pcVar6 = pcVar6 + 1;
            if (*pcVar6 != '\0') {
              unaff_r7 = 2;
            }
            if (*pcVar6 == '\0') {
              unaff_r7 = 1;
            }
            local_64[uVar9] = local_64[uVar9] + 1;
            local_64[uVar9 + 3] = local_64[uVar9 + 3] + unaff_r7;
          } while (pcVar14 != pcVar6);
        }
        if (*(byte *)(param_1 + 6) != 0) {
          iVar4 = 0;
          pbVar10 = (byte *)(param_1 + 0xa0);
          do {
            iVar12 = local_64[3] + iVar4;
            if (*pbVar10 == param_3) {
              *(char *)(param_5 + iVar12) = cVar1;
              *param_9 = (char)local_64[0] + (char)iVar4;
              *(undefined4 *)(param_6 + iVar12 * 4) = 4;
              *(char *)(param_7 + iVar12) = (char)iVar4;
              return 1;
            }
            iVar4 = iVar4 + 1;
            pbVar10 = pbVar10 + 1;
          } while (iVar4 < (int)(uint)*(byte *)(param_1 + 6));
        }
        break;
      case 4:
        if (*(byte *)(param_1 + 7) != 0) {
          pbVar10 = (byte *)(param_1 + 0xa4);
          do {
            pbVar11 = pbVar10 + 1;
            if (*pbVar10 == param_3) {
              return 1;
            }
            pbVar10 = pbVar11;
          } while ((byte *)(param_1 + 0xa4) + *(byte *)(param_1 + 7) != pbVar11);
        }
      }
      return 0;
    }
    if (param_11 - 0x10 < 3) {
      cVar1 = *(char *)(param_1 + 0x1d0);
      *(char *)(param_1 + 0x1d0) = cVar1 + '\x01';
      *param_9 = cVar1;
      return 1;
    }
    bVar17 = 2 < param_11;
    if (param_11 != 3) {
      bVar17 = param_11 != 0;
    }
    if (!bVar17 || (param_11 == 3 || param_11 == 1)) {
      *(uint *)(param_10 + (uint)*(byte *)(param_1 + 0x1d0) * 4) = param_11;
      cVar1 = *(char *)(param_1 + 0x1d0);
      *(char *)(param_1 + 0x1d0) = cVar1 + '\x01';
      *param_9 = cVar1;
      return 1;
    }
  }
  else if ((param_11 < 0x13) && ((int)((0x7000bU >> (param_11 & 0xff)) << 0x1f) < 0)) {
    *param_9 = *(char *)(param_1 + 0x1d0);
    uVar9 = *(uint *)(param_10 + (uint)*(byte *)(param_1 + 0x1d0) * 4);
    if ((uVar9 != param_11) && (2 < param_11 - 0x10)) {
      if (param_2 == 2 && param_11 == 0) {
        param_2 = 1;
      }
      else if (uVar9 != 3 || param_11 != 0) {
        return 0;
      }
    }
    iVar4 = param_6 + param_4 * 4;
    if (param_4 < 3) {
      *(undefined4 *)(param_6 + param_4 * 4) = 1;
      *(char *)(param_7 + param_4) = cVar1;
    }
    else {
      iVar4 = FUN_00054af4(iVar4,param_7 + param_4,param_2,param_4);
    }
    if ((param_11 & 0xffffffef) == 1) {
      *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(param_6 + param_4 * 4);
      *(char *)(param_7 + param_4 + 1) = *(char *)(param_7 + param_4) + '\x01';
    }
    *(char *)(param_1 + 0x1d0) = *(char *)(param_1 + 0x1d0) + '\x01';
    return 1;
  }
  return 1;
}
