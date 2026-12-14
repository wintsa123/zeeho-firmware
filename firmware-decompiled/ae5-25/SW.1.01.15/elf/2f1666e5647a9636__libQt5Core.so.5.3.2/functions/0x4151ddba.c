// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4151dd6c，操作全局量 LAB_4151ddfa、DAT_4164eda0，根据条件分支处理，包含循环遍历。
// 名称：FUN_4151ddba
// 地址：0x4151ddba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4151ddba(int *param_1,uint *param_2,undefined4 *param_3,int param_4,uint param_5,
                 int param_6)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  ushort *puVar15;

  iVar13 = *param_1;
  uVar4 = param_5 & 0x800;
  puVar6 = (ushort *)(iVar13 + 4);
  uVar10 = (uint)*(ushort *)(iVar13 + 2);
  if ((uVar4 != 0) && ((uVar10 & 0xfc00) == 0xd800)) {
    puVar6 = (ushort *)(iVar13 + 6);
    uVar10 = ((uVar10 & 0x3ff) << 10 | *(ushort *)(iVar13 + 4) & 0x3ff) + 0x10000;
  }
  puVar7 = puVar6 + -1;
  puVar5 = puVar7;
  if (uVar10 == 0) {
    uVar8 = 1;
    goto LAB_4151ddfa;
  }
  uVar14 = uVar10 - 0x30;
  uVar11 = uVar10;
  if (uVar14 < 0x4b) {
    uVar11 = (uint)*(short *)(&DAT_4164eda0 + uVar14 * 2);
    if (uVar11 == 0) {
      uVar12 = 0;
      if (uVar10 == 0x67) {
        if (param_6 != 0) goto LAB_4151e08e;
        uVar1 = *puVar6;
        if ((uVar1 == 0x3c) || (uVar1 == 0x27)) {
          uVar12 = 0x1b;
          goto LAB_4151e08e;
        }
        if (uVar1 == 0x7b) {
          puVar5 = puVar6;
          do {
            puVar5 = puVar5 + 1;
            uVar4 = (uint)*puVar5;
            if ((uVar4 == 0) || (uVar4 == 0x7d)) {
              bVar3 = true;
              puVar7 = puVar6;
              goto LAB_4151dfda;
            }
          } while ((uVar4 == 0x2d) || (uVar4 - 0x30 < 10));
          uVar12 = 0x1c;
          goto LAB_4151e08e;
        }
        bVar3 = false;
LAB_4151dfda:
        uVar11 = 0;
        if (puVar7[1] == 0x2d) {
          bVar2 = true;
          puVar7 = puVar7 + 1;
        }
        else {
          bVar2 = false;
        }
        while( true ) {
          puVar5 = puVar7 + 1;
          uVar4 = puVar7[1] - 0x30;
          if (9 < (uVar4 & 0xffff)) break;
          if (0xccccccb < (int)uVar11) goto LAB_4151e01a;
          uVar11 = uVar11 * 10 + uVar4;
          puVar7 = puVar5;
        }
        puVar6 = puVar7;
        if ((bVar3) && (puVar6 = puVar5, puVar7[1] != 0x7d)) {
          uVar8 = 0x39;
          goto LAB_4151ddfa;
        }
        puVar5 = puVar6;
        if (uVar11 == 0) {
          uVar8 = 0x3a;
          uVar12 = 0;
          goto LAB_4151e230;
        }
        if (bVar2) {
          if (param_4 < (int)uVar11) {
            uVar8 = 0xf;
            goto LAB_4151ddfa;
          }
          uVar11 = param_4 - (uVar11 - 1);
        }
LAB_4151e046:
        uVar12 = -uVar11;
        puVar7 = puVar5;
        if ((uVar11 != 0xfffffff4) || (puVar5[1] != 0x7b)) goto LAB_4151e08e;
        uVar4 = FUN_4151dd6c(puVar5 + 2);
joined_r0x4151df9e:
        if (uVar4 != 0) goto LAB_4151e08e;
LAB_4151dfa0:
        uVar8 = 0x25;
        puVar5 = puVar7;
      }
      else {
        if (uVar10 < 0x68) {
          if (uVar10 != 0x4c) {
            if (uVar10 < 0x4d) {
              if (uVar10 != 0x30) {
                if (8 < uVar10 - 0x31) goto LAB_4151de7e;
                if (param_6 == 0) {
                  puVar15 = puVar7;
                  while( true ) {
                    if (9 < (puVar15[1] - 0x30 & 0xffff)) break;
                    if (0xccccccb < (int)uVar14) goto LAB_4151e0b8;
                    uVar14 = uVar14 * 10 + (puVar15[1] - 0x30);
                    puVar15 = puVar15 + 1;
                  }
                  if (((int)uVar14 < 8) || ((int)uVar14 <= param_4)) {
                    uVar12 = -uVar14;
                    puVar7 = puVar15;
                    goto LAB_4151e08e;
                  }
                }
                uVar10 = (uint)puVar6[-1];
                if (0x37 < uVar10) goto LAB_4151e08e;
              }
              uVar10 = uVar10 - 0x30;
              if (7 < (*puVar6 - 0x30 & 0xffff)) goto LAB_4151e08e;
              uVar10 = (*puVar6 - 0x30) + uVar10 * 8;
              if ((puVar6[1] - 0x30 & 0xffff) < 8) {
                uVar10 = (puVar6[1] - 0x30) + uVar10 * 8;
                puVar7 = puVar6 + 1;
                goto LAB_4151e08e;
              }
            }
            else {
              if (uVar10 == 0x55) {
                uVar4 = param_5 & 0x2000000;
                goto joined_r0x4151df9e;
              }
              if (uVar10 != 99) goto LAB_4151de7e;
              uVar10 = (uint)*puVar6;
              if (uVar10 == 0) {
                uVar8 = 2;
              }
              else {
                if (uVar10 < 0x80) {
                  if (uVar10 - 0x61 < 0x1a) {
                    uVar10 = uVar10 - 0x20;
                  }
                  uVar10 = uVar10 ^ 0x40;
                  goto LAB_4151e202;
                }
                uVar8 = 0x44;
              }
              *param_3 = uVar8;
            }
LAB_4151e202:
            puVar7 = puVar6;
            goto LAB_4151e08e;
          }
          goto LAB_4151dfa0;
        }
        if (uVar10 == 0x75) {
          if ((param_5 & 0x2000000) == 0) goto LAB_4151dfa0;
          if (((((0xff < *puVar6) || (-1 < (int)((uint)(byte)(&DAT_4164ee36)[*puVar6] << 0x1c))) ||
               (0xff < puVar6[1])) ||
              ((-1 < (int)((uint)(byte)(&DAT_4164ee36)[puVar6[1]] << 0x1c) || (0xff < puVar6[2]))))
             || ((-1 < (int)((uint)(byte)(&DAT_4164ee36)[puVar6[2]] << 0x1c) ||
                 ((0xff < puVar6[3] || (-1 < (int)((uint)(byte)(&DAT_4164ee36)[puVar6[3]] << 0x1c)))
                 )))) goto LAB_4151e08e;
          uVar11 = 0;
          do {
            puVar7 = puVar7 + 1;
            uVar10 = (uint)*puVar7;
            if (0x60 < uVar10) {
              uVar10 = uVar10 - 0x20;
            }
            if (uVar10 < 0x41) {
              iVar13 = 0x30;
            }
            else {
              iVar13 = 0x37;
            }
            uVar11 = (uVar10 + uVar11 * 0x10) - iVar13;
          } while (puVar7 != puVar6 + 3);
          if (uVar4 == 0) {
            if (uVar11 < 0x10000) goto LAB_4151de1c;
          }
          else if (uVar11 < 0x110000) {
LAB_4151e106:
            uVar10 = uVar11;
            if (0x7ff < uVar11 - 0xd800) goto LAB_4151e08e;
            uVar8 = 0x49;
            puVar5 = puVar7;
            goto LAB_4151e230;
          }
          uVar8 = 0x4c;
          uVar10 = uVar11;
          puVar5 = puVar7;
        }
        else {
          if (uVar10 < 0x76) {
            if (uVar10 == 0x6c) goto LAB_4151dfa0;
            if (uVar10 == 0x6f) {
              if (*puVar6 == 0x7b) {
                uVar10 = 0x10ffff;
                uVar11 = 0;
                puVar7 = puVar6 + 1;
                if (uVar4 == 0) {
                  uVar10 = 0xffff;
                }
                do {
                  do {
                    uVar14 = (uint)*puVar7;
                    puVar6 = puVar7 + 1;
                    if (7 < uVar14 - 0x30) {
                      if (uVar14 == 0x7d) goto LAB_4151e100;
                      uVar8 = 0x50;
                      uVar10 = uVar11;
                      puVar5 = puVar7;
                      goto LAB_4151e230;
                    }
                    puVar7 = puVar6;
                  } while ((uVar11 == 0) && (uVar14 == 0x30));
                  uVar11 = (uVar14 + uVar11 * 8) - 0x30;
                } while (uVar11 <= uVar10);
                do {
                  puVar5 = puVar6;
                  puVar6 = puVar5 + 1;
                } while ((ushort)(*puVar5 - 0x30) < 8);
                uVar8 = 0x22;
                uVar10 = uVar11;
              }
              else {
                uVar8 = 0x51;
              }
              goto LAB_4151e230;
            }
          }
          else if (uVar10 == 0x78) {
            uVar11 = (uint)*puVar6;
            if ((param_5 & 0x2000000) != 0) {
              if ((uVar11 < 0x100) && ((int)((uint)(byte)(&DAT_4164ee36)[uVar11] << 0x1c) < 0)) {
                uVar4 = (uint)puVar6[1];
                if ((uVar4 < 0x100) && ((int)((uint)(byte)(&DAT_4164ee36)[uVar4] << 0x1c) < 0)) {
                  if (uVar11 < 0x61) {
                    if (uVar11 < 0x41) {
                      iVar13 = 0x30;
                    }
                    else {
                      iVar13 = 0x37;
                    }
                  }
                  else {
                    uVar11 = uVar11 - 0x20;
                    iVar13 = 0x37;
                  }
                  if (0x60 < uVar4) {
                    uVar4 = uVar4 - 0x20;
                  }
                  puVar7 = puVar6 + 1;
                  if (uVar4 < 0x41) {
                    iVar9 = 0x30;
                  }
                  else {
                    iVar9 = 0x37;
                  }
                  uVar10 = (uVar4 + (uVar11 - iVar13) * 0x10) - iVar9;
                }
              }
              goto LAB_4151e08e;
            }
            puVar5 = puVar6 + 1;
            if (uVar11 == 0x7b) {
              uVar11 = 0x10ffff;
              uVar10 = 0;
              if (uVar4 == 0) {
                uVar11 = 0xffff;
              }
LAB_4151e19c:
              uVar14 = (uint)*puVar5;
              puVar6 = puVar5 + 1;
              if (0xff < uVar14) {
LAB_4151e1b8:
                uVar8 = 0x4f;
                goto LAB_4151ddfa;
              }
              uVar12 = (byte)(&DAT_4164ee36)[uVar14] & 8;
              if (((&DAT_4164ee36)[uVar14] & 8) != 0) {
                puVar5 = puVar6;
                if ((uVar10 == 0) && (uVar14 == 0x30)) goto LAB_4151e19c;
                if (0x60 < uVar14) {
                  uVar14 = uVar14 - 0x20;
                }
                if (uVar14 < 0x41) {
                  iVar13 = 0x30;
                }
                else {
                  iVar13 = 0x37;
                }
                uVar10 = (uVar14 + uVar10 * 0x10) - iVar13;
                if (uVar11 < uVar10) goto LAB_4151e1e2;
                goto LAB_4151e19c;
              }
              uVar11 = uVar10;
              puVar7 = puVar5;
              if (uVar14 != 0x7d) goto LAB_4151e1b8;
LAB_4151e100:
              if (uVar4 != 0) goto LAB_4151e106;
            }
            else {
              uVar11 = 0;
              for (; puVar5 != puVar7; puVar7 = puVar7 + 1) {
                uVar4 = (uint)puVar7[1];
                if (0xff < uVar4) break;
                uVar12 = (byte)(&DAT_4164ee36)[uVar4] & 8;
                uVar10 = uVar11;
                if (((&DAT_4164ee36)[uVar4] & 8) == 0) goto LAB_4151e08e;
                if (0x60 < uVar4) {
                  uVar4 = uVar4 - 0x20;
                }
                if (uVar4 < 0x41) {
                  iVar13 = 0x30;
                }
                else {
                  iVar13 = 0x37;
                }
                uVar11 = (uVar4 + uVar11 * 0x10) - iVar13;
              }
            }
            goto LAB_4151de1c;
          }
LAB_4151de7e:
          if ((param_5 & 0x40) == 0) {
            uVar12 = 0;
            goto LAB_4151e08e;
          }
          uVar8 = 3;
        }
      }
LAB_4151e230:
      *param_3 = uVar8;
      puVar7 = puVar5;
      goto LAB_4151e08e;
    }
    if ((int)uVar11 < 1) goto LAB_4151e046;
  }
  goto LAB_4151de1c;
LAB_4151e0b8:
  do {
    puVar5 = puVar15 + 1;
    puVar6 = puVar15 + 2;
    puVar15 = puVar5;
  } while ((ushort)(*puVar6 - 0x30) < 10);
  goto LAB_4151e028;
  while (puVar6 = puVar5 + 1, (int)((uint)(byte)(&DAT_4164ee36)[*puVar5] << 0x1c) < 0) {
LAB_4151e1e2:
    puVar5 = puVar6;
    if (0xff < *puVar5) break;
  }
  uVar8 = 0x22;
  goto LAB_4151ddfa;
LAB_4151e01a:
  do {
    puVar5 = puVar7 + 1;
    puVar6 = puVar7 + 2;
    puVar7 = puVar5;
  } while ((ushort)(*puVar6 - 0x30) < 10);
LAB_4151e028:
  uVar8 = 0x3d;
LAB_4151ddfa:
  *param_3 = uVar8;
  uVar11 = uVar10;
  puVar7 = puVar5;
LAB_4151de1c:
  uVar12 = 0;
  uVar10 = uVar11;
LAB_4151e08e:
  if (((param_5 & 0x20000000) != 0) && (uVar12 - 6 < 6)) {
    uVar12 = uVar12 + 0x17;
  }
  *param_1 = (int)puVar7;
  *param_2 = uVar10;
  return uVar12;
}
