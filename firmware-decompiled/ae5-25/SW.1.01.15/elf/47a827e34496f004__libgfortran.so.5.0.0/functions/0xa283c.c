// 功能：实现 _gfortran_internal_pack：转换、编码或序列化数据；调用 FUN_000229a8、memcpy，操作全局量 LAB_00069424、LAB_0006933c，按多分支选择处理路径，包含循环遍历。
// 名称：_gfortran_internal_pack
// 地址：0xa283c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 * _gfortran_internal_pack(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  void *__src;
  void *pvVar11;
  undefined1 *puVar12;
  undefined2 *puVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  size_t __n;
  int *piVar17;
  int *piVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  uint *puVar26;
  int iVar27;
  bool bVar28;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  uint uStack_68;
  uint local_64 [16];

  puVar8 = (undefined4 *)*param_1;
  if (puVar8 != (undefined4 *)0x0) {
    __n = param_1[2];
    uVar9 = __n << 7 | (int)*(char *)((int)param_1 + 0x11) << 4;
    if (uVar9 == 0x230) {
      uVar9 = param_1[4];
      if (0 < (char)uVar9) {
        bVar28 = true;
        puVar8 = &uStack_e0;
        puVar26 = &uStack_68;
        piVar18 = &iStack_a4;
        uVar1 = 1;
        puVar5 = param_1;
        iVar21 = 0;
        while( true ) {
          uVar6 = puVar5[8];
          iVar22 = iVar21 + 1;
          uVar3 = puVar5[6];
          uVar14 = puVar5[7];
          puVar5 = puVar5 + 3;
          puVar8 = puVar8 + 1;
          *puVar8 = 0;
          iVar15 = (uVar6 + 1) - uVar14;
          piVar18 = piVar18 + 1;
          *piVar18 = iVar15;
          puVar26 = puVar26 + 1;
          *puVar26 = uVar3;
          if (iVar15 < 1) break;
          if (uVar3 != uVar1) {
            bVar28 = false;
          }
          uVar1 = iVar15 * uVar1;
          if ((char)uVar9 == iVar22) {
            if (!bVar28) {
              puVar8 = (undefined4 *)FUN_000229a8(uVar1,4);
              puVar16 = (undefined4 *)*param_1;
              if (puVar16 == (undefined4 *)0x0) {
                return puVar8;
              }
              puVar24 = puVar8;
              while( true ) {
                do {
                  local_dc[0] = local_dc[0] + 1;
                  puVar25 = puVar24 + 1;
                  *puVar24 = *puVar16;
                  puVar16 = puVar16 + local_64[0];
                  puVar24 = puVar25;
                } while (local_dc[0] != local_a0[0]);
                if (iVar22 == 1) break;
                piVar18 = local_dc;
                puVar26 = local_64;
                piVar17 = local_a0;
                iVar15 = local_64[0] * local_a0[0];
                iVar10 = 1;
                while( true ) {
                  puVar26 = puVar26 + 1;
                  piVar17 = piVar17 + 1;
                  piVar18 = piVar18 + 1;
                  uVar9 = *puVar26;
                  iVar27 = *piVar17;
                  iVar7 = *piVar18 + 1;
                  *piVar18 = iVar7;
                  puVar16 = puVar16 + (uVar9 - iVar15);
                  iVar15 = iVar7 * uVar9;
                  if (iVar7 != iVar27) break;
                  bVar28 = iVar21 == iVar10;
                  *piVar18 = 0;
                  iVar10 = iVar10 + 1;
                  if (bVar28) {
                    return puVar8;
                  }
                }
                local_dc[0] = 0;
              }
              return puVar8;
            }
            break;
          }
          iVar21 = iVar22;
        }
      }
      return (undefined4 *)*param_1;
    }
    if (uVar9 < 0x231) {
      if (uVar9 == 0x120) goto LAB_00069424;
      if (uVar9 < 0x121) {
        if (uVar9 == 0xa0) goto LAB_0006933c;
        if (uVar9 == 0x110) goto LAB_00069424;
        if (uVar9 == 0x90) goto LAB_0006933c;
      }
      else if ((uVar9 - 0x210 & 0xffffffe0) == 0) goto LAB_00069508;
    }
    else {
      if (uVar9 == 0x430) {
        uVar9 = param_1[4];
        if (0 < (char)uVar9) {
          bVar28 = true;
          puVar8 = &uStack_e0;
          puVar26 = &uStack_68;
          piVar18 = &iStack_a4;
          uVar1 = 1;
          puVar5 = param_1;
          iVar21 = 0;
          while( true ) {
            uVar6 = puVar5[8];
            iVar22 = iVar21 + 1;
            uVar3 = puVar5[6];
            uVar14 = puVar5[7];
            puVar5 = puVar5 + 3;
            puVar8 = puVar8 + 1;
            *puVar8 = 0;
            iVar15 = (uVar6 + 1) - uVar14;
            piVar18 = piVar18 + 1;
            *piVar18 = iVar15;
            puVar26 = puVar26 + 1;
            *puVar26 = uVar3;
            if (iVar15 < 1) break;
            if (uVar3 != uVar1) {
              bVar28 = false;
            }
            uVar1 = iVar15 * uVar1;
            if ((char)uVar9 == iVar22) {
              if (!bVar28) {
                puVar8 = (undefined4 *)FUN_000229a8(uVar1,8);
                puVar16 = (undefined4 *)*param_1;
                if (puVar16 == (undefined4 *)0x0) {
                  return puVar8;
                }
                puVar24 = puVar8;
                while( true ) {
                  do {
                    local_dc[0] = local_dc[0] + 1;
                    uVar2 = *puVar16;
                    uVar4 = puVar16[1];
                    puVar16 = puVar16 + local_64[0] * 2;
                    puVar25 = puVar24 + 2;
                    *puVar24 = uVar2;
                    puVar24[1] = uVar4;
                    puVar24 = puVar25;
                  } while (local_dc[0] != local_a0[0]);
                  if (iVar22 == 1) break;
                  piVar18 = local_dc;
                  puVar26 = local_64;
                  piVar17 = local_a0;
                  iVar15 = local_64[0] * local_a0[0];
                  iVar10 = 1;
                  while( true ) {
                    puVar26 = puVar26 + 1;
                    piVar17 = piVar17 + 1;
                    piVar18 = piVar18 + 1;
                    uVar9 = *puVar26;
                    iVar27 = *piVar17;
                    iVar7 = *piVar18 + 1;
                    *piVar18 = iVar7;
                    puVar16 = puVar16 + (uVar9 - iVar15) * 2;
                    iVar15 = iVar7 * uVar9;
                    if (iVar7 != iVar27) break;
                    bVar28 = iVar21 == iVar10;
                    *piVar18 = 0;
                    iVar10 = iVar10 + 1;
                    if (bVar28) {
                      return puVar8;
                    }
                  }
                  local_dc[0] = 0;
                }
                return puVar8;
              }
              break;
            }
            iVar21 = iVar22;
          }
        }
        return (undefined4 *)*param_1;
      }
      if (uVar9 < 0x431) {
        if ((uVar9 - 0x410 & 0xffffffe0) == 0) goto LAB_000695ec;
      }
      else {
        if (uVar9 == 0x440) {
          uVar9 = param_1[4];
          if (0 < (char)uVar9) {
            bVar28 = true;
            puVar8 = &uStack_e0;
            puVar26 = &uStack_68;
            piVar18 = &iStack_a4;
            uVar1 = 1;
            puVar5 = param_1;
            iVar21 = 0;
            while( true ) {
              uVar6 = puVar5[8];
              iVar22 = iVar21 + 1;
              uVar3 = puVar5[6];
              uVar14 = puVar5[7];
              puVar5 = puVar5 + 3;
              puVar8 = puVar8 + 1;
              *puVar8 = 0;
              iVar15 = (uVar6 + 1) - uVar14;
              piVar18 = piVar18 + 1;
              *piVar18 = iVar15;
              puVar26 = puVar26 + 1;
              *puVar26 = uVar3;
              if (iVar15 < 1) break;
              if (uVar3 != uVar1) {
                bVar28 = false;
              }
              uVar1 = iVar15 * uVar1;
              if ((char)uVar9 == iVar22) {
                if (!bVar28) {
                  puVar8 = (undefined4 *)FUN_000229a8(uVar1,8);
                  puVar16 = (undefined4 *)*param_1;
                  if (puVar16 == (undefined4 *)0x0) {
                    return puVar8;
                  }
                  puVar24 = puVar8;
                  while( true ) {
                    do {
                      uVar2 = puVar16[1];
                      local_dc[0] = local_dc[0] + 1;
                      puVar25 = puVar24 + 2;
                      *puVar24 = *puVar16;
                      puVar16 = puVar16 + local_64[0] * 2;
                      puVar24[1] = uVar2;
                      puVar24 = puVar25;
                    } while (local_dc[0] != local_a0[0]);
                    if (iVar22 == 1) break;
                    piVar18 = local_dc;
                    puVar26 = local_64;
                    piVar17 = local_a0;
                    iVar15 = local_64[0] * local_a0[0];
                    iVar10 = 1;
                    while( true ) {
                      puVar26 = puVar26 + 1;
                      piVar17 = piVar17 + 1;
                      piVar18 = piVar18 + 1;
                      uVar9 = *puVar26;
                      iVar27 = *piVar17;
                      iVar7 = *piVar18 + 1;
                      *piVar18 = iVar7;
                      puVar16 = puVar16 + (uVar9 - iVar15) * 2;
                      iVar15 = iVar7 * uVar9;
                      if (iVar7 != iVar27) break;
                      bVar28 = iVar21 == iVar10;
                      *piVar18 = 0;
                      iVar10 = iVar10 + 1;
                      if (bVar28) {
                        return puVar8;
                      }
                    }
                    local_dc[0] = 0;
                  }
                  return puVar8;
                }
                break;
              }
              iVar21 = iVar22;
            }
          }
          return (undefined4 *)*param_1;
        }
        if (uVar9 == 0x840) {
          uVar9 = param_1[4];
          if (0 < (char)uVar9) {
            bVar28 = true;
            puVar8 = &uStack_e0;
            puVar26 = &uStack_68;
            piVar18 = &iStack_a4;
            uVar1 = 1;
            puVar5 = param_1;
            iVar21 = 0;
            while( true ) {
              uVar6 = puVar5[8];
              iVar22 = iVar21 + 1;
              uVar3 = puVar5[6];
              uVar14 = puVar5[7];
              puVar5 = puVar5 + 3;
              puVar8 = puVar8 + 1;
              *puVar8 = 0;
              iVar15 = (uVar6 + 1) - uVar14;
              piVar18 = piVar18 + 1;
              *piVar18 = iVar15;
              puVar26 = puVar26 + 1;
              *puVar26 = uVar3;
              if (iVar15 < 1) break;
              if (uVar3 != uVar1) {
                bVar28 = false;
              }
              uVar1 = iVar15 * uVar1;
              if ((char)uVar9 == iVar22) {
                if (!bVar28) {
                  puVar8 = (undefined4 *)FUN_000229a8(uVar1,0x10);
                  puVar16 = (undefined4 *)*param_1;
                  if (puVar16 == (undefined4 *)0x0) {
                    return puVar8;
                  }
                  puVar24 = puVar8;
                  while( true ) {
                    do {
                      local_dc[0] = local_dc[0] + 1;
                      uVar19 = *puVar16;
                      uVar20 = puVar16[1];
                      uVar2 = puVar16[2];
                      uVar4 = puVar16[3];
                      puVar16 = puVar16 + local_64[0] * 4;
                      puVar25 = puVar24 + 4;
                      *puVar24 = uVar19;
                      puVar24[1] = uVar20;
                      puVar24[2] = uVar2;
                      puVar24[3] = uVar4;
                      puVar24 = puVar25;
                    } while (local_dc[0] != local_a0[0]);
                    if (iVar22 == 1) break;
                    piVar18 = local_dc;
                    puVar26 = local_64;
                    piVar17 = local_a0;
                    iVar15 = local_64[0] * local_a0[0];
                    iVar10 = 1;
                    while( true ) {
                      puVar26 = puVar26 + 1;
                      piVar17 = piVar17 + 1;
                      piVar18 = piVar18 + 1;
                      uVar9 = *puVar26;
                      iVar27 = *piVar17;
                      iVar7 = *piVar18 + 1;
                      *piVar18 = iVar7;
                      puVar16 = puVar16 + (uVar9 - iVar15) * 4;
                      iVar15 = iVar7 * uVar9;
                      if (iVar7 != iVar27) break;
                      bVar28 = iVar21 == iVar10;
                      *piVar18 = 0;
                      iVar10 = iVar10 + 1;
                      if (bVar28) {
                        return puVar8;
                      }
                    }
                    local_dc[0] = 0;
                  }
                  return puVar8;
                }
                break;
              }
              iVar21 = iVar22;
            }
          }
          return (undefined4 *)*param_1;
        }
      }
    }
    switch(__n) {
    case 1:
LAB_0006933c:
      uVar9 = param_1[4];
      if (0 < (char)uVar9) {
        bVar28 = true;
        puVar8 = &uStack_e0;
        puVar26 = &uStack_68;
        piVar18 = &iStack_a4;
        uVar1 = 1;
        puVar5 = param_1;
        iVar21 = 0;
        while( true ) {
          uVar6 = puVar5[8];
          iVar22 = iVar21 + 1;
          uVar3 = puVar5[6];
          uVar14 = puVar5[7];
          puVar5 = puVar5 + 3;
          puVar8 = puVar8 + 1;
          *puVar8 = 0;
          iVar15 = (uVar6 + 1) - uVar14;
          piVar18 = piVar18 + 1;
          *piVar18 = iVar15;
          puVar26 = puVar26 + 1;
          *puVar26 = uVar3;
          if (iVar15 < 1) break;
          if (uVar3 != uVar1) {
            bVar28 = false;
          }
          uVar1 = iVar15 * uVar1;
          if ((char)uVar9 == iVar22) {
            if (!bVar28) {
              puVar8 = (undefined4 *)FUN_000229a8(uVar1,1);
              puVar12 = (undefined1 *)*param_1;
              if (puVar12 == (undefined1 *)0x0) {
                return puVar8;
              }
              puVar16 = puVar8;
              while( true ) {
                do {
                  local_dc[0] = local_dc[0] + 1;
                  puVar24 = (undefined4 *)((int)puVar16 + 1);
                  *(undefined1 *)puVar16 = *puVar12;
                  puVar12 = puVar12 + local_64[0];
                  puVar16 = puVar24;
                } while (local_dc[0] != local_a0[0]);
                if (iVar22 == 1) break;
                piVar18 = local_dc;
                puVar26 = local_64;
                piVar17 = local_a0;
                iVar15 = local_64[0] * local_a0[0];
                iVar10 = 1;
                while( true ) {
                  puVar26 = puVar26 + 1;
                  piVar17 = piVar17 + 1;
                  piVar18 = piVar18 + 1;
                  iVar27 = *piVar17;
                  iVar7 = *piVar18 + 1;
                  uVar9 = *puVar26;
                  *piVar18 = iVar7;
                  puVar12 = puVar12 + (uVar9 - iVar15);
                  iVar15 = iVar7 * uVar9;
                  if (iVar7 != iVar27) break;
                  bVar28 = iVar21 == iVar10;
                  *piVar18 = 0;
                  iVar10 = iVar10 + 1;
                  if (bVar28) {
                    return puVar8;
                  }
                }
                local_dc[0] = 0;
              }
              return puVar8;
            }
            break;
          }
          iVar21 = iVar22;
        }
      }
      return (undefined4 *)*param_1;
    case 2:
      if (-1 < (int)puVar8 << 0x1f) {
LAB_00069424:
        uVar9 = param_1[4];
        if (0 < (char)uVar9) {
          bVar28 = true;
          puVar8 = &uStack_e0;
          puVar26 = &uStack_68;
          piVar18 = &iStack_a4;
          uVar1 = 1;
          puVar5 = param_1;
          iVar21 = 0;
          while( true ) {
            uVar6 = puVar5[8];
            iVar22 = iVar21 + 1;
            uVar3 = puVar5[6];
            uVar14 = puVar5[7];
            puVar5 = puVar5 + 3;
            puVar8 = puVar8 + 1;
            *puVar8 = 0;
            iVar15 = (uVar6 + 1) - uVar14;
            piVar18 = piVar18 + 1;
            *piVar18 = iVar15;
            puVar26 = puVar26 + 1;
            *puVar26 = uVar3;
            if (iVar15 < 1) break;
            if (uVar3 != uVar1) {
              bVar28 = false;
            }
            uVar1 = iVar15 * uVar1;
            if ((char)uVar9 == iVar22) {
              if (!bVar28) {
                puVar8 = (undefined4 *)FUN_000229a8(uVar1,2);
                puVar13 = (undefined2 *)*param_1;
                if (puVar13 == (undefined2 *)0x0) {
                  return puVar8;
                }
                puVar16 = puVar8;
                while( true ) {
                  do {
                    local_dc[0] = local_dc[0] + 1;
                    puVar24 = (undefined4 *)((int)puVar16 + 2);
                    *(undefined2 *)puVar16 = *puVar13;
                    puVar13 = puVar13 + local_64[0];
                    puVar16 = puVar24;
                  } while (local_dc[0] != local_a0[0]);
                  if (iVar22 == 1) break;
                  piVar18 = local_dc;
                  puVar26 = local_64;
                  piVar17 = local_a0;
                  iVar15 = local_64[0] * local_a0[0];
                  iVar10 = 1;
                  while( true ) {
                    puVar26 = puVar26 + 1;
                    piVar17 = piVar17 + 1;
                    piVar18 = piVar18 + 1;
                    uVar9 = *puVar26;
                    iVar27 = *piVar17;
                    iVar7 = *piVar18 + 1;
                    *piVar18 = iVar7;
                    puVar13 = puVar13 + (uVar9 - iVar15);
                    iVar15 = iVar7 * uVar9;
                    if (iVar7 != iVar27) break;
                    bVar28 = iVar21 == iVar10;
                    *piVar18 = 0;
                    iVar10 = iVar10 + 1;
                    if (bVar28) {
                      return puVar8;
                    }
                  }
                  local_dc[0] = 0;
                }
                return puVar8;
              }
              break;
            }
            iVar21 = iVar22;
          }
        }
        return (undefined4 *)*param_1;
      }
      break;
    case 4:
      if (((uint)puVar8 & 3) == 0) {
LAB_00069508:
        uVar9 = param_1[4];
        if (0 < (char)uVar9) {
          bVar28 = true;
          puVar8 = &uStack_e0;
          puVar26 = &uStack_68;
          piVar18 = &iStack_a4;
          uVar1 = 1;
          puVar5 = param_1;
          iVar21 = 0;
          while( true ) {
            uVar6 = puVar5[8];
            iVar22 = iVar21 + 1;
            uVar3 = puVar5[6];
            uVar14 = puVar5[7];
            puVar5 = puVar5 + 3;
            puVar8 = puVar8 + 1;
            *puVar8 = 0;
            iVar15 = (uVar6 + 1) - uVar14;
            piVar18 = piVar18 + 1;
            *piVar18 = iVar15;
            puVar26 = puVar26 + 1;
            *puVar26 = uVar3;
            if (iVar15 < 1) break;
            if (uVar3 != uVar1) {
              bVar28 = false;
            }
            uVar1 = iVar15 * uVar1;
            if ((char)uVar9 == iVar22) {
              if (!bVar28) {
                puVar8 = (undefined4 *)FUN_000229a8(uVar1,4);
                puVar16 = (undefined4 *)*param_1;
                if (puVar16 == (undefined4 *)0x0) {
                  return puVar8;
                }
                puVar24 = puVar8;
                while( true ) {
                  do {
                    local_dc[0] = local_dc[0] + 1;
                    puVar25 = puVar24 + 1;
                    *puVar24 = *puVar16;
                    puVar16 = puVar16 + local_64[0];
                    puVar24 = puVar25;
                  } while (local_dc[0] != local_a0[0]);
                  if (iVar22 == 1) break;
                  piVar18 = local_dc;
                  puVar26 = local_64;
                  piVar17 = local_a0;
                  iVar15 = local_64[0] * local_a0[0];
                  iVar10 = 1;
                  while( true ) {
                    puVar26 = puVar26 + 1;
                    piVar17 = piVar17 + 1;
                    piVar18 = piVar18 + 1;
                    uVar9 = *puVar26;
                    iVar27 = *piVar17;
                    iVar7 = *piVar18 + 1;
                    *piVar18 = iVar7;
                    puVar16 = puVar16 + (uVar9 - iVar15);
                    iVar15 = iVar7 * uVar9;
                    if (iVar7 != iVar27) break;
                    bVar28 = iVar21 == iVar10;
                    *piVar18 = 0;
                    iVar10 = iVar10 + 1;
                    if (bVar28) {
                      return puVar8;
                    }
                  }
                  local_dc[0] = 0;
                }
                return puVar8;
              }
              break;
            }
            iVar21 = iVar22;
          }
        }
        return (undefined4 *)*param_1;
      }
      break;
    case 8:
      if (((uint)puVar8 & 7) == 0) {
LAB_000695ec:
        uVar9 = param_1[4];
        if (0 < (char)uVar9) {
          bVar28 = true;
          puVar8 = &uStack_e0;
          puVar26 = &uStack_68;
          piVar18 = &iStack_a4;
          uVar1 = 1;
          puVar5 = param_1;
          iVar21 = 0;
          while( true ) {
            uVar6 = puVar5[8];
            iVar22 = iVar21 + 1;
            uVar3 = puVar5[6];
            uVar14 = puVar5[7];
            puVar5 = puVar5 + 3;
            puVar8 = puVar8 + 1;
            *puVar8 = 0;
            iVar15 = (uVar6 + 1) - uVar14;
            piVar18 = piVar18 + 1;
            *piVar18 = iVar15;
            puVar26 = puVar26 + 1;
            *puVar26 = uVar3;
            if (iVar15 < 1) break;
            if (uVar3 != uVar1) {
              bVar28 = false;
            }
            uVar1 = iVar15 * uVar1;
            if ((char)uVar9 == iVar22) {
              if (!bVar28) {
                puVar8 = (undefined4 *)FUN_000229a8(uVar1,8);
                puVar16 = (undefined4 *)*param_1;
                if (puVar16 == (undefined4 *)0x0) {
                  return puVar8;
                }
                puVar24 = puVar8;
                while( true ) {
                  do {
                    local_dc[0] = local_dc[0] + 1;
                    uVar2 = *puVar16;
                    uVar4 = puVar16[1];
                    puVar16 = puVar16 + local_64[0] * 2;
                    puVar25 = puVar24 + 2;
                    *puVar24 = uVar2;
                    puVar24[1] = uVar4;
                    puVar24 = puVar25;
                  } while (local_dc[0] != local_a0[0]);
                  if (iVar22 == 1) break;
                  piVar18 = local_dc;
                  puVar26 = local_64;
                  piVar17 = local_a0;
                  iVar15 = local_64[0] * local_a0[0];
                  iVar10 = 1;
                  while( true ) {
                    puVar26 = puVar26 + 1;
                    piVar17 = piVar17 + 1;
                    piVar18 = piVar18 + 1;
                    uVar9 = *puVar26;
                    iVar27 = *piVar17;
                    iVar7 = *piVar18 + 1;
                    *piVar18 = iVar7;
                    puVar16 = puVar16 + (uVar9 - iVar15) * 2;
                    iVar15 = iVar7 * uVar9;
                    if (iVar7 != iVar27) break;
                    bVar28 = iVar21 == iVar10;
                    *piVar18 = 0;
                    iVar10 = iVar10 + 1;
                    if (bVar28) {
                      return puVar8;
                    }
                  }
                  local_dc[0] = 0;
                }
                return puVar8;
              }
              break;
            }
            iVar21 = iVar22;
          }
        }
        return (undefined4 *)*param_1;
      }
    }
    uVar9 = param_1[4];
    if (0 < (char)uVar9) {
      bVar28 = true;
      puVar16 = &uStack_e0;
      puVar26 = &uStack_68;
      piVar18 = &iStack_a4;
      uVar1 = 1;
      puVar5 = param_1;
      iVar21 = 0;
      while( true ) {
        uVar3 = puVar5[8];
        iVar22 = iVar21 + 1;
        uVar6 = puVar5[6];
        uVar14 = puVar5[7];
        puVar5 = puVar5 + 3;
        puVar16 = puVar16 + 1;
        *puVar16 = 0;
        iVar15 = (uVar3 + 1) - uVar14;
        piVar18 = piVar18 + 1;
        *piVar18 = iVar15;
        puVar26 = puVar26 + 1;
        *puVar26 = uVar6;
        if (iVar15 < 1) break;
        if (uVar6 != uVar1) {
          bVar28 = false;
        }
        uVar1 = iVar15 * uVar1;
        if ((char)uVar9 == iVar22) {
          if (bVar28) {
            return puVar8;
          }
          puVar8 = (undefined4 *)FUN_000229a8(uVar1,__n);
          if ((void *)*param_1 == (void *)0x0) {
            return puVar8;
          }
          __src = (void *)*param_1;
          iVar15 = local_dc[0];
          puVar16 = puVar8;
          while( true ) {
            do {
              pvVar11 = (void *)((int)__src + __n * local_64[0]);
              memcpy(puVar16,__src,__n);
              iVar15 = iVar15 + 1;
              puVar16 = (undefined4 *)((int)puVar16 + __n);
              __src = pvVar11;
            } while (iVar15 != local_a0[0]);
            if (iVar22 == 1) break;
            piVar18 = local_dc;
            piVar17 = local_a0;
            iVar10 = 1;
            iVar15 = local_a0[0] * local_64[0];
            while( true ) {
              piVar17 = piVar17 + 1;
              piVar18 = piVar18 + 1;
              iVar23 = __n * iVar15;
              iVar27 = *piVar17;
              iVar7 = *piVar18 + 1;
              uVar9 = local_64[iVar10];
              *piVar18 = iVar7;
              iVar15 = iVar7 * uVar9;
              pvVar11 = (void *)((int)pvVar11 + (__n * uVar9 - iVar23));
              if (iVar7 != iVar27) break;
              bVar28 = iVar21 == iVar10;
              *piVar18 = 0;
              iVar10 = iVar10 + 1;
              if (bVar28) {
                return puVar8;
              }
            }
            iVar15 = 0;
            __src = pvVar11;
          }
          return puVar8;
        }
        iVar21 = iVar22;
      }
    }
  }
  return puVar8;
}
