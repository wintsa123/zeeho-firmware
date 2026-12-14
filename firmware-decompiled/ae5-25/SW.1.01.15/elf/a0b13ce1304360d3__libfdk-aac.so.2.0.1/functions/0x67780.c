// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_00099df8、FUN_00099d3c，操作全局量 LAB_000679a0、LAB_00067b12，根据条件分支处理，包含循环遍历。
// 名称：FUN_00067780
// 地址：0x67780
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00067780(int param_1,uint *param_2,int *param_3,int param_4,int param_5,undefined4 param_6,
                undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  void *__dest;
  void *__src;
  uint uVar13;
  byte bVar14;
  uint *puVar15;
  uint unaff_r9;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  uint *puVar19;
  uint uVar20;
  uint local_110 [2];
  undefined1 auStack_108 [28];
  undefined4 local_ec;
  undefined1 auStack_e8 [196];

  iVar18 = *param_3;
  if (param_1 == 0) {
    return -0x3e6;
  }
  if (param_2[9] == 0) {
    FUN_0009a184(param_2 + 2,param_2[1]);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(param_2 + 2,*param_2);
  }
  puVar15 = param_2 + 2;
  uVar13 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  iVar1 = FUN_0009a1c8(puVar15);
  uVar9 = (uint)*(byte *)(param_1 + 0x15b0);
  uVar7 = param_2[1];
  uVar10 = 2 - uVar7;
  if ((int)uVar10 < 1) {
    uVar10 = *param_2;
  }
  else {
    if (uVar10 != 0x20) {
      uVar13 = *param_2 << (uVar10 & 0xff);
    }
    uVar10 = FUN_00099df8(puVar15);
    uVar7 = param_2[1] + 0x20;
    *param_2 = uVar10;
  }
  uVar7 = uVar7 - 2;
  param_2[1] = uVar7;
  uVar11 = 2 - uVar7;
  if ((int)uVar11 < 1) {
    unaff_r9 = 0;
  }
  uVar13 = (uVar13 | uVar10 >> (uVar7 & 0xff)) & 3;
  if (0 < (int)uVar11) {
    if (uVar11 == 0x20) {
      unaff_r9 = 0;
    }
    else {
      unaff_r9 = uVar10 << (uVar11 & 0xff);
    }
    uVar10 = FUN_00099df8(puVar15);
    uVar7 = param_2[1] + 0x20;
    *param_2 = uVar10;
  }
  uVar7 = uVar7 - 2;
  param_2[1] = uVar7;
  if (uVar13 < 2) {
    uVar11 = iVar18 - 4;
    uVar10 = uVar10 >> (uVar7 & 0xff) | unaff_r9;
    uVar16 = uVar10 & 3;
    if (uVar16 == 1) {
      if ((*(uint *)(param_1 + 0x15d0) & 0xfffffffd) != 1) {
        *(undefined4 *)(param_1 + 0x15d0) = 1;
LAB_000679a0:
        iVar12 = *(int *)(param_1 + 0x804) + uVar11;
        if (0x4000 < iVar12) goto LAB_00067b12;
        uVar2 = iVar18 + 3U & (int)uVar11 >> 0x20;
        if (uVar11 < 0xfffffff9) {
          uVar2 = uVar11;
        }
        if (7 < (int)uVar11) {
          iVar18 = 0;
          while( true ) {
            uVar3 = 8 - uVar7;
            bVar14 = 0;
            if ((int)uVar3 < 1) {
              uVar3 = *param_2;
            }
            else {
              if (uVar3 == 0x20) {
                bVar14 = 0;
              }
              else {
                bVar14 = (byte)(*param_2 << (uVar3 & 0xff));
              }
              uVar3 = FUN_00099df8(puVar15);
              uVar7 = param_2[1] + 0x20;
              *param_2 = uVar3;
            }
            param_2[1] = uVar7 - 8;
            uVar4 = *(uint *)(param_1 + 0x804);
            iVar12 = param_1 + iVar18;
            iVar18 = iVar18 + 1;
            uVar20 = uVar4 + 7 & (int)uVar4 >> 0x20;
            if (uVar7 < 8) {
              uVar20 = uVar4;
            }
            *(byte *)(iVar12 + ((int)uVar20 >> 3) + 4) =
                 (byte)(uVar3 >> (uVar7 - 8 & 0xff)) | bVar14;
            if ((int)uVar2 >> 3 <= iVar18) break;
            uVar7 = param_2[1];
          }
          iVar12 = uVar4 + uVar11;
        }
        *(int *)(param_1 + 0x804) = iVar12;
        FUN_00099d3c(auStack_108,param_1 + 4,0x10000000);
        local_110[0] = 0;
        local_110[1] = 0;
        local_ec = 0;
        puVar19 = local_110;
        if ((uVar10 & 1) != 1) goto LAB_00067970;
        goto LAB_00067a84;
      }
    }
    else {
      if (uVar16 != 2) {
        *(uint *)(param_1 + 0x15d0) = uVar16;
        if (uVar16 != 3) {
          if (3 < uVar16) {
            iVar18 = 0;
            goto LAB_00067864;
          }
          goto LAB_000679a0;
        }
        *(uint *)(param_1 + 0x804) = uVar11;
        puVar19 = param_2;
LAB_00067a84:
        __dest = (void *)(uVar9 * 0xc0 + param_1 + 0x808);
        if (uVar13 == 1) {
          __src = (void *)(param_1 + 0x8cc);
          memcpy(auStack_e8,__src,0xc0);
          if (puVar19[9] == 0) {
            FUN_0009a184(puVar19 + 2,puVar19[1]);
          }
          else if (puVar19[1] != 0) {
            FUN_00099f5c(puVar19 + 2,*puVar19);
          }
          puVar17 = puVar19 + 2;
          *puVar19 = 0;
          puVar19[1] = 0;
          iVar12 = FUN_0009a1c8(puVar17);
          iVar18 = FUN_00063048(puVar19,__src,param_4,*(undefined4 *)(param_1 + 0x15c8));
          if (puVar19[9] == 0) {
            FUN_0009a184(puVar17,puVar19[1]);
          }
          else if (puVar19[1] != 0) {
            FUN_00099f5c(puVar17,*puVar19);
          }
          *puVar19 = 0;
          puVar19[1] = 0;
          iVar5 = FUN_0009a1c8(puVar17);
          if (iVar18 == 0) {
            if (iVar12 - iVar5 < 0) goto LAB_00067c6a;
            if ((*(int *)(param_1 + 0x8d0) - 8000U < 0x157c1) && (*(uint *)(param_1 + 0x8dc) < 8)) {
              if (2 < *(uint *)(param_1 + 0x8e0)) {
                iVar18 = -0x3d6;
              }
            }
            else {
              iVar18 = -0x3d6;
            }
            if (param_5 == *(int *)(param_1 + 0x8d0)) {
              uVar8 = FUN_00067164(__src,param_5);
              iVar6 = FUN_00067498(param_6,uVar8,*(undefined4 *)(param_1 + 0x8d4));
              if (iVar6 != 0) goto LAB_00067c6a;
              if (iVar18 == 0) {
                *(int *)(param_1 + 0x804) = *(int *)(param_1 + 0x804) - (iVar12 - iVar5);
                iVar18 = FUN_00065958(__src,__dest);
                if (iVar18 == -0x3d8) {
                  iVar18 = param_1 + (uint)*(byte *)(param_1 + 0x15b0) * 4;
                  *(uint *)(iVar18 + 0x15cc) = *(uint *)(iVar18 + 0x15cc) | 0x80;
                  FUN_00065970(*(undefined4 *)(param_1 + 0x8c8));
                  *(undefined1 *)(param_1 + 0x98d) = 0;
                }
                goto LAB_00067a96;
              }
            }
            else {
              uVar8 = FUN_00067164(__src);
              iVar18 = -0x3d6;
              FUN_00067498(param_6,uVar8,*(undefined4 *)(param_1 + 0x8d4));
            }
          }
          else {
            if (-1 < iVar5 - iVar12) goto LAB_00067b92;
LAB_00067c6a:
            iVar18 = -0x3d6;
          }
LAB_00067b92:
          memcpy(__src,auStack_e8,0xc0);
        }
        else {
LAB_00067a96:
          iVar18 = param_1 + (uint)*(byte *)(param_1 + 0x15b0) * 4;
          uVar7 = *(uint *)(iVar18 + 0x15cc);
          if ((uVar7 & 0x100) == 0) {
            if (uVar7 == 0) {
              if (0 < *(int *)(iVar18 + 0x15d4)) goto LAB_00067bba;
LAB_00067b06:
              uVar7 = param_2[1];
              *(uint *)(param_1 + 0x15d0) = uVar16;
              iVar18 = 0;
              goto LAB_00067864;
            }
            memcpy(__dest,(void *)(param_1 + 0x8cc),0xc0);
            *(undefined4 *)(param_1 + (*(byte *)(param_1 + 0x15b0) + 0x574) * 4 + 4) = 1;
LAB_00067bba:
            if (puVar19[9] == 0) {
              FUN_0009a184(puVar19 + 2,puVar19[1]);
            }
            else if (puVar19[1] != 0) {
              FUN_00099f5c(puVar19 + 2,*puVar19);
            }
            puVar17 = puVar19 + 2;
            *puVar19 = 0;
            puVar19[1] = 0;
            iVar12 = FUN_0009a1c8(puVar17);
            if (iVar12 < 1) {
              iVar18 = -0x3d6;
            }
            else {
              iVar18 = FUN_00063324(*(undefined4 *)(param_1 + 0x8c8),uVar9 * 0xbfc + 0x990 + param_1
                                    ,puVar19,__dest,*(undefined4 *)(param_1 + 0x15c8),param_7);
              if (iVar18 == 0) {
                *(undefined1 *)(uVar9 * 0xbfc + param_1 + 0x991) = 1;
              }
            }
            if (puVar19[9] == 0) {
              FUN_0009a184(puVar17,puVar19[1]);
            }
            else if (puVar19[1] != 0) {
              FUN_00099f5c(puVar17,*puVar19);
            }
            *puVar19 = 0;
            puVar19[1] = 0;
            iVar5 = FUN_0009a1c8(puVar17);
            iVar5 = iVar12 - iVar5;
            if (((iVar12 < iVar5) || (iVar12 = *(int *)(param_1 + 0x804), iVar12 < iVar5)) ||
               ((iVar5 + 7 < iVar12 && ((param_4 - 0x17U & 0xffffffef) != 0)))) {
              iVar18 = -0x3d6;
              *(undefined1 *)(uVar9 * 0xbfc + param_1 + 0x991) = 0;
            }
            else {
              *(int *)(param_1 + 0x804) = iVar12 - iVar5;
              if (iVar18 == 0) goto LAB_00067b06;
            }
          }
          else {
            iVar18 = -0x3d6;
          }
        }
        iVar12 = param_1 + (uint)*(byte *)(param_1 + 0x15b1) * 4;
        *(uint *)(iVar12 + 0x15cc) = *(uint *)(iVar12 + 0x15cc) | 0x100;
        uVar8 = 0;
        if (*(char *)(param_1 + 0x98d) != '\0') {
          if (*(int *)(iVar12 + 0x15d4) < 1) {
            uVar8 = 0;
          }
          else {
            uVar8 = 1;
          }
        }
        *(undefined4 *)(iVar12 + 0x15d4) = uVar8;
        *(undefined4 *)(param_1 + 0x804) = 0;
        *(undefined4 *)(param_1 + 0x15d0) = 1;
        uVar7 = param_2[1];
        goto LAB_00067864;
      }
      uVar9 = *(uint *)(param_1 + 0x15d0) & 0xfffffffd;
      if (uVar9 != 0) {
        *(undefined4 *)(param_1 + 0x15d0) = 2;
        if ((int)uVar11 < 0x4001) {
          uVar10 = iVar18 + 3U & (int)uVar11 >> 0x20;
          if (uVar11 < 0x4000) {
            uVar10 = uVar11;
          }
          if (7 < (int)uVar11) {
            iVar18 = param_1 + 3;
            while( true ) {
              uVar16 = 8 - uVar7;
              uVar13 = 0;
              if ((int)uVar16 < 1) {
                uVar9 = *param_2;
              }
              else {
                if (uVar16 != 0x20) {
                  uVar9 = *param_2;
                }
                uVar13 = 0;
                if (uVar16 != 0x20) {
                  uVar13 = uVar9 << (uVar16 & 0xff);
                }
                uVar9 = FUN_00099df8(puVar15);
                uVar7 = param_2[1] + 0x20;
                *param_2 = uVar9;
              }
              param_2[1] = uVar7 - 8;
              uVar13 = uVar9 >> (uVar7 - 8 & 0xff) | uVar13;
              uVar9 = uVar13 & 0xff;
              *(char *)(iVar18 + 1) = (char)uVar13;
              if ((int)uVar10 >> 3 <= (iVar18 + -2) - param_1) break;
              uVar7 = param_2[1];
              iVar18 = iVar18 + 1;
            }
          }
          *(uint *)(param_1 + 0x804) = uVar11;
LAB_00067970:
          uVar7 = param_2[1];
          iVar18 = 0;
          goto LAB_00067864;
        }
LAB_00067b12:
        iVar18 = -1000;
        goto LAB_00067864;
      }
    }
  }
  iVar12 = param_1 + (uint)*(byte *)(param_1 + 0x15b1) * 4;
  *(uint *)(iVar12 + 0x15cc) = *(uint *)(iVar12 + 0x15cc) | 0x100;
  uVar7 = 0;
  if (*(char *)(param_1 + 0x98d) != '\0') {
    uVar7 = (uint)(0 < *(int *)(iVar12 + 0x15d4));
  }
  iVar18 = 0;
  *(uint *)(iVar12 + 0x15d4) = uVar7;
  uVar7 = param_2[1];
  *(undefined4 *)(param_1 + 0x15d0) = 1;
LAB_00067864:
  if (param_2[9] == 0) {
    FUN_0009a184(puVar15);
  }
  else if (uVar7 != 0) {
    FUN_00099f5c(puVar15,*param_2,uVar7);
  }
  *param_2 = 0;
  param_2[1] = 0;
  iVar12 = FUN_0009a1c8(puVar15);
  *param_3 = *param_3 - (iVar1 - iVar12);
  return iVar18;
}
