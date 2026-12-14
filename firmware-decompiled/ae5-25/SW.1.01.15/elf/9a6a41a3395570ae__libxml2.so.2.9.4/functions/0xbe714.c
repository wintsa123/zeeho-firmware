// 功能：实现 xmlStreamPush：设置、写入或发送数据；调用 block、FUN_000bd7f4、xmlStrEqual，操作全局量 LAB_000bd930、LAB_000bd9a2，根据条件分支处理，包含循环遍历。
// 名称：xmlStreamPush
// 地址：0xbe714
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000bd958) */

uint xmlStreamPush(int *param_1,char *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  bool bVar15;
  uint local_40;
  int local_2c;

  if ((param_1 == (int *)0x0) || (param_1[2] < 0)) {
    return 0xffffffff;
  }
  if (param_1 == (int *)0x0) {
    local_40 = 0;
  }
  else {
    local_40 = 0;
    local_2c = 0;
    do {
      iVar8 = param_1[1];
      if (param_2 == (char *)0x0 && param_3 == 0) {
        iVar1 = *(int *)(iVar8 + 0x10);
        param_1[2] = 0;
        param_1[4] = 0;
        param_1[7] = -1;
        if (iVar1 << 0x10 < 0) {
          if (*(int *)(iVar8 + 4) == 0) {
            local_40 = 1;
          }
          else {
            puVar6 = *(uint **)(iVar8 + 0xc);
            if (*(int *)(iVar8 + 4) == 1) {
              uVar5 = *puVar6;
              if ((puVar6[3] == 100) && ((uVar5 & 1) != 0)) {
                local_40 = uVar5 & 1;
                goto LAB_000bd930;
              }
            }
            else {
              uVar5 = *puVar6;
            }
            if (((int)(uVar5 << 0x1d) < 0) && (iVar8 = FUN_000bd7f4(param_1,0), iVar8 < 0)) {
              local_2c = local_2c + 1;
            }
          }
        }
      }
      else {
        if (*(int *)(iVar8 + 4) == 0) {
          if (param_1[6] << 0x1f < 0) goto LAB_000bd930;
          iVar8 = param_1[4];
          if (((param_1[6] & 7U) == 0) || (iVar8 == 0)) {
            local_40 = 1;
          }
        }
        else {
          if (param_1[7] == -1) {
            iVar11 = param_1[2];
            iVar1 = param_1[4];
            if (0 < iVar11) {
              uVar5 = *(uint *)(iVar8 + 0x10);
              iVar7 = 0;
              do {
                uVar2 = uVar5 & 0x10000;
                if (uVar2 == 0) {
                  iVar10 = *(int *)(param_1[5] + (param_1[2] + -1) * 8);
                  if (*(int *)(param_1[5] + (param_1[2] + -1) * 8 + 4) < iVar1) {
                    return 0xffffffff;
                  }
                  iVar3 = *(int *)(iVar8 + 0xc) + iVar10 * 0x10;
                  uVar9 = *(uint *)(*(int *)(iVar8 + 0xc) + iVar10 * 0x10);
                  uVar12 = 0;
                  iVar7 = iVar11;
LAB_000bd9a2:
                  iVar13 = *(int *)(iVar3 + 0xc);
joined_r0x000bda64:
                  if (iVar13 == 1) {
                    pcVar14 = *(char **)(iVar3 + 4);
                    uVar4 = *(uint *)(iVar3 + 8);
                    if (pcVar14 == (char *)0x0) {
                      if (uVar4 != 0) {
                        if (param_3 == 0) goto LAB_000bd9d4;
                        iVar1 = xmlStrEqual(uVar4,param_3);
                        if (iVar1 == 0) goto LAB_000bdace;
LAB_000bdb06:
                        iVar1 = param_1[4];
                      }
LAB_000bd9b6:
                      if (uVar12 == 0) {
                        if ((uVar9 & 2) == 0) goto LAB_000bdb4a;
                        uVar5 = *(uint *)(iVar8 + 0x10);
                        local_40 = 1;
                        uVar2 = uVar5 & 0x10000;
                      }
                      else {
                        if ((uVar9 & 2) == 0) {
LAB_000bdb4a:
                          FUN_000bd7f4(param_1,iVar10 + 1,iVar1 + 1);
                          iVar1 = param_1[4];
                          if (local_40 != 1) {
                            local_40 = (uVar9 & 0x3f) >> 5;
                          }
                          uVar5 = *(uint *)(iVar8 + 0x10);
                          goto LAB_000bd9da;
                        }
                        uVar5 = *(uint *)(iVar8 + 0x10);
                        uVar2 = uVar5 & 0x10000;
                        local_40 = uVar12;
                      }
                    }
                    else {
                      bVar15 = param_3 != 0;
                      if (uVar4 == 0) {
                        bVar15 = !bVar15;
                      }
                      if (param_2 == (char *)0x0) {
                        bVar15 = false;
                      }
                      if ((bVar15) && (*pcVar14 == *param_2)) {
                        iVar1 = xmlStrEqual(pcVar14,param_2);
                        if ((iVar1 != 0) &&
                           ((param_3 == uVar4 || (iVar1 = xmlStrEqual(uVar4,param_3), iVar1 != 0))))
                        goto LAB_000bdb06;
LAB_000bdace:
                        uVar5 = *(uint *)(iVar8 + 0x10);
                        iVar1 = param_1[4];
                        uVar2 = uVar5 & 0x10000;
                      }
                    }
                  }
                  else if (iVar13 != 2) {
                    if (iVar13 == 100) goto LAB_000bd9b6;
                    goto LAB_000bd9da;
                  }
LAB_000bd9d4:
                  if (uVar2 == 0) {
                    param_1[7] = iVar1 + 1;
                  }
                }
                else {
                  iVar10 = *(int *)(param_1[5] + iVar7 * 8);
                  if ((-1 < iVar10) &&
                     (iVar13 = *(int *)(param_1[5] + iVar7 * 8 + 4), iVar13 <= iVar1)) {
                    iVar3 = *(int *)(iVar8 + 0xc) + iVar10 * 0x10;
                    uVar9 = *(uint *)(*(int *)(iVar8 + 0xc) + iVar10 * 0x10);
                    uVar12 = uVar9 & 1;
                    if (iVar1 <= iVar13) goto LAB_000bd9a2;
                    if (uVar12 == 0) goto LAB_000bd9da;
                    iVar13 = *(int *)(iVar3 + 0xc);
                    goto joined_r0x000bda64;
                  }
                }
LAB_000bd9da:
                iVar7 = iVar7 + 1;
              } while (iVar7 < iVar11);
            }
            puVar6 = *(uint **)(iVar8 + 0xc);
            iVar1 = iVar1 + 1;
            param_1[4] = iVar1;
            uVar5 = *puVar6;
            if ((int)(uVar5 << 0x1d) < 0) goto LAB_000bd930;
            uVar2 = param_1[6];
            if ((uVar2 & 7) == 0) {
LAB_000bd9f6:
              if (puVar6[3] == 1) {
                uVar2 = puVar6[2];
                if ((char *)puVar6[1] == (char *)0x0) {
                  if (uVar2 == 0) goto LAB_000bda14;
                  if (param_3 != 0) {
                    iVar1 = xmlStrEqual(uVar2,param_3);
                    goto joined_r0x000bdc28;
                  }
                }
                else {
                  bVar15 = param_3 != 0;
                  if (uVar2 == 0) {
                    bVar15 = !bVar15;
                  }
                  if (param_2 == (char *)0x0) {
                    bVar15 = false;
                  }
                  if (((bVar15) && (*(char *)puVar6[1] == *param_2)) &&
                     (iVar1 = xmlStrEqual(), iVar1 != 0)) {
                    if (param_3 != uVar2) {
                      iVar1 = xmlStrEqual(uVar2);
joined_r0x000bdc28:
                      if (iVar1 == 0) goto LAB_000bda22;
                    }
LAB_000bda14:
                    if ((uVar5 & 2) == 0) {
                      FUN_000bd7f4(param_1,1,param_1[4]);
                      if (local_40 != 1) {
                        local_40 = (uVar5 & 0x3f) >> 5;
                      }
                      goto LAB_000bd930;
                    }
                    local_40 = 1;
                  }
                }
LAB_000bda22:
                if (-1 < *(int *)(iVar8 + 0x10) << 0xf) {
                  param_1[7] = param_1[4];
                }
              }
              else if (puVar6[3] == 100) goto LAB_000bda14;
            }
            else if (iVar1 == 1) {
              if ((uVar2 & 6) == 0) goto LAB_000bd9f6;
            }
            else if (((int)(uVar5 << 0x1f) < 0) || ((iVar1 == 2 && ((uVar2 & 6) != 0))))
            goto LAB_000bd9f6;
            goto LAB_000bd930;
          }
          iVar8 = param_1[4];
        }
        param_1[4] = iVar8 + 1;
      }
LAB_000bd930:
      param_1 = (int *)*param_1;
    } while (param_1 != (int *)0x0);
    if (local_2c != 0) {
      return 0xffffffff;
    }
  }
  return local_40;
}
