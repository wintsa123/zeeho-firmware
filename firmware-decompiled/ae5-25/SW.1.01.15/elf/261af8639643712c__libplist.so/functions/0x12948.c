// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、plist_array_get_size、plist_new_uint、plist_array_append_item、plist_array_set_item，操作全局量 LAB_00012998、LAB_000129a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012948
// 地址：0x12948
// 组件：libplist.so
// 反编译器：Ghidra 12.2

uint FUN_00012948(undefined4 *param_1,uint param_2)

{
  ushort uVar1;
  byte bVar2;
  undefined4 uVar3;
  void *pvVar4;
  size_t sVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  undefined4 uVar17;
  uint uVar18;
  uint *puVar19;
  void *__ptr;
  uint unaff_r10;
  uint uVar20;
  uint uVar21;
  char *pcVar22;
  bool bVar23;
  uint local_40;
  uint uStack_3c;
  uint *local_2c [2];

  bVar23 = param_1[5] == 0;
  if (param_1[5] == 0) {
    bVar23 = (uint)param_1[4] <= param_2;
  }
  if (bVar23) {
    return 0;
  }
  uVar11 = (uint)*(byte *)((int)param_1 + 0x19);
  puVar16 = (uint *)param_1[7];
  uVar21 = param_2 * uVar11;
  puVar10 = (uint *)((int)puVar16 + uVar21);
  if (CARRY4((uint)puVar16,uVar21)) {
    return 0;
  }
  if ((uint *)((int)puVar16 + uVar11 * param_1[4]) <= puVar10) {
    return 0;
  }
  if (uVar11 < 9) {
    if (uVar11 == 8) goto LAB_00012998;
    if (uVar11 != 4) {
      if (uVar11 == 2) {
        uVar11 = ((ushort)*puVar10 & 0xff) << 8 | (uint)(ushort)((ushort)*puVar10 >> 8);
        goto LAB_000129a8;
      }
      if (uVar11 == 1) {
        uVar11 = (uint)(byte)*(uint *)((int)puVar16 + uVar21);
        goto LAB_000129a8;
      }
      uVar21 = (8 - uVar11) * 8;
      uVar11 = puVar10[1] << (uVar21 & 0xff) | *puVar10 << (uVar21 - 0x20 & 0xff) |
               *puVar10 >> ((8 - uVar11) * -8 + 0x20 & 0xff);
      goto LAB_0001299a;
    }
    uVar11 = *puVar10;
    uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
             uVar11 >> 0x18;
  }
  else {
    puVar10 = (uint *)((int)puVar10 + (uVar11 - 8));
LAB_00012998:
    uVar11 = puVar10[1];
LAB_0001299a:
    uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
             uVar11 >> 0x18;
  }
LAB_000129a8:
  local_2c[0] = (uint *)((int)*param_1 + uVar11);
  if ((local_2c[0] < (uint *)*param_1) || (puVar16 <= local_2c[0])) {
    return 0;
  }
  uVar11 = plist_array_get_size(param_1[9]);
  if (uVar11 < param_1[8] + 1) {
    while (uVar11 = plist_array_get_size(param_1[9]), uVar11 < param_1[8] + 1) {
      uVar17 = param_1[9];
      uVar3 = plist_new_uint(param_2,0);
      plist_array_append_item(uVar17,uVar3);
    }
  }
  else {
    uVar17 = param_1[9];
    uVar3 = plist_new_uint(param_2,0);
    plist_array_set_item(uVar17,uVar3,param_1[8]);
  }
  iVar14 = param_1[8];
  if (iVar14 != 0) {
    while (iVar14 = iVar14 + -1, -1 < iVar14) {
      uVar3 = plist_array_get_item(param_1[9],iVar14);
      uVar17 = plist_array_get_item(param_1[9],param_1[8]);
      iVar13 = plist_compare_node_value(uVar3,uVar17);
      if (iVar13 != 0) {
        return 0;
      }
    }
  }
  puVar10 = (uint *)param_1[7];
  param_1[8] = param_1[8] + 1;
  uVar11 = *local_2c[0];
  uVar12 = (uint)(byte)uVar11;
  uVar15 = uVar12 & 0xf;
  uVar21 = uVar12 & 0xf0;
  if (uVar15 == 0xf) {
    if (uVar21 != 0xa0) {
      if (uVar21 < 0xa1) {
        if (uVar21 == 0x60) goto LAB_00012ab2;
        bVar23 = (uVar12 & 0xe0) == 0x40;
      }
      else {
        bVar23 = (uVar12 & 0xe0) == 0xc0;
      }
      if (!bVar23) {
        uVar15 = 0xf;
        goto LAB_00012a72;
      }
    }
LAB_00012ab2:
    if ((*(byte *)((int)local_2c[0] + 1) & 0xf0) == 0x10) {
      uVar12 = *(byte *)((int)local_2c[0] + 1) & 0xf;
      puVar16 = (uint *)((int)local_2c[0] + 2);
      uVar15 = 1 << uVar12;
      puVar19 = (uint *)((int)puVar16 + uVar15);
      if (puVar19 <= puVar10) {
        if ((int)uVar15 < 9) {
          if (uVar12 == 3) goto LAB_00012ae4;
          if (uVar12 == 2) {
            uVar12 = *(uint *)((int)local_2c[0] + 2);
            uVar15 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                     uVar12 >> 0x18;
LAB_00012b5c:
            uVar12 = 0;
          }
          else {
            if ((uVar15 & 0xffff) == 2) {
              uVar15 = (*(ushort *)((int)local_2c[0] + 2) & 0xff) << 8 |
                       (uint)(*(ushort *)((int)local_2c[0] + 2) >> 8);
              goto LAB_00012b5c;
            }
            if ((uVar15 & 0xffff) == 1) {
              uVar15 = (uint)*(byte *)((int)local_2c[0] + 2);
              goto LAB_00012b5c;
            }
            uVar12 = *puVar16;
            uVar18 = (8 - uVar15) * 8;
            uVar20 = uVar12 << (uVar18 & 0xff);
            uVar12 = *(int *)((int)local_2c[0] + 6) << (uVar18 & 0xff) |
                     uVar12 << (uVar18 - 0x20 & 0xff) | uVar12 >> ((8 - uVar15) * -8 + 0x20 & 0xff);
            uVar15 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                     uVar12 >> 0x18;
            uVar12 = uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                     uVar20 >> 0x18;
          }
        }
        else {
          puVar16 = (uint *)((int)puVar16 + (uVar15 - 8));
LAB_00012ae4:
          uVar12 = *puVar16;
          uVar15 = puVar16[1];
          uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                   uVar12 >> 0x18;
          uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                   uVar15 >> 0x18;
        }
        local_2c[0] = puVar19;
        goto LAB_00012aee;
      }
    }
  }
  else {
LAB_00012a72:
    uVar12 = 0;
    local_2c[0] = (uint *)((int)local_2c[0] + 1);
LAB_00012aee:
    if (uVar21 == 0x50) {
      iVar14 = uVar12 + CARRY4((uint)local_2c[0],uVar15);
      if (!CARRY4(uVar12,(uint)CARRY4((uint)local_2c[0],uVar15))) {
        bVar23 = iVar14 == 0;
        if (iVar14 == 0) {
          bVar23 = (uint *)((int)local_2c[0] + uVar15) <= puVar10;
        }
        if (bVar23) {
          puVar10 = (uint *)plist_new_plist_data();
          puVar10[4] = 3;
          pvVar4 = malloc(uVar15 + 1);
          *puVar10 = (uint)pvVar4;
          if (pvVar4 == (void *)0x0) {
LAB_00012bee:
            uVar21 = 0;
            plist_free_data(puVar10);
            goto LAB_00012d72;
          }
          memcpy(pvVar4,local_2c[0],uVar15);
          *(undefined1 *)(*puVar10 + uVar15) = 0;
          sVar5 = strlen((char *)*puVar10);
          puVar10[2] = sVar5;
          puVar10[3] = 0;
          goto LAB_00012d6a;
        }
      }
    }
    else if (uVar21 < 0x51) {
      if (uVar21 == 0x20) {
        uVar11 = 1 << (uVar15 & 0xff);
        iVar14 = ((int)uVar11 >> 0x1f) + (uint)CARRY4((uint)local_2c[0],uVar11);
        bVar23 = iVar14 == 0;
        if (iVar14 == 0) {
          bVar23 = (uint *)((int)local_2c[0] + uVar11) <= puVar10;
        }
        if (bVar23) {
          uVar21 = FUN_00012788(local_2c,uVar15 & 0xff);
          goto LAB_00012d72;
        }
      }
      else if (uVar21 < 0x21) {
        if (((byte)uVar11 & 0xf0) == 0) {
          if (uVar12 == 0 && uVar15 == 8) {
            puVar10 = (uint *)plist_new_plist_data();
            puVar10[4] = uVar21;
            *(char *)puVar10 = (char)uVar21;
          }
          else {
            if (uVar12 != 0 || uVar15 != 9) goto LAB_00012d72;
            puVar10 = (uint *)plist_new_plist_data();
            puVar10[4] = uVar21;
            *(undefined1 *)puVar10 = 1;
          }
          puVar10[2] = 1;
          puVar10[3] = 0;
LAB_00012d6a:
          uVar21 = node_create(0,puVar10);
          goto LAB_00012d72;
        }
        if (uVar21 == 0x10) {
          uVar11 = 1 << (uVar15 & 0xff);
          iVar14 = ((int)uVar11 >> 0x1f) + (uint)CARRY4((uint)local_2c[0],uVar11);
          bVar23 = iVar14 == 0;
          if (iVar14 == 0) {
            bVar23 = (uint *)((int)local_2c[0] + uVar11) <= puVar10;
          }
          if (bVar23) {
            puVar10 = (uint *)plist_new_plist_data();
            uVar11 = 1 << (uVar15 & 0xff) & 0xff;
            if (uVar11 == 0x10) {
              puVar10[2] = 0x10;
              puVar10[3] = 0;
LAB_00012da0:
              puVar16 = (uint *)((uVar11 - 8) + (int)local_2c[0]);
LAB_00012da8:
              uVar21 = puVar16[1];
              uVar12 = *puVar16;
              uVar21 = uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8
                       | uVar21 >> 0x18;
              uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8
                       | uVar12 >> 0x18;
LAB_00012db0:
              *puVar10 = uVar21;
              puVar10[1] = uVar12;
              local_2c[0] = (uint *)((int)local_2c[0] + uVar11);
              puVar10[4] = 1;
              goto LAB_00012d6a;
            }
            if (0x10 < uVar11) goto LAB_00012b46;
            if (uVar11 == 4) {
LAB_00012d90:
              puVar10[2] = 8;
              puVar10[3] = 0;
              if (8 < uVar11) goto LAB_00012da0;
              puVar16 = local_2c[0];
              if (uVar11 == 8) goto LAB_00012da8;
              if (uVar11 == 4) {
                uVar21 = *local_2c[0];
                uVar21 = uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 |
                         (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18;
              }
              else if (uVar11 == 2) {
                uVar21 = ((ushort)*local_2c[0] & 0xff) << 8 |
                         (uint)(ushort)((ushort)*local_2c[0] >> 8);
              }
              else {
                if (uVar11 != 1) {
                  uVar12 = *local_2c[0];
                  uVar21 = (8 - uVar11) * 8;
                  uVar15 = local_2c[0][1] << (uVar21 & 0xff) | uVar12 << (uVar21 - 0x20 & 0xff) |
                           uVar12 >> ((8 - uVar11) * -8 + 0x20 & 0xff);
                  uVar12 = uVar12 << (uVar21 & 0xff);
                  uVar21 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                           (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18;
                  uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                           (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18;
                  goto LAB_00012db0;
                }
                uVar21 = (uint)(byte)*local_2c[0];
              }
              uVar12 = 0;
              goto LAB_00012db0;
            }
            if (uVar11 < 5) {
              if (uVar11 - 1 < 2) goto LAB_00012d90;
            }
            else if (uVar11 == 8) goto LAB_00012d90;
LAB_00012b46:
            free(puVar10);
          }
        }
      }
      else if (uVar21 == 0x30) {
        if ((uVar12 == 0 && uVar15 == 3) &&
           (local_2c[0] < (uint *)0xfffffff8 && local_2c[0] + 2 <= puVar10)) {
          uVar21 = FUN_00012788(local_2c,3);
          iVar14 = plist_get_data();
          *(undefined4 *)(iVar14 + 0x10) = 6;
          goto LAB_00012d72;
        }
      }
      else if (uVar21 == 0x40) {
        iVar14 = uVar12 + CARRY4((uint)local_2c[0],uVar15);
        if (!CARRY4(uVar12,(uint)CARRY4((uint)local_2c[0],uVar15))) {
          bVar23 = iVar14 == 0;
          if (iVar14 == 0) {
            bVar23 = (uint *)((int)local_2c[0] + uVar15) <= puVar10;
          }
          if (bVar23) {
            puVar10 = (uint *)plist_new_plist_data();
            puVar10[4] = 7;
            puVar10[2] = uVar15;
            puVar10[3] = uVar12;
            pvVar4 = malloc(uVar15);
            *puVar10 = (uint)pvVar4;
            if (pvVar4 == (void *)0x0) goto LAB_00012bee;
            memcpy(pvVar4,local_2c[0],uVar15);
            goto LAB_00012d6a;
          }
        }
      }
    }
    else if (uVar21 == 0xa0) {
LAB_0001305a:
      iVar14 = uVar12 + CARRY4((uint)local_2c[0],uVar15);
      uVar11 = 0;
      if (!CARRY4(uVar12,(uint)CARRY4((uint)local_2c[0],uVar15))) {
        bVar23 = iVar14 == 0;
        if (iVar14 == 0) {
          bVar23 = (uint *)((int)local_2c[0] + uVar15) <= puVar10;
        }
        if (bVar23) {
          iVar14 = plist_new_plist_data();
          *(undefined4 *)(iVar14 + 0x10) = 4;
          *(uint *)(iVar14 + 8) = uVar15;
          *(uint *)(iVar14 + 0xc) = uVar12;
          uVar21 = node_create(0,iVar14);
          uVar12 = 0;
          while( true ) {
            bVar23 = *(uint *)(iVar14 + 0xc) <= uVar11;
            if (uVar11 == *(uint *)(iVar14 + 0xc)) {
              bVar23 = *(uint *)(iVar14 + 8) <= uVar12;
            }
            if (bVar23) goto LAB_00012d72;
            uVar15 = (uint)*(byte *)(param_1 + 6);
            puVar10 = (uint *)((int)local_2c[0] + *(byte *)(param_1 + 6) * uVar12);
            if ((puVar10 < (uint *)*param_1) ||
               ((byte *)param_1[7] < (byte *)((int)puVar10 + uVar15))) break;
            if (uVar15 < 9) {
              if (uVar15 == 8) goto LAB_000130da;
              if (uVar15 == 4) {
                uVar15 = *puVar10;
                uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                         (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18;
LAB_00013114:
                uVar20 = 0;
              }
              else {
                if (uVar15 == 2) {
                  uVar15 = ((ushort)*puVar10 & 0xff) << 8 | (uint)(ushort)((ushort)*puVar10 >> 8);
                  goto LAB_00013114;
                }
                if (uVar15 == 1) {
                  uVar15 = (uint)(byte)*puVar10;
                  goto LAB_00013114;
                }
                uVar18 = *puVar10;
                uVar20 = (8 - uVar15) * 8;
                uVar15 = puVar10[1] << (uVar20 & 0xff) | uVar18 << (uVar20 - 0x20 & 0xff) |
                         uVar18 >> ((8 - uVar15) * -8 + 0x20 & 0xff);
                uVar18 = uVar18 << (uVar20 & 0xff);
                uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                         (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18;
                uVar20 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                         (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18;
              }
            }
            else {
              puVar10 = (uint *)((int)puVar10 + (uVar15 - 8));
LAB_000130da:
              uVar20 = *puVar10;
              uVar15 = puVar10[1];
              uVar20 = uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8
                       | uVar20 >> 0x18;
              uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8
                       | uVar15 >> 0x18;
            }
            bVar23 = (uint)param_1[5] <= uVar20;
            if (uVar20 == param_1[5]) {
              bVar23 = (uint)param_1[4] <= uVar15;
            }
            if ((bVar23) || (iVar13 = FUN_00012948(param_1,uVar15), iVar13 == 0)) break;
            node_attach(uVar21,iVar13);
            bVar23 = 0xfffffffe < uVar12;
            uVar12 = uVar12 + 1;
            uVar11 = uVar11 + bVar23;
          }
          goto LAB_000130ca;
        }
      }
    }
    else if (uVar21 < 0xa1) {
      if (uVar21 == 0x60) {
        uVar21 = uVar15 * 2;
        uVar11 = uVar12 * 2 + (uint)CARRY4(uVar15,uVar15);
        bVar23 = uVar12 <= uVar11;
        if (uVar11 == uVar12) {
          bVar23 = uVar15 <= uVar21;
        }
        if (bVar23) {
          iVar14 = uVar11 + CARRY4((uint)local_2c[0],uVar21);
          if (!CARRY4(uVar11,(uint)CARRY4((uint)local_2c[0],uVar21))) {
            bVar23 = iVar14 == 0;
            if (iVar14 == 0) {
              bVar23 = (uint *)((int)local_2c[0] + uVar21) <= puVar10;
            }
            if (bVar23) {
              puVar10 = (uint *)plist_new_plist_data();
              puVar10[4] = 3;
              pvVar4 = malloc(uVar15 << 1);
              if (pvVar4 != (void *)0x0) {
                for (uVar11 = 0; uVar15 != uVar11; uVar11 = uVar11 + 1) {
                  uVar1 = *(ushort *)((int)local_2c[0] + uVar11 * 2);
                  *(ushort *)((int)pvVar4 + uVar11 * 2) = uVar1 << 8 | uVar1 >> 8;
                }
                if ((uVar15 == 0) || (__ptr = malloc((uVar15 + 1) * 4), __ptr == (void *)0x0)) {
                  uVar11 = 0;
                  __ptr = (void *)0x0;
                }
                else {
                  iVar14 = 0;
                  bVar23 = false;
                  uVar21 = 0;
                  do {
                    uVar1 = *(ushort *)((int)pvVar4 + iVar14 * 2);
                    uVar12 = (uint)uVar1;
                    uVar11 = uVar21;
                    if ((uVar12 + 0x2800 & 0xffff) < 0x400) {
                      uVar20 = unaff_r10;
                      if (bVar23) {
LAB_00013002:
                        bVar23 = false;
                        uVar11 = uVar21;
                        unaff_r10 = uVar20;
                      }
                      else {
                        bVar23 = true;
                        unaff_r10 = (uVar12 & 0x3ff) * 0x400 + 0x10000;
                      }
                    }
                    else {
                      pbVar6 = (byte *)((int)__ptr + uVar21);
                      if ((uVar12 + 0x2400 & 0xffff) < 0x400) {
                        if (bVar23) {
                          uVar20 = unaff_r10 | uVar12 & 0x3ff;
                          *pbVar6 = (char)(unaff_r10 >> 0x12) - 0x10;
                          pbVar6[2] = (char)((unaff_r10 & 0xfff | uVar12 & 0x3ff) >> 6) + 0x80;
                          pbVar6[1] = (char)((unaff_r10 & 0x3ffff) >> 0xc) + 0x80;
                          iVar13 = uVar21 + 3;
                          uVar21 = uVar21 + 4;
                          *(byte *)((int)__ptr + iVar13) = ((byte)uVar20 & 0x3f) + 0x80;
                          goto LAB_00013002;
                        }
                      }
                      else {
                        uVar11 = uVar21 + 1;
                        pcVar22 = (char *)((int)__ptr + uVar11);
                        bVar2 = (byte)uVar1;
                        if (uVar12 < 0x800) {
                          if (uVar12 < 0x80) {
                            *pbVar6 = bVar2;
                          }
                          else {
                            *pbVar6 = (char)(uVar1 >> 6) - 0x40;
                            uVar11 = uVar21 + 2;
                            *pcVar22 = (bVar2 & 0x3f) + 0x80;
                          }
                        }
                        else {
                          *pbVar6 = (byte)(uVar1 >> 0xc) - 0x20;
                          *(char *)((int)__ptr + uVar11) = (char)((uVar12 & 0xfff) >> 6) + -0x80;
                          uVar11 = uVar21 + 3;
                          *(byte *)((int)__ptr + uVar21 + 2) = (bVar2 & 0x3f) + 0x80;
                        }
                      }
                    }
                    iVar14 = iVar14 + 1;
                    uVar21 = uVar11;
                  } while (iVar14 < (int)uVar15);
                  *(undefined1 *)((int)__ptr + uVar11) = 0;
                }
                free(pvVar4);
                if (__ptr == (void *)0x0) goto LAB_00012bee;
                *(undefined1 *)((int)__ptr + uVar11) = 0;
                puVar10[4] = 3;
                pvVar4 = realloc(__ptr,uVar11 + 1);
                puVar10[2] = uVar11;
                puVar10[3] = (int)uVar11 >> 0x1f;
                if (pvVar4 == (void *)0x0) {
                  pvVar4 = __ptr;
                }
                *puVar10 = (uint)pvVar4;
                goto LAB_00012d6a;
              }
              plist_free_data(puVar10);
            }
          }
        }
      }
      else if (uVar21 == 0x80) {
        iVar14 = ((uint *)0xfffffffe < local_2c[0]) + uVar12 +
                 (uint)CARRY4((uint)((int)local_2c[0] + 1),uVar15);
        bVar23 = iVar14 == 0;
        if (iVar14 == 0) {
          bVar23 = (byte *)((int)local_2c[0] + 1) + uVar15 <= puVar10;
        }
        if (bVar23) {
          puVar10 = (uint *)plist_new_plist_data();
          uVar11 = uVar15 + 1 & 0xff;
          if (uVar11 < 9) {
            puVar16 = local_2c[0];
            if (uVar11 == 8) goto LAB_00012c34;
            if (uVar11 == 4) {
              uVar21 = *local_2c[0];
              uVar21 = uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8
                       | uVar21 >> 0x18;
LAB_00013162:
              uVar12 = 0;
            }
            else {
              if (uVar11 == 2) {
                uVar21 = ((ushort)*local_2c[0] & 0xff) << 8 |
                         (uint)(ushort)((ushort)*local_2c[0] >> 8);
                goto LAB_00013162;
              }
              if (uVar11 == 1) {
                uVar21 = (uint)(byte)*local_2c[0];
                goto LAB_00013162;
              }
              uVar12 = *local_2c[0];
              uVar21 = (8 - uVar11) * 8;
              uVar15 = local_2c[0][1] << (uVar21 & 0xff) | uVar12 << (uVar21 - 0x20 & 0xff) |
                       uVar12 >> ((8 - uVar11) * -8 + 0x20 & 0xff);
              uVar12 = uVar12 << (uVar21 & 0xff);
              uVar21 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8
                       | uVar15 >> 0x18;
              uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8
                       | uVar12 >> 0x18;
            }
          }
          else {
            puVar16 = (uint *)((uVar11 - 8) + (int)local_2c[0]);
LAB_00012c34:
            uVar21 = *puVar16;
            uVar15 = puVar16[1];
            uVar12 = uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                     uVar21 >> 0x18;
            uVar21 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                     uVar15 >> 0x18;
          }
          *puVar10 = uVar21;
          puVar10[1] = uVar12;
          if (uVar12 != 0) goto LAB_00012b46;
          local_2c[0] = (uint *)((int)local_2c[0] + uVar11);
          puVar10[4] = 9;
          puVar10[2] = 8;
          puVar10[3] = 0;
          goto LAB_00012d6a;
        }
      }
    }
    else {
      if (uVar21 == 0xc0) goto LAB_0001305a;
      if (uVar21 == 0xd0) {
        iVar14 = uVar12 + CARRY4((uint)local_2c[0],uVar15);
        uStack_3c = 0;
        if (!CARRY4(uVar12,(uint)CARRY4((uint)local_2c[0],uVar15))) {
          bVar23 = iVar14 == 0;
          if (iVar14 == 0) {
            bVar23 = (uint *)((int)local_2c[0] + uVar15) <= puVar10;
          }
          if (bVar23) {
            iVar14 = plist_new_plist_data();
            *(undefined4 *)(iVar14 + 0x10) = 5;
            *(uint *)(iVar14 + 8) = uVar15;
            *(uint *)(iVar14 + 0xc) = uVar12;
            uVar21 = node_create(0,iVar14);
            local_40 = 0;
            do {
              bVar23 = *(uint *)(iVar14 + 0xc) <= uStack_3c;
              if (uStack_3c == *(uint *)(iVar14 + 0xc)) {
                bVar23 = *(uint *)(iVar14 + 8) <= local_40;
              }
              if (bVar23) goto LAB_00012d72;
              uVar11 = (uint)*(byte *)(param_1 + 6);
              puVar16 = (uint *)(*(byte *)(param_1 + 6) * local_40 + (int)local_2c[0]);
              puVar10 = (uint *)((local_40 + uVar15) * (uint)*(byte *)(param_1 + 6) +
                                (int)local_2c[0]);
              if ((((puVar16 < (uint *)*param_1) ||
                   ((byte *)param_1[7] < (byte *)((int)puVar16 + uVar11))) ||
                  (puVar10 < (uint *)*param_1)) ||
                 ((byte *)param_1[7] < (byte *)((int)puVar10 + uVar11))) goto LAB_000130ca;
              if (uVar11 < 9) {
                if (uVar11 == 8) goto LAB_00012d16;
                if (uVar11 == 4) {
                  uVar11 = *puVar16;
                  uVar20 = 0;
                  uVar12 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                           (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18;
LAB_000131c2:
                  uVar11 = *puVar10;
                  uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                           (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18;
                  goto LAB_000131c6;
                }
                if (uVar11 == 2) {
                  uVar20 = 0;
                  uVar12 = ((ushort)*puVar16 & 0xff) << 8 | (uint)(ushort)((ushort)*puVar16 >> 8);
LAB_000131d8:
                  uVar11 = ((ushort)*puVar10 & 0xff) << 8 | (uint)(ushort)((ushort)*puVar10 >> 8);
                  goto LAB_000131c6;
                }
                if (uVar11 == 1) {
                  uVar12 = (uint)(byte)*puVar16;
                  uVar20 = 0;
                  goto LAB_000131ea;
                }
                uVar20 = *puVar16;
                uVar12 = (8 - uVar11) * 8;
                uVar18 = puVar16[1] << (uVar12 & 0xff) | uVar20 << (uVar12 - 0x20 & 0xff) |
                         uVar20 >> ((8 - uVar11) * -8 + 0x20 & 0xff);
                uVar20 = uVar20 << (uVar12 & 0xff);
                uVar12 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                         (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18;
                uVar20 = uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                         (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18;
LAB_00013214:
                uVar18 = *puVar10;
                uVar9 = (8 - uVar11) * 8;
                uVar11 = puVar10[1] << (uVar9 & 0xff) | uVar18 << (uVar9 - 0x20 & 0xff) |
                         uVar18 >> ((8 - uVar11) * -8 + 0x20 & 0xff);
                uVar18 = uVar18 << (uVar9 & 0xff);
                uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                         (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18;
                uVar18 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                         (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18;
              }
              else {
                puVar16 = (uint *)((int)puVar16 + (uVar11 - 8));
LAB_00012d16:
                uVar12 = *puVar16;
                uVar18 = puVar16[1];
                uVar20 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                         (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18;
                uVar12 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                         (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18;
                if (uVar11 < 9) {
                  if (uVar11 != 8) {
                    if (uVar11 == 4) goto LAB_000131c2;
                    if (uVar11 == 2) goto LAB_000131d8;
                    if (uVar11 != 1) goto LAB_00013214;
LAB_000131ea:
                    uVar11 = (uint)(byte)*puVar10;
LAB_000131c6:
                    uVar18 = 0;
                    goto LAB_00013254;
                  }
                }
                else {
                  puVar10 = (uint *)((int)puVar10 + (uVar11 - 8));
                }
                uVar18 = *puVar10;
                uVar11 = puVar10[1];
                uVar18 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                         (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18;
                uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                         (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18;
              }
LAB_00013254:
              uVar9 = param_1[5];
              bVar23 = uVar9 <= uVar20;
              if (uVar20 == uVar9) {
                bVar23 = (uint)param_1[4] <= uVar12;
              }
              if (bVar23) goto LAB_000130ca;
              bVar23 = uVar9 <= uVar18;
              if (uVar18 == uVar9) {
                bVar23 = (uint)param_1[4] <= uVar11;
              }
              if ((bVar23) || (iVar13 = FUN_00012948(param_1,uVar12), iVar13 == 0))
              goto LAB_000130ca;
              iVar7 = plist_get_data();
              if (*(int *)(iVar7 + 0x10) != 3) goto LAB_00013288;
              iVar7 = plist_get_data(iVar13);
              *(undefined4 *)(iVar7 + 0x10) = 8;
              piVar8 = (int *)plist_get_data(iVar13);
              if ((*piVar8 == 0) || (iVar7 = FUN_00012948(param_1,uVar11), iVar7 == 0))
              goto LAB_00013288;
              node_attach(uVar21,iVar13);
              node_attach(uVar21,iVar7);
              bVar23 = 0xfffffffe < local_40;
              local_40 = local_40 + 1;
              uStack_3c = uStack_3c + bVar23;
            } while( true );
          }
        }
      }
    }
  }
LAB_00012abc:
  uVar21 = 0;
LAB_00012d72:
  param_1[8] = param_1[8] + -1;
  return uVar21;
LAB_00013288:
  plist_free(iVar13);
LAB_000130ca:
  plist_free(uVar21);
  goto LAB_00012abc;
}
