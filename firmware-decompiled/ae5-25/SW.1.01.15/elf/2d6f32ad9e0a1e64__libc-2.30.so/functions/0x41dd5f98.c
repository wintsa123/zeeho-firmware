// 功能：内部函数：中止执行流程或报告断言失败；调用 wcscmp、__assert_fail、__alignof__、FUN_41d92658，使用字符串 "((uintptr_t) table) % __alignof__ (table[0]) …"，并访问全局量 LAB_41dd6002，根据条件分支处理。
// 名称：FUN_41dd5f98
// 地址：0x41dd5f98
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_41dd5f98(undefined4 param_1,wchar_t *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  wchar_t wVar4;
  wchar_t *pwVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  wchar_t *pwVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint *puVar21;
  wchar_t *pwVar22;
  wchar_t *pwVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uStack_b8;
  uint uStack_b4;
  int iStack_a0;
  wchar_t *pwStack_9c;
  uint uStack_98;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  wchar_t *pwStack_78;
  uint uStack_74;
  uint uStack_70;
  int iStack_6c;
  wchar_t *pwStack_68;
  wchar_t *pwStack_64;
  wchar_t *pwStack_60;
  wchar_t *pwStack_54;
  uint uStack_50;

  iVar12 = *(int *)(param_3 + 0xc);
  iVar18 = *(int *)(iVar12 + 0x24);
  if (iVar18 == 0) {
    iVar12 = wcscmp(param_2,param_2);
    return iVar12;
  }
  if ((*param_2 == L'\0') || (*param_2 == L'\0')) {
    uVar8 = (uint)(*param_2 != L'\0');
    if (*param_2 == L'\0') {
      iVar12 = -uVar8;
    }
    else {
      iVar12 = 1 - uVar8;
    }
    return iVar12;
  }
  iVar7 = *(int *)(iVar12 + 0x28);
  uVar19 = *(uint *)(iVar12 + 0x48);
  uVar8 = *(uint *)(iVar12 + 0x4c);
  uVar9 = *(uint *)(iVar12 + 0x50);
  uVar13 = *(uint *)(iVar12 + 0x54);
  if ((uVar19 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("((uintptr_t) table) % __alignof__ (table[0]) == 0","../string/strcoll_l.c",0x120,
                  "__wcscoll_l");
  }
  if ((uVar8 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("((uintptr_t) weights) % __alignof__ (weights[0]) == 0","../string/strcoll_l.c",
                  0x121,"__wcscoll_l");
  }
  if ((uVar9 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("((uintptr_t) extra) % __alignof__ (extra[0]) == 0","../string/strcoll_l.c",0x122,
                  "__wcscoll_l");
  }
  if ((uVar13 & 3) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("((uintptr_t) indirect) % __alignof__ (indirect[0]) == 0","../string/strcoll_l.c",
                  0x123,"__wcscoll_l");
  }
  iStack_a0 = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_50 = 0;
LAB_41dd6002:
  iVar12 = iVar7 + iStack_a0;
  uStack_8c = 0xffffffff;
  iStack_6c = 0;
  uStack_b8 = 0xffffffff;
  uVar27 = 0;
  bVar1 = *(byte *)(iVar12 + iVar18 * uStack_50);
  uVar24 = 0;
  uStack_90 = 0xffffffff;
  uStack_b4 = 0xffffffff;
  uStack_80 = 0;
  uStack_7c = 0;
  pwStack_78 = (wchar_t *)0x0;
  pwStack_60 = param_2;
  pwStack_54 = param_2;
  do {
    if (iStack_6c == 0) {
      pwStack_9c = pwStack_60;
      uStack_98 = 0;
      do {
        uStack_98 = uStack_98 + 1;
        if (uStack_90 == 0xffffffff) {
          wVar4 = *pwStack_60;
          uVar28 = uVar27;
          uVar25 = uVar27;
          uVar29 = uStack_88;
          while( true ) {
            uVar17 = uVar29;
            uVar27 = uVar25;
            uVar3 = uStack_7c;
            if (wVar4 == L'\0') break;
            pwVar23 = pwStack_60 + 1;
            uVar6 = FUN_41d92658(uVar19);
            if ((int)uVar6 < 0) {
              puVar21 = (uint *)(uVar9 + uVar6 * -4);
LAB_41dd63a2:
              do {
                uVar27 = puVar21[1];
                uVar6 = *puVar21;
                while (-1 < (int)uVar6) {
                  uVar28 = uVar27;
                  if (0xfffffffd < uVar27) {
                    uVar28 = 0xfffffffe;
                  }
                  if (uVar27 == 0) {
LAB_41dd64ba:
                    pwVar23 = pwVar23 + uVar27;
                    goto joined_r0x41dd64cc;
                  }
                  pwVar22 = (wchar_t *)(puVar21 + 1);
                  uVar17 = 0;
                  pwVar11 = pwStack_60;
                  do {
                    pwVar22 = pwVar22 + 1;
                    pwVar11 = pwVar11 + 1;
                    if (*pwVar22 != *pwVar11) break;
                    uVar17 = uVar17 + 1;
                  } while (uVar17 < uVar28);
                  if (uVar27 == uVar17) goto LAB_41dd64ba;
                  puVar21 = puVar21 + uVar27 + 2;
                  uVar27 = puVar21[1];
                  uVar6 = *puVar21;
                }
                if (uVar27 != 1) {
                  pwVar22 = (wchar_t *)(puVar21 + 1);
                  iVar14 = 0;
                  pwVar11 = pwStack_60;
                  do {
                    pwVar22 = pwVar22 + 1;
                    pwVar11 = pwVar11 + 1;
                    if (*pwVar22 != *pwVar11) goto LAB_41dd6410;
                    iVar14 = iVar14 + 1;
                  } while (uVar27 - 1 != iVar14);
                }
                pwVar22 = (wchar_t *)(puVar21 + uVar27 + 0x40000001);
                wVar4 = pwVar23[uVar27 + 0x3fffffff];
                if (wVar4 < *pwVar22) {
LAB_41dd6410:
                  puVar21 = puVar21 + uVar27 * 2 + 2;
                  goto LAB_41dd63a2;
                }
                puVar21 = puVar21 + uVar27 * 2 + 2;
              } while ((int)puVar21[-1] < wVar4);
              uVar6 = *(uint *)(uVar13 + ((wVar4 - *pwVar22) - uVar6) * 4);
              pwVar23 = pwVar23 + uVar27;
            }
joined_r0x41dd64cc:
            pwStack_60 = pwVar23;
            if (uVar29 == 0) {
              uStack_50 = uVar6 >> 0x18;
            }
            uStack_7c = uVar29 + 1;
            uVar17 = uStack_7c;
            uVar27 = uVar6 & 0xffffff;
            uVar28 = uVar25;
            uVar3 = uVar29;
            if (-1 < (int)((uint)*(byte *)(iVar12 + iVar18 * (uVar6 >> 0x18)) << 0x1e)) break;
            wVar4 = *pwStack_60;
            uVar25 = uVar6 & 0xffffff;
            uVar29 = uStack_7c;
          }
          uStack_7c = uVar3;
          if (uStack_88 < uStack_7c) {
            if (uStack_7c < uVar17) {
              uStack_b4 = uStack_7c - 1;
              uStack_70 = uVar27;
              if (uStack_b4 <= uStack_88) {
                pwStack_68 = pwStack_9c;
                uStack_90 = uStack_88;
                pwStack_9c = pwStack_60;
                uStack_88 = uVar17;
                goto LAB_41dd6076;
              }
            }
            else {
              uVar28 = uVar27;
              uStack_b4 = uStack_7c;
            }
            pwStack_68 = pwStack_9c;
            uStack_90 = uStack_88;
            uStack_b4 = uStack_b4 - 1;
            pwStack_9c = pwStack_60;
            uStack_88 = uVar17;
          }
          else {
            if (uStack_7c == uVar17 || uStack_7c < uStack_88) {
              iStack_6c = 0;
              uStack_90 = uStack_88;
              uStack_88 = uVar17;
              break;
            }
            uVar28 = uVar27;
            uStack_88 = uVar17;
          }
        }
        else if (uStack_b4 == uStack_90) {
          if (uStack_88 <= uStack_7c) {
            uVar27 = 0;
            iStack_6c = 0;
            break;
          }
          uStack_90 = 0xffffffff;
          uVar28 = uStack_70;
        }
        else {
          if (uStack_90 < uStack_b4) {
            pwVar23 = pwStack_68;
            uVar28 = uStack_90;
            do {
              pwVar22 = pwVar23 + 1;
              uVar27 = FUN_41d92658(uVar19,*pwVar23);
              if ((int)uVar27 < 0) {
                puVar21 = (uint *)(uVar9 + uVar27 * -4);
LAB_41dd62a6:
                do {
                  uVar25 = puVar21[1];
                  uVar27 = *puVar21;
                  while (-1 < (int)uVar27) {
                    uVar29 = uVar25;
                    if (0xfffffffd < uVar25) {
                      uVar29 = 0xfffffffe;
                    }
                    if (uVar25 == 0) {
LAB_41dd6370:
                      pwVar22 = pwVar22 + uVar25;
                      goto LAB_41dd6358;
                    }
                    pwVar11 = (wchar_t *)(puVar21 + 1);
                    uVar17 = 0;
                    pwVar5 = pwVar23;
                    do {
                      pwVar11 = pwVar11 + 1;
                      pwVar5 = pwVar5 + 1;
                      if (*pwVar11 != *pwVar5) break;
                      uVar17 = uVar17 + 1;
                    } while (uVar17 < uVar29);
                    if (uVar25 == uVar17) goto LAB_41dd6370;
                    puVar21 = puVar21 + uVar25 + 2;
                    uVar25 = puVar21[1];
                    uVar27 = *puVar21;
                  }
                  if (uVar25 != 1) {
                    pwVar11 = (wchar_t *)(puVar21 + 1);
                    iVar14 = 0;
                    pwVar5 = pwVar23;
                    do {
                      pwVar11 = pwVar11 + 1;
                      pwVar5 = pwVar5 + 1;
                      if (*pwVar11 != *pwVar5) goto LAB_41dd631a;
                      iVar14 = iVar14 + 1;
                    } while (iVar14 != uVar25 - 1);
                  }
                  pwVar11 = (wchar_t *)(puVar21 + uVar25 + 0x40000001);
                  wVar4 = pwVar22[uVar25 + 0x3fffffff];
                  if (wVar4 < *pwVar11) {
LAB_41dd631a:
                    puVar21 = puVar21 + uVar25 * 2 + 2;
                    goto LAB_41dd62a6;
                  }
                  puVar21 = puVar21 + uVar25 * 2 + 2;
                } while ((int)puVar21[-1] < wVar4);
                pwVar22 = pwVar22 + uVar25;
                uVar27 = *(uint *)(uVar13 + ((wVar4 - *pwVar11) - uVar27) * 4);
              }
LAB_41dd6358:
              uVar28 = uVar28 + 1;
              pwVar23 = pwVar22;
            } while (uVar28 != uStack_b4);
            uVar27 = uVar27 & 0xffffff;
          }
          uStack_b4 = uStack_b4 - 1;
          pwStack_60 = pwStack_9c;
          uVar28 = uVar27;
        }
LAB_41dd6076:
        uVar27 = uVar28 + 1;
        iStack_6c = *(int *)(uVar8 + uVar28 * 4);
        if (iStack_a0 != 0) {
          iVar14 = 0;
          do {
            iVar14 = iVar14 + 1;
            iStack_6c = iStack_6c + uVar27;
            uVar27 = iStack_6c + 1;
            iStack_6c = *(int *)(uVar8 + iStack_6c * 4);
          } while (iVar14 != iStack_a0);
        }
      } while (iStack_6c == 0);
    }
    else {
      uStack_98 = 0;
    }
    if (pwStack_78 == (wchar_t *)0x0) {
      pwStack_78 = pwStack_54;
      pwStack_9c = (wchar_t *)0x0;
      do {
        pwStack_9c = (wchar_t *)((int)pwStack_9c + 1);
        if (uStack_8c == 0xffffffff) {
          wVar4 = *pwStack_54;
          uVar28 = uVar24;
          uVar25 = uStack_84;
          while( true ) {
            uVar29 = uVar25;
            uVar17 = uVar24;
            uVar3 = uStack_80;
            if (wVar4 == L'\0') break;
            uVar6 = FUN_41d92658(uVar19);
            pwVar23 = pwStack_54 + 1;
            if ((int)uVar6 < 0) {
              puVar21 = (uint *)(uVar9 + uVar6 * -4);
LAB_41dd64fc:
              do {
                uVar28 = puVar21[1];
                uVar6 = *puVar21;
                while (-1 < (int)uVar6) {
                  uVar29 = uVar28;
                  if (0xfffffffd < uVar28) {
                    uVar29 = 0xfffffffe;
                  }
                  if (uVar28 == 0) {
LAB_41dd65ec:
                    pwVar23 = pwVar23 + uVar28;
                    goto LAB_41dd65a0;
                  }
                  pwVar22 = (wchar_t *)(puVar21 + 1);
                  uVar17 = 0;
                  pwVar11 = pwStack_54;
                  do {
                    pwVar22 = pwVar22 + 1;
                    pwVar11 = pwVar11 + 1;
                    if (*pwVar22 != *pwVar11) break;
                    uVar17 = uVar17 + 1;
                  } while (uVar17 < uVar29);
                  if (uVar28 == uVar17) goto LAB_41dd65ec;
                  puVar21 = puVar21 + uVar28 + 2;
                  uVar28 = puVar21[1];
                  uVar6 = *puVar21;
                }
                if (uVar28 != 1) {
                  pwVar22 = (wchar_t *)(puVar21 + 1);
                  iVar14 = 0;
                  pwVar11 = pwStack_54;
                  do {
                    pwVar22 = pwVar22 + 1;
                    pwVar11 = pwVar11 + 1;
                    if (*pwVar22 != *pwVar11) goto LAB_41dd656a;
                    iVar14 = iVar14 + 1;
                  } while (iVar14 != uVar28 - 1);
                }
                pwVar22 = (wchar_t *)(puVar21 + uVar28 + 0x40000001);
                wVar4 = pwVar23[uVar28 + 0x3fffffff];
                if (wVar4 < *pwVar22) {
LAB_41dd656a:
                  puVar21 = puVar21 + uVar28 * 2 + 2;
                  goto LAB_41dd64fc;
                }
                puVar21 = puVar21 + uVar28 * 2 + 2;
              } while ((int)puVar21[-1] < wVar4);
              pwVar23 = pwVar23 + uVar28;
              uVar6 = *(uint *)(uVar13 + ((wVar4 - *pwVar22) - uVar6) * 4);
            }
LAB_41dd65a0:
            uStack_80 = uVar25 + 1;
            uVar29 = uStack_80;
            uVar17 = uVar6 & 0xffffff;
            pwStack_54 = pwVar23;
            uVar28 = uVar24;
            uVar3 = uVar25;
            if (-1 < (int)((uint)*(byte *)(iVar12 + iVar18 * (uVar6 >> 0x18)) << 0x1e)) break;
            wVar4 = *pwVar23;
            uVar24 = uVar6 & 0xffffff;
            uVar25 = uStack_80;
          }
          uStack_80 = uVar3;
          if (uStack_84 < uStack_80) {
            if (uStack_80 < uVar29) {
              uStack_b8 = uStack_80 - 1;
              uStack_74 = uVar17;
              if (uStack_b8 <= uStack_84) {
                pwStack_64 = pwStack_78;
                uStack_8c = uStack_84;
                uStack_84 = uVar29;
                pwStack_78 = pwStack_54;
                goto LAB_41dd60dc;
              }
            }
            else {
              uVar28 = uVar17;
              uStack_b8 = uStack_80;
            }
            pwStack_64 = pwStack_78;
            uStack_8c = uStack_84;
            uStack_b8 = uStack_b8 - 1;
            uStack_84 = uVar29;
            pwStack_78 = pwStack_54;
          }
          else {
            if (uStack_80 == uVar29 || uStack_80 < uStack_84) {
              uStack_84 = uVar29;
              goto LAB_41dd66c2;
            }
            uVar28 = uVar17;
            uStack_84 = uVar29;
          }
        }
        else if (uStack_8c == uStack_b8) {
          if (uStack_84 <= uStack_80) {
LAB_41dd66c2:
            if (iStack_6c != 0) {
              return 1;
            }
            if ((iStack_a0 == 0) && (iVar12 = wcscmp(param_2,param_2), iVar12 == 0)) {
              return 0;
            }
            iStack_a0 = iStack_a0 + 1;
            if (iStack_a0 == iVar18) {
              return 0;
            }
            goto LAB_41dd6002;
          }
          uStack_8c = 0xffffffff;
          uVar28 = uStack_74;
        }
        else {
          if (uStack_8c < uStack_b8) {
            pwVar23 = pwStack_64;
            uVar28 = uStack_8c;
            do {
              pwVar22 = pwVar23 + 1;
              uVar24 = FUN_41d92658(uVar19,*pwVar23);
              if ((int)uVar24 < 0) {
                puVar21 = (uint *)(uVar9 + uVar24 * -4);
LAB_41dd61a4:
                do {
                  uVar25 = puVar21[1];
                  uVar24 = *puVar21;
                  while (-1 < (int)uVar24) {
                    uVar29 = uVar25;
                    if (0xfffffffd < uVar25) {
                      uVar29 = 0xfffffffe;
                    }
                    if (uVar25 == 0) {
LAB_41dd6270:
                      pwVar22 = pwVar22 + uVar25;
                      goto LAB_41dd6258;
                    }
                    pwVar11 = (wchar_t *)(puVar21 + 1);
                    uVar17 = 0;
                    pwVar5 = pwVar23;
                    do {
                      pwVar11 = pwVar11 + 1;
                      pwVar5 = pwVar5 + 1;
                      if (*pwVar11 != *pwVar5) break;
                      uVar17 = uVar17 + 1;
                    } while (uVar17 < uVar29);
                    if (uVar17 == uVar25) goto LAB_41dd6270;
                    puVar21 = puVar21 + uVar25 + 2;
                    uVar25 = puVar21[1];
                    uVar24 = *puVar21;
                  }
                  if (uVar25 != 1) {
                    pwVar11 = (wchar_t *)(puVar21 + 1);
                    iVar14 = 0;
                    pwVar5 = pwVar23;
                    do {
                      pwVar11 = pwVar11 + 1;
                      pwVar5 = pwVar5 + 1;
                      if (*pwVar11 != *pwVar5) goto LAB_41dd6218;
                      iVar14 = iVar14 + 1;
                    } while (iVar14 != uVar25 - 1);
                  }
                  pwVar11 = (wchar_t *)(puVar21 + uVar25 + 0x40000001);
                  wVar4 = pwVar22[uVar25 + 0x3fffffff];
                  if (wVar4 < *pwVar11) {
LAB_41dd6218:
                    puVar21 = puVar21 + uVar25 * 2 + 2;
                    goto LAB_41dd61a4;
                  }
                  puVar21 = puVar21 + uVar25 * 2 + 2;
                } while ((int)puVar21[-1] < wVar4);
                pwVar22 = pwVar22 + uVar25;
                uVar24 = *(uint *)(uVar13 + ((wVar4 - *pwVar11) - uVar24) * 4);
              }
LAB_41dd6258:
              uVar28 = uVar28 + 1;
              pwVar23 = pwVar22;
            } while (uVar28 != uStack_b8);
            uVar24 = uVar24 & 0xffffff;
          }
          uStack_b8 = uStack_b8 - 1;
          pwStack_54 = pwStack_78;
          uVar28 = uVar24;
        }
LAB_41dd60dc:
        uVar24 = uVar28 + 1;
        iVar14 = *(int *)(uVar8 + uVar28 * 4);
        if (iStack_a0 != 0) {
          iVar15 = 0;
          do {
            iVar15 = iVar15 + 1;
            iVar14 = iVar14 + uVar24;
            uVar24 = iVar14 + 1;
            iVar14 = *(int *)(uVar8 + iVar14 * 4);
          } while (iVar15 != iStack_a0);
        }
      } while (iVar14 == 0);
      pwStack_78 = (wchar_t *)iVar14;
    }
    else {
      pwStack_9c = (wchar_t *)0x0;
    }
    if (iStack_6c == 0) {
      return -1;
    }
    if ((wchar_t *)uStack_98 != pwStack_9c && (bVar1 & 4) != 0) {
      if (pwStack_9c < uStack_98) {
        return 1;
      }
      return -1;
    }
    iVar20 = iStack_6c + uVar27;
    iVar26 = iStack_6c + 1 + uVar24;
    iVar14 = (int)pwStack_78;
    piVar10 = (int *)(uVar8 + uVar27 * 4);
    piVar16 = (int *)(uVar8 + uVar24 * 4);
    iVar15 = iStack_6c;
    while( true ) {
      if (*piVar10 != *piVar16) {
        return *piVar10 - *piVar16;
      }
      iStack_6c = iVar15 + -1;
      pwStack_78 = (wchar_t *)(iVar14 + -1);
      iVar2 = iStack_6c;
      if (0 < iStack_6c) {
        iVar2 = (int)pwStack_78;
      }
      uVar27 = (iVar20 + 1) - iVar15;
      uVar24 = iVar26 - iVar15;
      if (iVar2 < 1) break;
      iVar14 = (int)pwStack_78;
      piVar10 = piVar10 + 1;
      piVar16 = piVar16 + 1;
      iVar15 = iStack_6c;
    }
    if (iVar15 != iVar14 && (bVar1 & 4) != 0) {
      return iVar15 - iVar14;
    }
  } while( true );
}
