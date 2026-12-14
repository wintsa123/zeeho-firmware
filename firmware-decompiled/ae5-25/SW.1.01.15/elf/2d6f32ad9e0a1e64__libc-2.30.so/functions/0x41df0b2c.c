// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41dee688、FUN_41dec5c4、bcmp、FUN_41df0a40、FUN_41dec518，操作全局量 LAB_41df0b78、LAB_41df0b6c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41df0b2c
// 地址：0x41df0b2c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41df0b2c(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  size_t __n;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int local_6c;
  int local_68;
  int local_60;
  int local_5c;
  uint local_38;
  undefined1 auStack_34 [8];
  void *local_2c;

  iVar15 = *param_2;
  piVar8 = *(int **)(param_1 + 0x54);
  iVar19 = *(int *)(param_1 + 0x28);
  if (iVar15 < 1) {
    return 0;
  }
  local_6c = 0;
LAB_41df0b78:
  while( true ) {
    iVar17 = *(int *)(*param_3 + local_6c * 4);
    iVar9 = *piVar8 + iVar17 * 8;
    if (*(char *)(iVar9 + 4) == '\x04') break;
LAB_41df0b6c:
    local_6c = local_6c + 1;
    if (iVar15 <= local_6c) {
      return 0;
    }
  }
  uVar11 = *(uint *)(iVar9 + 4);
  if ((uVar11 & 0x3ff00) != 0) {
    iVar9 = FUN_41dee688(param_1,iVar19,*(undefined4 *)(param_1 + 0x58));
    uVar10 = (uVar11 & 0x3ffff) >> 8;
    if ((int)(uVar11 << 0x15) < 0) {
      if (-1 < iVar9 << 0x1f) goto LAB_41df0b6c;
      iVar4 = uVar10 << 0x1c;
joined_r0x41df0b5a:
      if (iVar4 < 0) goto LAB_41df0b6c;
    }
    else if ((int)(uVar10 << 0x1c) < 0) {
      iVar4 = iVar9 << 0x1f;
      goto joined_r0x41df0b5a;
    }
    if ((((int)(uVar10 << 0x1a) < 0) && (-1 < iVar9 << 0x1e)) ||
       (((int)(uVar10 << 0x18) < 0 && (-1 < iVar9 << 0x1c)))) goto LAB_41df0b6c;
  }
  iVar9 = *(int *)(param_1 + 0x6c);
  iVar4 = 0;
  iVar15 = iVar9;
  while (iVar12 = iVar15 + iVar4 >> 1, iVar4 < iVar15) {
    if (*(int *)(iVar12 * 0x14 + *(int *)(param_1 + 0x74) + 4) < iVar19) {
      iVar4 = iVar12 + 1;
    }
    else {
      iVar15 = iVar12;
    }
  }
  iVar15 = iVar9;
  if ((iVar4 < iVar9) &&
     (piVar5 = (int *)(iVar4 * 0x14 + *(int *)(param_1 + 0x74)), iVar19 == piVar5[1])) {
    do {
      if (iVar17 == *piVar5) goto LAB_41df0c16;
      piVar14 = piVar5 + 4;
      piVar5 = piVar5 + 5;
    } while ((char)*piVar14 != '\0');
  }
  piVar5 = *(int **)(param_1 + 0x54);
  iVar4 = *(int *)(param_1 + 0x7c);
  iVar2 = *piVar5;
  iVar12 = *(int *)(iVar2 + iVar17 * 8);
  if (0 < iVar4) {
    local_68 = *(int *)(param_1 + 4);
    local_60 = 0;
    do {
      piVar14 = *(int **)(*(int *)(param_1 + 0x84) + local_60 * 4);
      if (iVar12 == *(int *)(iVar2 + piVar14[1] * 8)) {
        iVar2 = piVar14[4];
        iVar4 = *piVar14;
        iVar15 = iVar19;
        if (0 < iVar2) {
          iVar6 = 0;
          do {
            iVar13 = *(int *)(piVar14[5] + iVar6 * 4);
            iVar16 = *(int *)(iVar13 + 4);
            __n = iVar16 - iVar4;
            iVar18 = __n + iVar15;
            if (0 < (int)__n) {
              if (*(int *)(param_1 + 0x1c) < iVar18) {
                if (iVar18 <= *(int *)(param_1 + 0x30)) {
                  uVar11 = FUN_41dec5c4(param_1,iVar18);
                  if (uVar11 != 0) {
                    return uVar11;
                  }
                  local_68 = *(int *)(param_1 + 4);
                  goto LAB_41df0dce;
                }
              }
              else {
LAB_41df0dce:
                iVar2 = bcmp((void *)(local_68 + iVar15),(void *)(local_68 + iVar4),__n);
                if (iVar2 == 0) goto LAB_41df0de2;
                iVar2 = piVar14[4];
              }
              if (iVar6 < iVar2) goto LAB_41df0f4a;
              if (iVar6 == 0) goto LAB_41df0e68;
              break;
            }
LAB_41df0de2:
            iVar6 = iVar6 + 1;
            uVar11 = FUN_41df0a40(param_1,piVar14,iVar13,iVar17,iVar19);
            local_68 = *(int *)(param_1 + 4);
            if (1 < uVar11) {
              return uVar11;
            }
            iVar2 = piVar14[4];
            iVar4 = iVar16;
            iVar15 = iVar18;
          } while (iVar6 < iVar2);
          iVar4 = iVar4 + 1;
        }
LAB_41df0e68:
        if (iVar4 <= iVar19) {
          do {
            iVar2 = iVar15;
            if (0 < iVar4 - *piVar14) {
              if (*(int *)(param_1 + 0x1c) <= iVar15) {
                if (*(int *)(param_1 + 0x30) <= iVar15) break;
                uVar11 = FUN_41dec518(param_1,iVar15 + 1);
                if (uVar11 != 0) {
                  return uVar11;
                }
                local_68 = *(int *)(param_1 + 4);
              }
              iVar2 = iVar15 + 1;
              if (*(char *)(local_68 + iVar15) != *(char *)(local_68 + iVar4 + -1)) break;
            }
            iVar15 = *(int *)(*(int *)(param_1 + 100) + iVar4 * 4);
            if ((iVar15 != 0) && (0 < *(int *)(iVar15 + 8))) {
              iVar6 = 0;
              piVar7 = (int *)(*(int *)(iVar15 + 0xc) + -4);
              do {
                piVar7 = piVar7 + 1;
                iVar13 = *piVar7;
                iVar6 = iVar6 + 1;
                if ((*(char *)(*piVar5 + iVar13 * 8 + 4) == '\t') &&
                   (iVar12 == *(int *)(*piVar5 + iVar13 * 8))) {
                  if (iVar13 != -1) {
                    pvVar3 = (void *)piVar14[2];
                    iVar15 = *piVar14;
                    if (pvVar3 == (void *)0x0) {
                      pvVar3 = calloc(0xc,(iVar4 - iVar15) + 1);
                      piVar14[2] = (int)pvVar3;
                      if (pvVar3 == (void *)0x0) {
                        return 0xc;
                      }
                    }
                    uVar11 = FUN_41df017c(param_1,pvVar3,piVar14[1],iVar15,iVar13,iVar4,9);
                    if (uVar11 != 1) {
                      if (uVar11 != 0) {
                        return uVar11;
                      }
                      if (piVar14[4] == piVar14[3]) {
                        iVar15 = piVar14[4] * 2 + 1;
                        pvVar3 = realloc((void *)piVar14[5],iVar15 * 4);
                        if (pvVar3 == (void *)0x0) {
                          return 0xc;
                        }
                        piVar14[5] = (int)pvVar3;
                        piVar14[3] = iVar15;
                      }
                      piVar7 = calloc(1,0x14);
                      if (piVar7 == (int *)0x0) {
                        return 0xc;
                      }
                      iVar15 = piVar14[4];
                      *(int **)(piVar14[5] + iVar15 * 4) = piVar7;
                      *piVar7 = iVar13;
                      piVar7[1] = iVar4;
                      piVar14[4] = iVar15 + 1;
                      uVar11 = FUN_41df0a40(param_1,piVar14,piVar7,iVar17,iVar19);
                      local_68 = *(int *)(param_1 + 4);
                      if (1 < uVar11) {
                        return uVar11;
                      }
                    }
                  }
                  break;
                }
              } while (*(int *)(iVar15 + 8) != iVar6);
            }
            iVar4 = iVar4 + 1;
            iVar15 = iVar2;
          } while (iVar4 <= iVar19);
        }
LAB_41df0f4a:
        iVar4 = *(int *)(param_1 + 0x7c);
      }
      local_60 = local_60 + 1;
      if (iVar4 <= local_60) goto LAB_41df0f9c;
      iVar2 = *piVar5;
    } while( true );
  }
  goto LAB_41df0c16;
LAB_41df0f9c:
  iVar15 = *(int *)(param_1 + 0x6c);
LAB_41df0c16:
  local_38 = 0;
  if (iVar9 < iVar15) {
    do {
      iVar4 = *(int *)(param_1 + 0x74) + iVar9 * 0x14;
      if ((iVar17 == *(int *)(*(int *)(param_1 + 0x74) + iVar9 * 0x14)) &&
         (iVar19 == *(int *)(iVar4 + 4))) {
        iVar12 = *(int *)(iVar4 + 8);
        iVar15 = *(int *)(iVar4 + 0xc);
        if (iVar15 == iVar12) {
          iVar4 = **(int **)(piVar8[5] + iVar17 * 0xc + 8) * 0xc + piVar8[6];
        }
        else {
          iVar4 = *(int *)(piVar8[3] + iVar17 * 4) * 0xc + piVar8[6];
        }
        iVar13 = (iVar15 + iVar19) - iVar12;
        uVar1 = FUN_41dee688(param_1,iVar13 + -1,*(undefined4 *)(param_1 + 0x58));
        iVar16 = *(int *)(param_1 + 100);
        iVar2 = *(int *)(iVar16 + iVar13 * 4);
        iVar6 = *(int *)(iVar16 + iVar19 * 4);
        if (iVar6 == 0) {
          local_5c = 0;
          iVar6 = 0;
          if (iVar2 != 0) goto LAB_41df0c96;
LAB_41df0d1e:
          local_5c = iVar6;
          uVar1 = FUN_41ded63c(&local_38,piVar8,iVar4);
          iVar2 = *(int *)(param_1 + 100);
          *(undefined4 *)(iVar16 + iVar13 * 4) = uVar1;
          iVar6 = *(int *)(iVar2 + iVar13 * 4);
        }
        else {
          local_5c = *(int *)(iVar6 + 8);
          iVar6 = local_5c;
          if (iVar2 == 0) goto LAB_41df0d1e;
LAB_41df0c96:
          local_38 = FUN_41ded550(auStack_34,*(undefined4 *)(iVar2 + 0x28),iVar4);
          if (local_38 != 0) {
            free(local_2c);
            return local_38;
          }
          iVar2 = *(int *)(param_1 + 100);
          uVar1 = FUN_41ded63c(&local_38,piVar8,auStack_34,uVar1);
          *(undefined4 *)(iVar2 + iVar13 * 4) = uVar1;
          free(local_2c);
          iVar2 = *(int *)(param_1 + 100);
          iVar6 = *(int *)(iVar2 + iVar13 * 4);
        }
        if ((iVar6 == 0) && (local_38 != 0)) {
          return local_38;
        }
        if ((iVar15 == iVar12) && (local_5c < *(int *)(*(int *)(iVar2 + iVar19 * 4) + 8))) {
          local_38 = FUN_41ded110(param_1,iVar4 + 4,iVar4 + 8,iVar19);
          if (local_38 != 0) {
            return local_38;
          }
          local_38 = FUN_41df0b2c(param_1,iVar4 + 4,iVar4 + 8);
          if (local_38 != 0) {
            return local_38;
          }
        }
        iVar15 = *(int *)(param_1 + 0x6c);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar15);
  }
  iVar15 = *param_2;
  local_6c = local_6c + 1;
  if (iVar15 <= local_6c) {
    return 0;
  }
  goto LAB_41df0b78;
}
