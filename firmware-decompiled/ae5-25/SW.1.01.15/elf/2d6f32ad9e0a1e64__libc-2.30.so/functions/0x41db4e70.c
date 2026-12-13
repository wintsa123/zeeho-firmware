// 功能：功能未能确认；在 .text 按 Thumb 复核，保留停止前的可见路径，正文不完整。
// 名称：FUN_41db4e70
// 地址：0x41db4e70
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_41db4e70(uint *param_1,wchar_t *param_2,uint *param_3,uint *param_4)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  uint **ppuVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  size_t sVar13;
  wint_t wVar14;
  void *__ptr;
  undefined4 *puVar15;
  uint *puVar16;
  uint *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  wchar_t *pwVar20;
  undefined4 uVar21;
  uint *puVar22;
  wint_t *pwVar23;
  uint uVar24;
  code *UNRECOVERED_JUMPTABLE;
  undefined *puVar25;
  _union_54 _Var26;
  undefined4 *puVar27;
  undefined4 uVar28;
  wchar_t *pwVar29;
  uint *puVar30;
  uint uVar31;
  undefined1 *puVar32;
  uint uVar33;
  int *piVar34;
  int iVar35;
  undefined1 *puVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  undefined4 uVar41;
  short sVar42;
  uint uVar43;
  uint *puVar44;
  bool bVar45;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar46;
  undefined1 local_500 [40];
  undefined1 auStack_4d8 [4];
  uint *local_4d4;
  uint local_4d0;
  code *local_4cc;
  int local_4c8;
  int local_4c4;
  uint local_4c0;
  uint uStack_4bc;
  uint *local_4b8;
  int local_4b4;
  char *local_4b0;
  uint local_4ac;
  uint local_4a8;
  uint local_4a4;
  int local_4a0;
  uint local_49c;
  undefined4 *local_498;
  uint local_494;
  uint **local_490;
  int local_48c;
  int local_488;
  uint local_484;
  uint local_480;
  _union_54 local_47c;
  void *local_478;
  undefined4 *local_474;
  uint local_470;
  uint *local_46c;
  int local_468;
  wchar_t *local_464;
  uint *local_460;
  undefined **local_45c;
  int *local_458;
  uint *local_454;
  wchar_t *local_450;
  uint *local_44c;
  wchar_t **local_448;
  wchar_t **local_444;
  wchar_t *local_440;
  undefined4 uStack_43c;
  undefined *local_434;
  uint *puStack_430;
  mbstate_t local_424;
  uint *local_41c;
  uint local_418;
  int local_414;
  char acStack_410 [1000];
  undefined4 uStack_28;

  piVar11 = (int *)local_500;
  puVar44 = (uint *)local_500;
  local_458 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_488 = local_458[2];
  local_46c = param_4;
  iVar10 = FUN_41dbcfcc(param_1,1);
  local_45c = &__DT_PLTGOT;
  if (iVar10 == 1) {
    if ((int)(*param_1 << 0x1c) < 0) {
      *param_1 = *param_1 | 0x20;
      local_458[2] = 9;
      return 0xffffffff;
    }
    if (param_2 == (wchar_t *)0x0) {
      local_458[2] = 0x16;
      return 0xffffffff;
    }
    local_454 = param_3;
    iVar10 = FUN_41dbcfcc(param_1,1);
    if (iVar10 == 1) {
      uVar43 = *param_1;
      if ((uVar43 & 2) != 0) {
        pwVar20 = param_2;
        puVar30 = local_46c;
switchD_41db5984_caseD_4c:
        uVar43 = FUN_41db6c68(param_1,pwVar20,param_3,puVar30);
        return uVar43;
      }
      local_490 = &local_44c;
      local_44c = local_454;
      local_464 = wcschrnul(param_2,L'%');
      local_450 = local_464;
      if ((uVar43 & 0x8000) == 0) {
        local_468 = DAT_41e6467c;
        if (DAT_41e6467c == 0) {
          local_434 = local_45c[0x5d];
          puStack_430 = param_1;
        }
        else {
          (*(code *)(DAT_41e64660 ^ *(uint *)local_45c[0x34]))(&local_434,local_45c[0x5d],param_1);
          if ((int)(*param_1 << 0x10) < 0) goto LAB_41db4f02;
        }
        piVar12 = (int *)param_1[0x12];
        piVar34 = local_458 + -0x130;
        if ((int *)piVar12[2] != piVar34) {
          do {
            ExclusiveAccess(piVar12);
            bVar45 = *piVar12 == 0;
            if (!bVar45) goto LAB_41db4fae;
            bVar45 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar45);
          *piVar12 = 1;
          DataMemoryBarrier(0x1b);
          bVar45 = true;
LAB_41db4fae:
          if (!bVar45) {
            FUN_41dc3328();
          }
          piVar12 = (int *)param_1[0x12];
          piVar12[2] = (int)piVar34;
        }
        piVar12[1] = piVar12[1] + 1;
      }
      else {
        local_468 = 0;
      }
LAB_41db4f02:
      uVar43 = param_1[0x26];
      local_474 = &DAT_41e5fc08;
      local_470 = 0x5e8;
      if (0x5e7 < uVar43 + 0xbe1a03f8) {
        FUN_41dbf290();
      }
      uVar33 = (int)local_464 - (int)param_2 >> 2;
      uVar43 = (**(code **)(uVar43 + 0x1c))(param_1,param_2,uVar33);
      if (uVar33 == uVar43) {
        if (*local_450 != L'\0') {
          iVar10 = 0;
          if (DAT_41e645a0 == 0) {
            if (DAT_41e645a4 == 0) {
              if (DAT_41e622ac == 0) {
                local_4c8 = DAT_41e622ac;
                local_4b8 = &switchD_41db3b20::switchdataD_41e3f5f0;
                local_48c = DAT_41e622ac;
                local_4c4 = DAT_41e622ac;
                local_4cc = (code *)0x41db5098;
                local_4b0 = (char *)0xffffffff;
LAB_41db5004:
                local_460 = (uint *)local_450[1];
                pwVar29 = local_450 + 1;
                if ((uint *)0x5a < local_460 + -8) {
                  local_478 = (void *)0x0;
                  goto switchD_41db5068_caseD_41db5098;
                }
                local_4a0 = 0x20;
                sVar42 = 0;
                uVar43 = 0;
                local_47c.__wch = 0;
                puVar30 = (uint *)0x0;
                local_4c0 = 0;
                local_480 = 0;
                local_4b4 = 0;
                local_4a4 = 0;
                local_494 = 0;
                local_4ac = 0;
                local_4a8 = 0;
                local_478 = (void *)0x0;
                local_484 = 0xffffffff;
                local_498 = &uStack_28;
                uVar7 = (undefined1)uVar33;
                local_450 = pwVar29;
                switch(local_4b8[*(byte *)((int)(local_460 + -8) + (int)(local_4b8 + 0x1e)) + 0x35]
                       + 0x41db5098 & 0xfffffffe) {
                default:
                  goto switchD_41db5068_caseD_41db5098;
                case 0x41db51ba:
switchD_41db5068_caseD_41db51ba:
                  puVar22 = (uint *)(local_47c.__wch - 1);
                  puVar16 = puVar22;
                  if (((uint)(0 < (int)puVar22) & (local_494 ^ 1)) == 0) {
LAB_41db51d8:
                    uVar31 = param_1[0x17];
                    puVar17 = local_454 + 1;
                    uVar43 = *local_454;
                    if ((uVar31 == 0) ||
                       (puVar30 = *(uint **)(uVar31 + 0x10), *(uint **)(uVar31 + 0x14) <= puVar30))
                    {
                      local_454 = puVar16;
                      uVar43 = __woverflow(param_1,uVar43);
                      puVar16 = local_454;
                      puVar30 = local_454;
                    }
                    else {
                      *(uint **)(uVar31 + 0x10) = puVar30 + 1;
                      *puVar30 = uVar43;
                      puVar30 = local_454;
                    }
                    local_454 = puVar16;
                    if ((uVar43 != 0xffffffff) && (uVar33 != 0x7fffffff)) {
                      uVar33 = uVar33 + 1;
                      if ((0 < (int)puVar22 & local_494) == 0) goto LAB_41db521a;
                      puVar16 = (uint *)FUN_41dba900(param_1,0x20);
                      puVar30 = local_454;
                      if (local_454 == puVar16) {
                        if (0x7ffffffe < uVar33) goto LAB_41db6bb2;
                        if (local_454 <= (uint *)(0x7fffffff - uVar33)) {
                          uVar33 = uVar33 + (int)local_454;
                          local_454 = puVar17;
                          goto LAB_41db521e;
                        }
                        local_458[2] = 0x4b;
                      }
                    }
                  }
                  else {
                    local_460 = puVar22;
                    puVar17 = (uint *)FUN_41dba900(param_1,0x20);
                    puVar30 = local_454;
                    if (local_460 == puVar17) {
                      if (0x7ffffffe < uVar33) goto LAB_41db6bb2;
                      if (local_460 <= (uint *)(0x7fffffff - uVar33)) {
                        uVar33 = uVar33 + (int)local_460;
                        puVar16 = local_460;
                        goto LAB_41db51d8;
                      }
                      local_458[2] = 0x4b;
                    }
                  }
                  break;
                case 0x41db5294:
switchD_41db5068_caseD_41db5294:
                  pwVar20 = (wchar_t *)*local_454;
                  local_454 = local_454 + 1;
                  goto LAB_41db52a0;
                case 0x41db537a:
switchD_41db5068_caseD_41db537a:
                  if (uVar43 != 0) goto switchD_41db5068_caseD_41db51ba;
                  uVar43 = local_47c.__wch - 1;
                  if (((uint)(0 < (int)uVar43) & (local_494 ^ 1)) != 0) {
                    uVar31 = FUN_41dba900(param_1,0x20,uVar43);
                    puVar30 = local_454;
                    if (uVar43 == uVar31) {
                      if (0x7ffffffe < uVar33) goto LAB_41db6bb2;
                      if (uVar43 <= 0x7fffffff - uVar33) {
                        uVar33 = uVar33 + uVar43;
                        goto LAB_41db53a4;
                      }
                      local_458[2] = 0x4b;
                    }
                    break;
                  }
LAB_41db53a4:
                  puVar17 = local_454 + 1;
                  wVar14 = btowc(*local_454 & 0xff);
                  uVar31 = param_1[0x17];
                  if ((uVar31 == 0) ||
                     (pwVar23 = *(wint_t **)(uVar31 + 0x10), *(wint_t **)(uVar31 + 0x14) <= pwVar23)
                     ) {
                    iVar10 = __woverflow(param_1,wVar14);
                    puVar30 = local_454;
                    if (iVar10 != -1) goto LAB_41db53d0;
                    break;
                  }
                  *(wint_t **)(uVar31 + 0x10) = pwVar23 + 1;
                  *pwVar23 = wVar14;
                  puVar30 = local_454;
                  if (wVar14 == 0xffffffff) break;
LAB_41db53d0:
                  puVar30 = local_454;
                  if (uVar33 == 0x7fffffff) break;
                  uVar33 = uVar33 + 1;
                  if ((0 < (int)uVar43 & local_494) != 0) {
                    uVar31 = FUN_41dba900(param_1,0x20,uVar43);
                    puVar30 = local_454;
                    if (uVar43 == uVar31) {
                      if (0x7ffffffe < uVar33) goto LAB_41db6bb2;
                      if (uVar43 <= 0x7fffffff - uVar33) {
                        uVar33 = uVar33 + uVar43;
                        local_454 = puVar17;
                        goto LAB_41db521e;
                      }
                      local_458[2] = 0x4b;
                    }
                    break;
                  }
LAB_41db521a:
                  local_454 = puVar17;
                  goto LAB_41db521e;
                case 0x41db5410:
switchD_41db5068_caseD_41db5410:
                  uVar43 = 0;
                  pwVar20 = (wchar_t *)strerror_r(local_488,acStack_410,1000);
LAB_41db52a0:
                  if (pwVar20 == (wchar_t *)0x0) {
                    local_460 = (uint *)0x0;
                    if (local_484 == 0xffffffff || 5 < (int)local_484) {
                      uVar43 = 6;
                      pwVar20 = L"(null)";
                      goto LAB_41db5334;
                    }
                    pwVar20 = L"";
                    uVar43 = 0;
LAB_41db5f22:
                    bVar45 = local_47c.__wch != 0;
                    if (((uint)bVar45 & (local_494 ^ 1)) == 0) {
LAB_41db5f3c:
                      if ((int)uVar33 < 0) {
LAB_41db6bdc:
                    /* WARNING: Subroutine does not return */
                        __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf-internal.c",
                                      0x698,"__vfwprintf_internal");
                      }
                      uVar31 = param_1[0x26];
                      if (local_470 <= uVar31 - (int)local_474) {
                        local_480 = uVar31;
                        FUN_41dbf290();
                        uVar31 = local_480;
                      }
                      uVar31 = (**(code **)(uVar31 + 0x1c))(param_1,pwVar20,uVar43);
                      _Var26.__wch = local_47c.__wch;
                      puVar30 = local_454;
                      if (uVar43 == uVar31) {
                        if (0x7fffffff - uVar33 < uVar43) {
                          local_458[2] = 0x4b;
                        }
                        else {
                          uVar33 = uVar33 + uVar43;
                          if ((bVar45 & local_494) == 0) {
LAB_41db5f7a:
                            if (local_460 != (uint *)0x0) {
                              free(pwVar20);
                            }
                            goto LAB_41db521e;
                          }
                          uVar43 = FUN_41dba900(param_1,0x20,local_47c.__wch);
                          puVar30 = local_454;
                          if (uVar43 == _Var26.__wch) {
                            if (0x7ffffffe < uVar33) {
LAB_41db6bb2:
                    /* WARNING: Subroutine does not return */
                              __assert_fail("(unsigned int) done < (unsigned int) INT_MAX",
                                            "vfprintf-internal.c",0x698,"__vfwprintf_internal");
                            }
                            if (_Var26.__wch <= 0x7fffffff - uVar33) {
                              uVar33 = uVar33 + local_47c.__wch;
                              goto LAB_41db5f7a;
                            }
                            local_458[2] = 0x4b;
                          }
                        }
                      }
                    }
                    else {
                      uVar31 = FUN_41dba900(param_1,0x20,local_47c.__wch);
                      puVar30 = local_454;
                      if (uVar31 == local_47c.__wch) {
                        if (0x7ffffffe < uVar33) goto LAB_41db6bb2;
                        if (local_47c.__wch <= 0x7fffffff - uVar33) {
                          uVar33 = uVar33 + local_47c.__wch;
                          goto LAB_41db5f3c;
                        }
                        local_458[2] = 0x4b;
                      }
                    }
                  }
                  else {
                    puVar30 = (uint *)(uVar43 ^ 1);
                    if (local_460 == (uint *)0x53) {
                      puVar30 = (uint *)0x0;
                    }
                    if (puVar30 == (uint *)0x0) {
                      if (local_484 == 0xffffffff) {
                        local_460 = puVar30;
                        uVar43 = wcslen(pwVar20);
                      }
                      else {
LAB_41db6382:
                        uVar43 = wcsnlen(pwVar20,local_484);
                        local_460 = (uint *)0x0;
                      }
LAB_41db5334:
                      local_47c.__wch = local_47c.__wch - uVar43;
                      if (-1 < (int)local_47c.__wch) goto LAB_41db5f22;
                      if ((int)uVar33 < 0) goto LAB_41db6bdc;
                      puVar30 = (uint *)param_1[0x26];
                      if (local_470 <= (uint)((int)puVar30 - (int)local_474)) {
                        local_460 = puVar30;
                        FUN_41dbf290();
                        puVar30 = local_460;
                      }
                      uVar31 = (*(code *)puVar30[7])(param_1,pwVar20,uVar43);
                      puVar30 = local_454;
                      if (uVar43 == uVar31) {
                        if (uVar43 <= 0x7fffffff - uVar33) {
                          uVar33 = uVar33 + uVar43;
                          goto LAB_41db521e;
                        }
                        local_458[2] = 0x4b;
                      }
                    }
                    else {
                      local_440 = pwVar20;
                      if (local_484 == 0xffffffff) {
                        sVar13 = strlen((char *)pwVar20);
                      }
                      else {
                        sVar13 = strnlen((char *)pwVar20,local_484);
                      }
                      if (sVar13 < 0x40000000) {
                        uVar43 = sVar13 * 4;
                        iVar10 = __libc_alloca_cutoff(uVar43);
                        if (uVar43 < 0x1001 || iVar10 != 0) {
                          local_460 = (uint *)0x0;
                          iVar10 = -(uVar43 + 7 & 0xfffffff8);
                          pwVar20 = (wchar_t *)((int)puVar44 + iVar10 + 0x28);
                          puVar44 = (uint *)((int)puVar44 + iVar10);
                        }
                        else {
                          pwVar20 = malloc(uVar43);
                          puVar30 = local_454;
                          if (pwVar20 == (wchar_t *)0x0) break;
                          local_460 = (uint *)0x1;
                        }
                        local_424.__count = 0;
                        local_424.__value.__wch = 0;
                        uVar43 = mbsrtowcs(pwVar20,(char **)&local_440,sVar13,&local_424);
                        puVar30 = local_454;
                        if (uVar43 != 0xffffffff) goto LAB_41db5334;
                      }
                      else {
                        local_458[2] = 0x4b;
                        puVar30 = local_454;
                      }
                    }
                  }
                  break;
                case 0x41db5426:
switchD_41db5068_caseD_41db5426:
                  local_450 = pwVar29;
                  if (((int)local_46c << 0x1e < 0) && (local_4c8 == 0)) {
                    local_460 = puVar30;
                    sVar13 = wcslen(param_2);
                    local_4c8 = FUN_41e117a0(param_2,(sVar13 + 1) * 4);
                    puVar30 = local_460;
                    if (local_4c8 < 0) {
                    /* WARNING: Subroutine does not return */
                      __libc_fatal("*** %n in writable segment detected ***\n");
                    }
                  }
                  if (local_480 == 0) {
                    if (local_4c0 == 0) {
                      if (puVar30 == (uint *)0x0) {
                        *(uint *)*local_454 = uVar33;
                        local_454 = local_454 + 1;
                      }
                      else {
                        *(short *)*local_454 = (short)uVar33;
                        local_454 = local_454 + 1;
                      }
                    }
                    else {
                      *(undefined1 *)*local_454 = uVar7;
                      local_454 = local_454 + 1;
                    }
                  }
                  else {
                    uVar46 = VectorShiftRight(CONCAT44(uVar33,uVar33),0x20);
                    *(undefined8 *)*local_454 = uVar46;
                    local_454 = local_454 + 1;
                  }
                  goto LAB_41db521e;
                case 0x41db5456:
switchD_41db5068_caseD_41db5456:
                  if ((int)local_46c << 0x1f < 0) {
                    local_480 = 0;
                  }
                  local_424.__value.__wch = local_47c.__wch;
                  local_424.__count = local_484;
                  local_41c = local_460;
                  local_414 = local_4a0;
                  local_418 = (uint)(((ushort)local_480 | 0x400 | (ushort)((int)puVar30 << 1) |
                                      (ushort)(uVar43 << 2) | (ushort)(local_4ac << 3) |
                                      (ushort)(local_4a8 << 4) | (ushort)(local_494 << 5) |
                                      (ushort)(local_4a4 << 6) | (ushort)(local_4b4 << 7)) & 0x14ff)
                  ;
                  if (local_480 == 0) {
                    puVar15 = (undefined4 *)((int)local_454 + 7U & 0xfffffff8);
                    local_440 = (wchar_t *)*puVar15;
                    uStack_43c = puVar15[1];
                  }
                  else {
                    puVar15 = (undefined4 *)((int)local_454 + 7U & 0xfffffff8);
                    local_440 = (wchar_t *)*puVar15;
                    uStack_43c = puVar15[1];
                  }
                  local_454 = puVar15 + 2;
                  local_444 = &local_440;
                  uVar43 = FUN_41da56b8(param_1);
                  puVar30 = local_454;
                  if (-1 < (int)uVar43) {
                    if (0x7ffffffe < uVar33) goto LAB_41db6b1e;
                    if (uVar43 <= 0x7fffffff - uVar33) goto LAB_41db54f6;
                    local_458[2] = 0x4b;
                  }
                  break;
                case 0x41db54fa:
switchD_41db5068_caseD_41db54fa:
                  if (*local_454 != 0) {
                    local_4b4 = 0;
                    local_4ac = 1;
                    local_460 = (uint *)0x78;
                    local_480 = 0;
                    local_49c = 0x10;
                    local_4c0 = *local_454;
                    local_454 = local_454 + 1;
                    goto LAB_41db5524;
                  }
                  pwVar20 = L"(nil)";
                  if ((int)local_484 < 5) {
                    local_484 = 5;
                  }
                  local_454 = local_454 + 1;
                  goto LAB_41db6382;
                case 0x41db56be:
switchD_41db5068_caseD_41db56be:
                  if ((int)local_46c << 0x1f < 0) {
                    local_480 = 0;
                  }
                  local_424.__value.__wch = local_47c.__wch;
                  local_424.__count = local_484;
                  local_41c = local_460;
                  local_414 = local_4a0;
                  local_418 = (uint)(ushort)(((ushort)local_480 | 0x400 |
                                              (ushort)((int)puVar30 << 1) | (ushort)(uVar43 << 2) |
                                              (ushort)(local_4ac << 3) | (ushort)(local_4a8 << 4) |
                                              (ushort)(local_494 << 5) | (ushort)(local_4a4 << 6) |
                                             (ushort)(local_4b4 << 7)) & 0x1cff | sVar42 << 0xb);
                  if (local_480 == 0) {
                    puVar15 = (undefined4 *)((int)local_454 + 7U & 0xfffffff8);
                    local_440 = (wchar_t *)*puVar15;
                    uStack_43c = puVar15[1];
                  }
                  else {
                    puVar15 = (undefined4 *)((int)local_454 + 7U & 0xfffffff8);
                    local_440 = (wchar_t *)*puVar15;
                    uStack_43c = puVar15[1];
                  }
                  local_454 = puVar15 + 2;
                  local_448 = &local_440;
                  uVar43 = __printf_fp(param_1);
                  puVar30 = local_454;
                  if (-1 < (int)uVar43) {
                    if (0x7ffffffe < uVar33) goto LAB_41db6b1e;
                    if (0x7fffffff - uVar33 < uVar43) {
                      local_458[2] = 0x4b;
                      break;
                    }
LAB_41db54f6:
                    uVar33 = uVar33 + uVar43;
                    goto LAB_41db521e;
                  }
                  break;
                case 0x41db5774:
switchD_41db5068_caseD_41db5774:
                  local_450 = pwVar29;
                  local_49c = 0x10;
                  goto LAB_41db5778;
                case 0x41db57f4:
                  goto switchD_41db5068_caseD_41db57f4;
                case 0x41db582e:
switchD_41db5068_caseD_41db582e:
                  pwVar29 = local_450 + 1;
                  local_460 = (uint *)local_450[1];
                  local_4a8 = 1;
                  local_450 = pwVar29;
                  switch(local_460) {
                  case (uint *)0x20:
                    goto switchD_41db5068_caseD_41db582e;
                  case (uint *)0x21:
                  case (uint *)0x22:
                  case (uint *)0x24:
                  case (uint *)0x26:
                  case (uint *)0x28:
                  case (uint *)0x29:
                  case (uint *)0x2c:
                  case (uint *)0x2f:
                  case (uint *)0x3a:
                  case (uint *)0x3b:
                  case (uint *)0x3c:
                  case (uint *)0x3d:
                  case (uint *)0x3e:
                  case (uint *)0x3f:
                  case (uint *)0x40:
                  case (uint *)0x42:
                  case (uint *)0x44:
                  case (uint *)0x48:
                  case (uint *)0x4a:
                  case (uint *)0x4b:
                  case (uint *)0x4d:
                  case (uint *)0x4e:
                  case (uint *)0x4f:
                  case (uint *)0x50:
                  case (uint *)0x51:
                  case (uint *)0x52:
                  case (uint *)0x54:
                  case (uint *)0x55:
                  case (uint *)0x56:
                  case (uint *)0x57:
                  case (uint *)0x59:
                  case (uint *)0x5b:
                  case (uint *)0x5c:
                  case (uint *)0x5d:
                  case (uint *)0x5e:
                  case (uint *)0x5f:
                  case (uint *)0x60:
                  case (uint *)0x62:
                  case (uint *)0x6b:
                  case (uint *)0x72:
                  case (uint *)0x76:
                  case (uint *)0x77:
                  case (uint *)0x79:
                    goto switchD_41db5068_caseD_41db5098;
                  case (uint *)0x23:
switchD_41db5068_caseD_41db5a18:
                    pwVar29 = local_450 + 1;
                    local_460 = (uint *)local_450[1];
                    local_4ac = 1;
                    local_450 = pwVar29;
                    switch(local_460) {
                    case (uint *)0x20:
                      goto switchD_41db5068_caseD_41db582e;
                    case (uint *)0x21:
                    case (uint *)0x22:
                    case (uint *)0x24:
                    case (uint *)0x26:
                    case (uint *)0x28:
                    case (uint *)0x29:
                    case (uint *)0x2c:
                    case (uint *)0x2f:
                    case (uint *)0x3a:
                    case (uint *)0x3b:
                    case (uint *)0x3c:
                    case (uint *)0x3d:
                    case (uint *)0x3e:
                    case (uint *)0x3f:
                    case (uint *)0x40:
                    case (uint *)0x42:
                    case (uint *)0x44:
                    case (uint *)0x48:
                    case (uint *)0x4a:
                    case (uint *)0x4b:
                    case (uint *)0x4d:
                    case (uint *)0x4e:
                    case (uint *)0x4f:
                    case (uint *)0x50:
                    case (uint *)0x51:
                    case (uint *)0x52:
                    case (uint *)0x54:
                    case (uint *)0x55:
                    case (uint *)0x56:
                    case (uint *)0x57:
                    case (uint *)0x59:
                    case (uint *)0x5b:
                    case (uint *)0x5c:
                    case (uint *)0x5d:
                    case (uint *)0x5e:
                    case (uint *)0x5f:
                    case (uint *)0x60:
                    case (uint *)0x62:
                    case (uint *)0x6b:
                    case (uint *)0x72:
                    case (uint *)0x76:
                    case (uint *)0x77:
                    case (uint *)0x79:
                      goto switchD_41db5068_caseD_41db5098;
                    case (uint *)0x23:
                      goto switchD_41db5068_caseD_41db5a18;
                    case (uint *)0x25:
                      goto switchD_41db5068_caseD_41db5854;
                    case (uint *)0x27:
switchD_41db5068_caseD_41db58c2:
                      if (local_4b0 == (char *)0xffffffff) {
                        local_4b0 = *(char **)(*(int *)(*local_458 + 4) + 0x2c);
                        local_4c4 = *(int *)(*(int *)(*local_458 + 4) + 0x34);
                        if (0xfd < (byte)(*local_4b0 - 1U) || local_4c4 == 0) {
                          local_4b0 = (char *)0x0;
                        }
                      }
                      pwVar29 = local_450 + 1;
                      local_460 = (uint *)local_450[1];
                      local_4b4 = 1;
                      local_450 = pwVar29;
                      switch(local_460) {
                      case (uint *)0x20:
                        goto switchD_41db5068_caseD_41db582e;
                      case (uint *)0x21:
                      case (uint *)0x22:
                      case (uint *)0x24:
                      case (uint *)0x26:
                      case (uint *)0x28:
                      case (uint *)0x29:
                      case (uint *)0x2c:
                      case (uint *)0x2f:
                      case (uint *)0x3a:
                      case (uint *)0x3b:
                      case (uint *)0x3c:
                      case (uint *)0x3d:
                      case (uint *)0x3e:
                      case (uint *)0x3f:
                      case (uint *)0x40:
                      case (uint *)0x42:
                      case (uint *)0x44:
                      case (uint *)0x48:
                      case (uint *)0x4a:
                      case (uint *)0x4b:
                      case (uint *)0x4d:
                      case (uint *)0x4e:
                      case (uint *)0x4f:
                      case (uint *)0x50:
                      case (uint *)0x51:
                      case (uint *)0x52:
                      case (uint *)0x54:
                      case (uint *)0x55:
                      case (uint *)0x56:
                      case (uint *)0x57:
                      case (uint *)0x59:
                      case (uint *)0x5b:
                      case (uint *)0x5c:
                      case (uint *)0x5d:
                      case (uint *)0x5e:
                      case (uint *)0x5f:
                      case (uint *)0x60:
                      case (uint *)0x62:
                      case (uint *)0x6b:
                      case (uint *)0x72:
                      case (uint *)0x76:
                      case (uint *)0x77:
                      case (uint *)0x79:
                        goto switchD_41db5068_caseD_41db5098;
                      case (uint *)0x23:
                        goto switchD_41db5068_caseD_41db5a18;
                      case (uint *)0x25:
                        goto switchD_41db5068_caseD_41db5854;
                      case (uint *)0x27:
                        goto switchD_41db5068_caseD_41db58c2;
                      case (uint *)0x2a:
                        goto switchD_41db5068_caseD_41db5be2;
                      case (uint *)0x2b:
switchD_41db5068_caseD_41db57f4:
                        pwVar29 = local_450 + 1;
                        local_460 = (uint *)local_450[1];
                        local_4a4 = 1;
                        local_450 = pwVar29;
                        switch(local_460) {
                        case (uint *)0x20:
                          goto switchD_41db5068_caseD_41db582e;
                        case (uint *)0x21:
                        case (uint *)0x22:
                        case (uint *)0x24:
                        case (uint *)0x26:
                        case (uint *)0x28:
                        case (uint *)0x29:
                        case (uint *)0x2c:
                        case (uint *)0x2f:
                        case (uint *)0x3a:
                        case (uint *)0x3b:
                        case (uint *)0x3c:
                        case (uint *)0x3d:
                        case (uint *)0x3e:
                        case (uint *)0x3f:
                        case (uint *)0x40:
                        case (uint *)0x42:
                        case (uint *)0x44:
                        case (uint *)0x48:
                        case (uint *)0x4a:
                        case (uint *)0x4b:
                        case (uint *)0x4d:
                        case (uint *)0x4e:
                        case (uint *)0x4f:
                        case (uint *)0x50:
                        case (uint *)0x51:
                        case (uint *)0x52:
                        case (uint *)0x54:
                        case (uint *)0x55:
                        case (uint *)0x56:
                        case (uint *)0x57:
                        case (uint *)0x59:
                        case (uint *)0x5b:
                        case (uint *)0x5c:
                        case (uint *)0x5d:
                        case (uint *)0x5e:
                        case (uint *)0x5f:
                        case (uint *)0x60:
                        case (uint *)0x62:
                        case (uint *)0x6b:
                        case (uint *)0x72:
                        case (uint *)0x76:
                        case (uint *)0x77:
                        case (uint *)0x79:
                          goto switchD_41db5068_caseD_41db5098;
                        case (uint *)0x23:
                          goto switchD_41db5068_caseD_41db5a18;
                        case (uint *)0x25:
                          goto switchD_41db5068_caseD_41db5854;
                        case (uint *)0x27:
                          goto switchD_41db5068_caseD_41db58c2;
                        case (uint *)0x2a:
                          goto switchD_41db5068_caseD_41db5be2;
                        case (uint *)0x2b:
                          goto switchD_41db5068_caseD_41db57f4;
                        case (uint *)0x2d:
switchD_41db5068_caseD_41db5ba0:
                          pwVar29 = local_450 + 1;
                          local_460 = (uint *)local_450[1];
                          local_494 = 1;
                          local_4a0 = 0x20;
                          local_450 = pwVar29;
                          switch(local_460) {
                          case (uint *)0x20:
                            goto switchD_41db5068_caseD_41db582e;
                          default:
                            goto switchD_41db5068_caseD_41db5098;
                          case (uint *)0x23:
                            goto switchD_41db5068_caseD_41db5a18;
                          case (uint *)0x25:
                            goto switchD_41db5068_caseD_41db5854;
                          case (uint *)0x27:
                            goto switchD_41db5068_caseD_41db58c2;
                          case (uint *)0x2a:
                            goto switchD_41db5068_caseD_41db5be2;
                          case (uint *)0x2b:
                            goto switchD_41db5068_caseD_41db57f4;
                          case (uint *)0x2d:
                            goto switchD_41db5068_caseD_41db5ba0;
                          case (uint *)0x2e:
                            goto switchD_41db5068_caseD_41db5986;
                          case (uint *)0x30:
switchD_41db5068_caseD_41db5904:
                            pwVar29 = local_450 + 1;
                            local_460 = (uint *)local_450[1];
                            if (local_494 == 0) {
                              local_4a0 = 0x30;
                            }
                            local_450 = pwVar29;
                            switch(local_460) {
                            case (uint *)0x20:
                              goto switchD_41db5068_caseD_41db582e;
                            case (uint *)0x21:
                            case (uint *)0x22:
                            case (uint *)0x24:
                            case (uint *)0x26:
                            case (uint *)0x28:
                            case (uint *)0x29:
                            case (uint *)0x2c:
                            case (uint *)0x2f:
                            case (uint *)0x3a:
                            case (uint *)0x3b:
                            case (uint *)0x3c:
                            case (uint *)0x3d:
                            case (uint *)0x3e:
                            case (uint *)0x3f:
                            case (uint *)0x40:
                            case (uint *)0x42:
                            case (uint *)0x44:
                            case (uint *)0x48:
                            case (uint *)0x4a:
                            case (uint *)0x4b:
                            case (uint *)0x4d:
                            case (uint *)0x4e:
                            case (uint *)0x4f:
                            case (uint *)0x50:
                            case (uint *)0x51:
                            case (uint *)0x52:
                            case (uint *)0x54:
                            case (uint *)0x55:
                            case (uint *)0x56:
                            case (uint *)0x57:
                            case (uint *)0x59:
                            case (uint *)0x5b:
                            case (uint *)0x5c:
                            case (uint *)0x5d:
                            case (uint *)0x5e:
                            case (uint *)0x5f:
                            case (uint *)0x60:
                            case (uint *)0x62:
                            case (uint *)0x6b:
                            case (uint *)0x72:
                            case (uint *)0x76:
                            case (uint *)0x77:
                            case (uint *)0x79:
                              goto switchD_41db5068_caseD_41db5098;
                            case (uint *)0x23:
                              goto switchD_41db5068_caseD_41db5a18;
                            case (uint *)0x25:
                              goto switchD_41db5068_caseD_41db5854;
                            case (uint *)0x27:
                              goto switchD_41db5068_caseD_41db58c2;
                            case (uint *)0x2a:
                              goto switchD_41db5068_caseD_41db5be2;
                            case (uint *)0x2b:
                              goto switchD_41db5068_caseD_41db57f4;
                            case (uint *)0x2d:
                              goto switchD_41db5068_caseD_41db5ba0;
                            case (uint *)0x2e:
                              goto switchD_41db5068_caseD_41db5986;
                            case (uint *)0x30:
                              goto switchD_41db5068_caseD_41db5904;
                            case (uint *)0x31:
                            case (uint *)0x32:
                            case (uint *)0x33:
                            case (uint *)0x34:
                            case (uint *)0x35:
                            case (uint *)0x36:
                            case (uint *)0x37:
                            case (uint *)0x38:
                            case (uint *)0x39:
                              goto switchD_41db5068_caseD_41db5c8c;
                            case (uint *)0x41:
                            case (uint *)0x61:
                              goto switchD_41db5068_caseD_41db5456;
                            case (uint *)0x43:
                              goto switchD_41db5068_caseD_41db51ba;
                            case (uint *)0x45:
                            case (uint *)0x46:
                            case (uint *)0x47:
                            case (uint *)0x65:
                            case (uint *)0x66:
                            case (uint *)0x67:
                              goto switchD_41db5068_caseD_41db56be;
                            case (uint *)0x49:
switchD_41db5068_caseD_41db5d1c:
                              pwVar29 = local_450 + 1;
                              local_460 = (uint *)local_450[1];
                              sVar42 = 1;
                              local_450 = pwVar29;
                              switch(local_460) {
                              case (uint *)0x20:
                                goto switchD_41db5068_caseD_41db582e;
                              case (uint *)0x21:
                              case (uint *)0x22:
                              case (uint *)0x24:
                              case (uint *)0x26:
                              case (uint *)0x28:
                              case (uint *)0x29:
                              case (uint *)0x2c:
                              case (uint *)0x2f:
                              case (uint *)0x3a:
                              case (uint *)0x3b:
                              case (uint *)0x3c:
                              case (uint *)0x3d:
                              case (uint *)0x3e:
                              case (uint *)0x3f:
                              case (uint *)0x40:
                              case (uint *)0x42:
                              case (uint *)0x44:
                              case (uint *)0x48:
                              case (uint *)0x4a:
                              case (uint *)0x4b:
                              case (uint *)0x4d:
                              case (uint *)0x4e:
                              case (uint *)0x4f:
                              case (uint *)0x50:
                              case (uint *)0x51:
                              case (uint *)0x52:
                              case (uint *)0x54:
                              case (uint *)0x55:
                              case (uint *)0x56:
                              case (uint *)0x57:
                              case (uint *)0x59:
                              case (uint *)0x5b:
                              case (uint *)0x5c:
                              case (uint *)0x5d:
                              case (uint *)0x5e:
                              case (uint *)0x5f:
                              case (uint *)0x60:
                              case (uint *)0x62:
                              case (uint *)0x6b:
                              case (uint *)0x72:
                              case (uint *)0x76:
                              case (uint *)0x77:
                              case (uint *)0x79:
                                goto switchD_41db5068_caseD_41db5098;
                              case (uint *)0x23:
                                goto switchD_41db5068_caseD_41db5a18;
                              case (uint *)0x25:
                                goto switchD_41db5068_caseD_41db5854;
                              case (uint *)0x27:
                                goto switchD_41db5068_caseD_41db58c2;
                              case (uint *)0x2a:
                                goto switchD_41db5068_caseD_41db5be2;
                              case (uint *)0x2b:
                                goto switchD_41db5068_caseD_41db57f4;
                              case (uint *)0x2d:
                                goto switchD_41db5068_caseD_41db5ba0;
                              case (uint *)0x2e:
                                goto switchD_41db5068_caseD_41db5986;
                              case (uint *)0x30:
                                goto switchD_41db5068_caseD_41db5904;
                              case (uint *)0x31:
                              case (uint *)0x32:
                              case (uint *)0x33:
                              case (uint *)0x34:
                              case (uint *)0x35:
                              case (uint *)0x36:
                              case (uint *)0x37:
                              case (uint *)0x38:
                              case (uint *)0x39:
                                goto switchD_41db5068_caseD_41db5c8c;
                              case (uint *)0x41:
                              case (uint *)0x61:
                                goto switchD_41db5068_caseD_41db5456;
                              case (uint *)0x43:
                                goto switchD_41db5068_caseD_41db51ba;
                              case (uint *)0x45:
                              case (uint *)0x46:
                              case (uint *)0x47:
                              case (uint *)0x65:
                              case (uint *)0x66:
                              case (uint *)0x67:
                                goto switchD_41db5068_caseD_41db56be;
                              case (uint *)0x49:
                                goto switchD_41db5068_caseD_41db5d1c;
                              case (uint *)0x4c:
                              case (uint *)0x71:
                                goto switchD_41db5068_caseD_41db587e;
                              case (uint *)0x53:
                              case (uint *)0x73:
                                goto switchD_41db5068_caseD_41db5294;
                              case (uint *)0x58:
                              case (uint *)0x78:
                                goto switchD_41db5068_caseD_41db5774;
                              case (uint *)0x5a:
                              case (uint *)0x7a:
                                goto switchD_41db5068_caseD_41db5b7a;
                              case (uint *)0x63:
                                goto switchD_41db5068_caseD_41db537a;
                              case (uint *)0x64:
                              case (uint *)0x69:
                                goto switchD_41db5068_caseD_41db59da;
                              case (uint *)0x68:
                                goto switchD_41db5068_caseD_41db5b00;
                              case (uint *)0x6a:
                                goto switchD_41db5068_caseD_41db5a52;
                              case (uint *)0x6c:
                                goto switchD_41db5068_caseD_41db5b3c;
                              case (uint *)0x6d:
                                goto switchD_41db5068_caseD_41db5410;
                              case (uint *)0x6e:
                                goto switchD_41db5068_caseD_41db5426;
                              case (uint *)0x6f:
                                goto switchD_41db5068_caseD_41db59d4;
                              case (uint *)0x70:
                                goto switchD_41db5068_caseD_41db54fa;
                              case (uint *)0x74:
                                goto switchD_41db5068_caseD_41db5948;
                              case (uint *)0x75:
                                goto switchD_41db5068_caseD_41db58bc;
                              default:
                                goto switchD_41db5068_caseD_41db5098;
                              }
                            case (uint *)0x4c:
                            case (uint *)0x71:
                              goto switchD_41db5068_caseD_41db587e;
                            case (uint *)0x53:
                            case (uint *)0x73:
                              goto switchD_41db5068_caseD_41db5294;
                            case (uint *)0x58:
                            case (uint *)0x78:
                              goto switchD_41db5068_caseD_41db5774;
                            case (uint *)0x5a:
                            case (uint *)0x7a:
                              goto switchD_41db5068_caseD_41db5b7a;
                            case (uint *)0x63:
                              goto switchD_41db5068_caseD_41db537a;
                            case (uint *)0x64:
                            case (uint *)0x69:
                              goto switchD_41db5068_caseD_41db59da;
                            case (uint *)0x68:
                              goto switchD_41db5068_caseD_41db5b00;
                            case (uint *)0x6a:
                              goto switchD_41db5068_caseD_41db5a52;
                            case (uint *)0x6c:
                              goto switchD_41db5068_caseD_41db5b3c;
                            case (uint *)0x6d:
                              goto switchD_41db5068_caseD_41db5410;
                            case (uint *)0x6e:
                              goto switchD_41db5068_caseD_41db5426;
                            case (uint *)0x6f:
                              goto switchD_41db5068_caseD_41db59d4;
                            case (uint *)0x70:
                              goto switchD_41db5068_caseD_41db54fa;
                            case (uint *)0x74:
                              goto switchD_41db5068_caseD_41db5948;
                            case (uint *)0x75:
                              goto switchD_41db5068_caseD_41db58bc;
                            default:
                              goto switchD_41db5068_caseD_41db5098;
                            }
                          case (uint *)0x31:
                          case (uint *)0x32:
                          case (uint *)0x33:
                          case (uint *)0x34:
                          case (uint *)0x35:
                          case (uint *)0x36:
                          case (uint *)0x37:
                          case (uint *)0x38:
                          case (uint *)0x39:
                            goto switchD_41db5068_caseD_41db5c8c;
                          case (uint *)0x41:
                          case (uint *)0x61:
                            goto switchD_41db5068_caseD_41db5456;
                          case (uint *)0x43:
                            goto switchD_41db5068_caseD_41db51ba;
                          case (uint *)0x45:
                          case (uint *)0x46:
                          case (uint *)0x47:
                          case (uint *)0x65:
                          case (uint *)0x66:
                          case (uint *)0x67:
                            goto switchD_41db5068_caseD_41db56be;
                          case (uint *)0x49:
                            goto switchD_41db5068_caseD_41db5d1c;
                          case (uint *)0x4c:
                          case (uint *)0x71:
                            goto switchD_41db5068_caseD_41db587e;
                          case (uint *)0x53:
                          case (uint *)0x73:
                            goto switchD_41db5068_caseD_41db5294;
                          case (uint *)0x58:
                          case (uint *)0x78:
                            goto switchD_41db5068_caseD_41db5774;
                          case (uint *)0x5a:
                          case (uint *)0x7a:
                            goto switchD_41db5068_caseD_41db5b7a;
                          case (uint *)0x63:
                            goto switchD_41db5068_caseD_41db537a;
                          case (uint *)0x64:
                          case (uint *)0x69:
                            goto switchD_41db5068_caseD_41db59da;
                          case (uint *)0x68:
                            goto switchD_41db5068_caseD_41db5b00;
                          case (uint *)0x6a:
                            goto switchD_41db5068_caseD_41db5a52;
                          case (uint *)0x6c:
                            goto switchD_41db5068_caseD_41db5b3c;
                          case (uint *)0x6d:
                            goto switchD_41db5068_caseD_41db5410;
                          case (uint *)0x6e:
                            goto switchD_41db5068_caseD_41db5426;
                          case (uint *)0x6f:
                            goto switchD_41db5068_caseD_41db59d4;
                          case (uint *)0x70:
                            goto switchD_41db5068_caseD_41db54fa;
                          case (uint *)0x74:
                            goto switchD_41db5068_caseD_41db5948;
                          case (uint *)0x75:
                            goto switchD_41db5068_caseD_41db58bc;
                          }
                        case (uint *)0x2e:
                          goto switchD_41db5068_caseD_41db5986;
                        case (uint *)0x30:
                          goto switchD_41db5068_caseD_41db5904;
                        case (uint *)0x31:
                        case (uint *)0x32:
                        case (uint *)0x33:
                        case (uint *)0x34:
                        case (uint *)0x35:
                        case (uint *)0x36:
                        case (uint *)0x37:
                        case (uint *)0x38:
                        case (uint *)0x39:
                          goto switchD_41db5068_caseD_41db5c8c;
                        case (uint *)0x41:
                        case (uint *)0x61:
                          goto switchD_41db5068_caseD_41db5456;
                        case (uint *)0x43:
                          goto switchD_41db5068_caseD_41db51ba;
                        case (uint *)0x45:
                        case (uint *)0x46:
                        case (uint *)0x47:
                        case (uint *)0x65:
                        case (uint *)0x66:
                        case (uint *)0x67:
                          goto switchD_41db5068_caseD_41db56be;
                        case (uint *)0x49:
                          goto switchD_41db5068_caseD_41db5d1c;
                        case (uint *)0x4c:
                        case (uint *)0x71:
                          goto switchD_41db5068_caseD_41db587e;
                        case (uint *)0x53:
                        case (uint *)0x73:
                          goto switchD_41db5068_caseD_41db5294;
                        case (uint *)0x58:
                        case (uint *)0x78:
                          goto switchD_41db5068_caseD_41db5774;
                        case (uint *)0x5a:
                        case (uint *)0x7a:
                          goto switchD_41db5068_caseD_41db5b7a;
                        case (uint *)0x63:
                          goto switchD_41db5068_caseD_41db537a;
                        case (uint *)0x64:
                        case (uint *)0x69:
                          goto switchD_41db5068_caseD_41db59da;
                        case (uint *)0x68:
                          goto switchD_41db5068_caseD_41db5b00;
                        case (uint *)0x6a:
                          goto switchD_41db5068_caseD_41db5a52;
                        case (uint *)0x6c:
                          goto switchD_41db5068_caseD_41db5b3c;
                        case (uint *)0x6d:
                          goto switchD_41db5068_caseD_41db5410;
                        case (uint *)0x6e:
                          goto switchD_41db5068_caseD_41db5426;
                        case (uint *)0x6f:
                          goto switchD_41db5068_caseD_41db59d4;
                        case (uint *)0x70:
                          goto switchD_41db5068_caseD_41db54fa;
                        case (uint *)0x74:
                          goto switchD_41db5068_caseD_41db5948;
                        case (uint *)0x75:
                          goto switchD_41db5068_caseD_41db58bc;
                        default:
                          local_4a4 = 1;
                          goto switchD_41db5068_caseD_41db5098;
                        }
                      case (uint *)0x2d:
                        goto switchD_41db5068_caseD_41db5ba0;
                      case (uint *)0x2e:
                        goto switchD_41db5068_caseD_41db5986;
                      case (uint *)0x30:
                        goto switchD_41db5068_caseD_41db5904;
                      case (uint *)0x31:
                      case (uint *)0x32:
                      case (uint *)0x33:
                      case (uint *)0x34:
                      case (uint *)0x35:
                      case (uint *)0x36:
                      case (uint *)0x37:
                      case (uint *)0x38:
                      case (uint *)0x39:
                        goto switchD_41db5068_caseD_41db5c8c;
                      case (uint *)0x41:
                      case (uint *)0x61:
                        goto switchD_41db5068_caseD_41db5456;
                      case (uint *)0x43:
                        goto switchD_41db5068_caseD_41db51ba;
                      case (uint *)0x45:
                      case (uint *)0x46:
                      case (uint *)0x47:
                      case (uint *)0x65:
                      case (uint *)0x66:
                      case (uint *)0x67:
                        goto switchD_41db5068_caseD_41db56be;
                      case (uint *)0x49:
                        goto switchD_41db5068_caseD_41db5d1c;
                      case (uint *)0x4c:
                      case (uint *)0x71:
                        goto switchD_41db5068_caseD_41db587e;
                      case (uint *)0x53:
                      case (uint *)0x73:
                        goto switchD_41db5068_caseD_41db5294;
                      case (uint *)0x58:
                      case (uint *)0x78:
                        goto switchD_41db5068_caseD_41db5774;
                      case (uint *)0x5a:
                      case (uint *)0x7a:
                        goto switchD_41db5068_caseD_41db5b7a;
                      case (uint *)0x63:
                        goto switchD_41db5068_caseD_41db537a;
                      case (uint *)0x64:
                      case (uint *)0x69:
                        goto switchD_41db5068_caseD_41db59da;
                      case (uint *)0x68:
                        goto switchD_41db5068_caseD_41db5b00;
                      case (uint *)0x6a:
                        goto switchD_41db5068_caseD_41db5a52;
                      case (uint *)0x6c:
                        goto switchD_41db5068_caseD_41db5b3c;
                      case (uint *)0x6d:
                        goto switchD_41db5068_caseD_41db5410;
                      case (uint *)0x6e:
                        goto switchD_41db5068_caseD_41db5426;
                      case (uint *)0x6f:
                        goto switchD_41db5068_caseD_41db59d4;
                      case (uint *)0x70:
                        goto switchD_41db5068_caseD_41db54fa;
                      case (uint *)0x74:
                        goto switchD_41db5068_caseD_41db5948;
                      case (uint *)0x75:
                        goto switchD_41db5068_caseD_41db58bc;
                      default:
                        local_4b4 = 1;
                        goto switchD_41db5068_caseD_41db5098;
                      }
                    case (uint *)0x2a:
                      goto switchD_41db5068_caseD_41db5be2;
                    case (uint *)0x2b:
                      goto switchD_41db5068_caseD_41db57f4;
                    case (uint *)0x2d:
                      goto switchD_41db5068_caseD_41db5ba0;
                    case (uint *)0x2e:
                      goto switchD_41db5068_caseD_41db5986;
                    case (uint *)0x30:
                      goto switchD_41db5068_caseD_41db5904;
                    case (uint *)0x31:
                    case (uint *)0x32:
                    case (uint *)0x33:
                    case (uint *)0x34:
                    case (uint *)0x35:
                    case (uint *)0x36:
                    case (uint *)0x37:
                    case (uint *)0x38:
                    case (uint *)0x39:
                      goto switchD_41db5068_caseD_41db5c8c;
                    case (uint *)0x41:
                    case (uint *)0x61:
                      goto switchD_41db5068_caseD_41db5456;
                    case (uint *)0x43:
                      goto switchD_41db5068_caseD_41db51ba;
                    case (uint *)0x45:
                    case (uint *)0x46:
                    case (uint *)0x47:
                    case (uint *)0x65:
                    case (uint *)0x66:
                    case (uint *)0x67:
                      goto switchD_41db5068_caseD_41db56be;
                    case (uint *)0x49:
                      goto switchD_41db5068_caseD_41db5d1c;
                    case (uint *)0x4c:
                    case (uint *)0x71:
                      goto switchD_41db5068_caseD_41db587e;
                    case (uint *)0x53:
                    case (uint *)0x73:
                      goto switchD_41db5068_caseD_41db5294;
                    case (uint *)0x58:
                    case (uint *)0x78:
                      goto switchD_41db5068_caseD_41db5774;
                    case (uint *)0x5a:
                    case (uint *)0x7a:
                      goto switchD_41db5068_caseD_41db5b7a;
                    case (uint *)0x63:
                      goto switchD_41db5068_caseD_41db537a;
                    case (uint *)0x64:
                    case (uint *)0x69:
                      goto switchD_41db5068_caseD_41db59da;
                    case (uint *)0x68:
                      goto switchD_41db5068_caseD_41db5b00;
                    case (uint *)0x6a:
                      goto switchD_41db5068_caseD_41db5a52;
                    case (uint *)0x6c:
                      goto switchD_41db5068_caseD_41db5b3c;
                    case (uint *)0x6d:
                      goto switchD_41db5068_caseD_41db5410;
                    case (uint *)0x6e:
                      goto switchD_41db5068_caseD_41db5426;
                    case (uint *)0x6f:
                      goto switchD_41db5068_caseD_41db59d4;
                    case (uint *)0x70:
                      goto switchD_41db5068_caseD_41db54fa;
                    case (uint *)0x74:
                      goto switchD_41db5068_caseD_41db5948;
                    case (uint *)0x75:
                      goto switchD_41db5068_caseD_41db58bc;
                    default:
                      local_4ac = 1;
                      goto switchD_41db5068_caseD_41db5098;
                    }
                  case (uint *)0x25:
                    goto switchD_41db5068_caseD_41db5854;
                  case (uint *)0x27:
                    goto switchD_41db5068_caseD_41db58c2;
                  case (uint *)0x2a:
                    goto switchD_41db5068_caseD_41db5be2;
                  case (uint *)0x2b:
                    goto switchD_41db5068_caseD_41db57f4;
                  case (uint *)0x2d:
                    goto switchD_41db5068_caseD_41db5ba0;
                  case (uint *)0x2e:
                    goto switchD_41db5068_caseD_41db5986;
                  case (uint *)0x30:
                    goto switchD_41db5068_caseD_41db5904;
                  case (uint *)0x31:
                  case (uint *)0x32:
                  case (uint *)0x33:
                  case (uint *)0x34:
                  case (uint *)0x35:
                  case (uint *)0x36:
                  case (uint *)0x37:
                  case (uint *)0x38:
                  case (uint *)0x39:
                    goto switchD_41db5068_caseD_41db5c8c;
                  case (uint *)0x41:
                  case (uint *)0x61:
                    goto switchD_41db5068_caseD_41db5456;
                  case (uint *)0x43:
                    goto switchD_41db5068_caseD_41db51ba;
                  case (uint *)0x45:
                  case (uint *)0x46:
                  case (uint *)0x47:
                  case (uint *)0x65:
                  case (uint *)0x66:
                  case (uint *)0x67:
                    goto switchD_41db5068_caseD_41db56be;
                  case (uint *)0x49:
                    goto switchD_41db5068_caseD_41db5d1c;
                  case (uint *)0x4c:
                  case (uint *)0x71:
                    goto switchD_41db5068_caseD_41db587e;
                  case (uint *)0x53:
                  case (uint *)0x73:
                    goto switchD_41db5068_caseD_41db5294;
                  case (uint *)0x58:
                  case (uint *)0x78:
                    goto switchD_41db5068_caseD_41db5774;
                  case (uint *)0x5a:
                  case (uint *)0x7a:
                    goto switchD_41db5068_caseD_41db5b7a;
                  case (uint *)0x63:
                    goto switchD_41db5068_caseD_41db537a;
                  case (uint *)0x64:
                  case (uint *)0x69:
                    goto switchD_41db5068_caseD_41db59da;
                  case (uint *)0x68:
                    goto switchD_41db5068_caseD_41db5b00;
                  case (uint *)0x6a:
                    goto switchD_41db5068_caseD_41db5a52;
                  case (uint *)0x6c:
                    goto switchD_41db5068_caseD_41db5b3c;
                  case (uint *)0x6d:
                    goto switchD_41db5068_caseD_41db5410;
                  case (uint *)0x6e:
                    goto switchD_41db5068_caseD_41db5426;
                  case (uint *)0x6f:
                    goto switchD_41db5068_caseD_41db59d4;
                  case (uint *)0x70:
                    goto switchD_41db5068_caseD_41db54fa;
                  case (uint *)0x74:
                    goto switchD_41db5068_caseD_41db5948;
                  case (uint *)0x75:
                    goto switchD_41db5068_caseD_41db58bc;
                  default:
                    local_4a8 = 1;
                    goto switchD_41db5068_caseD_41db5098;
                  }
                case 0x41db5854:
switchD_41db5068_caseD_41db5854:
                  local_450 = pwVar29;
                  uVar43 = param_1[0x17];
                  if (uVar43 == 0) {
LAB_41db6808:
                    iVar10 = __woverflow(param_1,0x25);
                    puVar30 = local_454;
                    if (iVar10 == -1) break;
                  }
                  else {
                    puVar15 = *(undefined4 **)(uVar43 + 0x10);
                    if (*(undefined4 **)(uVar43 + 0x14) <= puVar15) goto LAB_41db6808;
                    *(undefined4 **)(uVar43 + 0x10) = puVar15 + 1;
                    *puVar15 = 0x25;
                  }
                  puVar30 = local_454;
                  if (uVar33 != 0x7fffffff) {
                    uVar33 = uVar33 + 1;
                    goto LAB_41db521e;
                  }
                  break;
                case 0x41db587e:
switchD_41db5068_caseD_41db587e:
                  pwVar20 = local_450 + 1;
                  local_460 = (uint *)local_450[1];
                  uVar43 = (int)local_460 + L'\xffffffe0';
                  local_450 = pwVar20;
                  if (0x5a < uVar43) {
                    UNRECOVERED_JUMPTABLE = (code *)0x41db5098;
                    goto LAB_41db58ae;
                  }
                  goto LAB_41db589e;
                case 0x41db58bc:
switchD_41db5068_caseD_41db58bc:
                  local_450 = pwVar29;
                  local_49c = 10;
LAB_41db5778:
                  if (local_480 == 0) {
                    if (local_4c0 == 0) {
                      if (puVar30 == (uint *)0x0) {
                        local_4a4 = local_480;
                        local_4a8 = local_480;
                        local_4c0 = *local_454;
                        local_454 = local_454 + 1;
                      }
                      else {
                        local_4a4 = local_480;
                        local_4a8 = local_480;
                        local_4c0 = *local_454 & 0xffff;
                        local_454 = local_454 + 1;
                      }
                    }
                    else {
                      local_4a4 = local_480;
                      local_4a8 = local_480;
                      local_4c0 = *local_454 & 0xff;
                      local_454 = local_454 + 1;
                    }
LAB_41db5524:
                    uVar43 = local_49c;
                    puVar15 = local_498;
                    if ((int)local_484 < 0) {
                      local_484 = 1;
LAB_41db5f90:
                      if (local_460 == (uint *)0x58) {
                        puVar25 = &DAT_41e3ed70;
                      }
                      else {
                        puVar25 = &DAT_41e3ee00;
                      }
                      if (local_49c == 10) {
                        uVar43 = local_4c0;
                        do {
                          puVar15 = puVar15 + -1;
                          *puVar15 = *(undefined4 *)(puVar25 + (uVar43 % 10) * 4);
                          bVar45 = 9 < uVar43;
                          uVar43 = uVar43 / 10;
                        } while (bVar45);
                        iVar10 = local_4b4;
                        if (local_4b0 == (char *)0x0) {
                          iVar10 = 0;
                        }
                        if (iVar10 != 0) goto LAB_41db6270;
LAB_41db6284:
                        puVar18 = local_498;
                        if (local_49c != 10) {
                          sVar42 = 0;
                        }
                        if (sVar42 != 0) {
                          local_49c = 10;
                          puVar15 = (undefined4 *)FUN_41db33c8(puVar15,local_498,local_498);
                          iVar10 = (int)puVar18 - (int)puVar15;
                          uVar43 = iVar10 >> 2;
                          goto LAB_41db5568;
                        }
                      }
                      else {
                        if (local_49c == 0x10) {
                          uVar43 = local_4c0;
                          do {
                            puVar15 = puVar15 + -1;
                            *puVar15 = *(undefined4 *)(puVar25 + (uVar43 & 0xf) * 4);
                            bVar45 = 0xf < uVar43;
                            uVar43 = uVar43 >> 4;
                          } while (bVar45);
                        }
                        else if (local_49c == 8) {
                          uVar43 = local_4c0;
                          do {
                            puVar15 = puVar15 + -1;
                            *puVar15 = *(undefined4 *)(puVar25 + (uVar43 & 7) * 4);
                            bVar45 = 7 < uVar43;
                            uVar43 = uVar43 >> 3;
                          } while (bVar45);
                        }
                        else {
                          uVar31 = local_4c0;
                          local_4d4 = param_1;
                          local_4d0 = uVar33;
                          do {
                            uVar46 = FUN_41e2f064(uVar31,uVar43);
                            puVar15 = puVar15 + -1;
                            *puVar15 = *(undefined4 *)
                                        (puVar25 + (int)((ulonglong)uVar46 >> 0x20) * 4);
                            bVar45 = uVar43 <= uVar31;
                            uVar31 = (uint)uVar46;
                          } while (bVar45);
                          param_1 = local_4d4;
                          uVar33 = local_4d0;
                        }
                        iVar10 = local_4b4;
                        if (local_4b0 == (char *)0x0) {
                          iVar10 = 0;
                        }
                        if (iVar10 != 0) {
LAB_41db6270:
                          puVar18 = local_498;
                          *puVar44 = local_4c4;
                          puVar15 = (undefined4 *)
                                    FUN_41db332c(acStack_410,puVar15,puVar18,local_4b0);
                          goto LAB_41db6284;
                        }
                      }
                      iVar10 = (int)local_498 - (int)puVar15;
                      uVar43 = iVar10 >> 2;
                    }
                    else {
                      if ((local_484 != 0) || (local_4c0 != 0)) {
                        local_4a0 = 0x20;
                        goto LAB_41db5f90;
                      }
                      if (local_49c == 8) {
                        uVar43 = local_4ac & 1;
                      }
                      else {
                        uVar43 = 0;
                      }
                      if (uVar43 == 0) {
                        local_4a0 = 0x20;
                        iVar10 = 0;
                        uVar43 = 0;
                      }
                      else {
                        iVar10 = 4;
                        local_4ac = 1;
                        uVar43 = 1;
                        puVar15 = local_498 + -1;
                        local_498[-1] = 0x30;
                        local_4a0 = 0x20;
                      }
                    }
                  }
                  else {
                    local_4a4 = 0;
                    local_4a8 = 0;
                    local_454 = (uint *)((int)local_454 + 7U & 0xfffffff8);
                    local_480 = 0;
                    local_4c0 = *local_454;
                    uStack_4bc = local_454[1];
LAB_41db57a0:
                    uVar24 = local_49c;
                    uVar31 = uStack_4bc;
                    uVar43 = local_4c0;
                    local_454 = local_454 + 2;
                    if ((int)local_484 < 0) {
                      local_484 = 1;
LAB_41db60f6:
                      *puVar44 = (uint)(local_460 == (uint *)0x58);
                      puVar15 = (undefined4 *)FUN_41da36f0(uVar43,uVar31,local_498,uVar24);
                      pcVar1 = local_4b0;
                      iVar10 = local_4b4;
                      if (local_4b0 == (char *)0x0) {
                        iVar10 = 0;
                      }
                      if (iVar10 != 0) {
                        *puVar44 = local_4c4;
                        puVar15 = (undefined4 *)FUN_41db332c(acStack_410,puVar15,local_498,pcVar1);
                      }
                      puVar18 = local_498;
                      if (local_49c != 10) {
                        sVar42 = 0;
                      }
                      if (sVar42 == 0) {
                        iVar10 = (int)local_498 - (int)puVar15;
                        uVar43 = iVar10 >> 2;
                      }
                      else {
                        puVar15 = (undefined4 *)FUN_41db33c8(puVar15,local_498,local_498);
                        iVar10 = (int)puVar18 - (int)puVar15;
                        uVar43 = iVar10 >> 2;
                      }
                    }
                    else {
                      if ((local_484 != 0) || (uStack_4bc != 0 || local_4c0 != 0)) {
                        local_4a0 = 0x20;
                        goto LAB_41db60f6;
                      }
                      if (local_49c == 8) {
                        uVar43 = local_4ac & 1;
                      }
                      else {
                        uVar43 = 0;
                      }
                      if (uVar43 == 0) {
                        local_4a0 = 0x20;
                        iVar10 = 0;
                        uVar43 = 0;
                        puVar15 = local_498;
                      }
                      else {
                        uVar43 = 1;
                        iVar10 = 4;
                        puVar15 = local_498 + -1;
                        local_498[-1] = 0x30;
                        local_4a0 = 0x20;
                      }
                    }
                    local_4c0 = (uint)(local_4c0 != 0 || uStack_4bc != 0);
                  }
LAB_41db5568:
                  uVar31 = iVar10 >> 2;
                  if ((int)local_484 <= (int)uVar43) {
                    if (local_4c0 == 0) {
                      uVar24 = local_484 - uVar31;
                      local_484 = uVar24 & ~((int)uVar24 >> 0x1f);
                      if (local_494 == 0) {
                        uVar24 = local_47c.__wch - (local_484 + uVar43);
                        goto LAB_41db55d0;
                      }
                    }
                    else {
                      if (local_49c == 8) {
                        uVar43 = local_4ac & 1;
                      }
                      else {
                        uVar43 = 0;
                      }
                      puVar18 = puVar15;
                      if (uVar43 != 0) {
                        puVar18 = puVar15 + -1;
                        puVar15[-1] = 0x30;
                        iVar10 = (int)local_498 - (int)puVar18;
                      }
                      uVar31 = iVar10 >> 2;
                      uVar24 = local_484 - uVar31;
                      local_484 = uVar24 & ~((int)uVar24 >> 0x1f);
                      puVar15 = puVar18;
                      if (local_494 == 0) {
                        uVar24 = local_47c.__wch - (uVar31 + local_484);
                        uVar43 = uVar31;
                        goto LAB_41db55be;
                      }
                    }
LAB_41db5d7a:
                    if (local_480 == 0) {
                      if (local_4a4 != 0) {
                        uVar43 = param_1[0x17];
                        if (uVar43 != 0) {
                          puVar18 = *(undefined4 **)(uVar43 + 0x10);
                          if (puVar18 < *(undefined4 **)(uVar43 + 0x14)) {
                            *(undefined4 **)(uVar43 + 0x10) = puVar18 + 1;
                            *puVar18 = 0x2b;
                            goto LAB_41db5d9e;
                          }
                        }
                        uVar21 = 0x2b;
LAB_41db6026:
                        local_480 = uVar24;
                        iVar10 = __woverflow(param_1,uVar21);
                        uVar24 = local_480;
                        puVar30 = local_454;
                        if (iVar10 == -1) break;
                        goto LAB_41db5d9e;
                      }
                      if (local_4a8 != 0) {
                        uVar43 = param_1[0x17];
                        if (uVar43 != 0) {
                          puVar18 = *(undefined4 **)(uVar43 + 0x10);
                          if (puVar18 < *(undefined4 **)(uVar43 + 0x14)) {
                            *(undefined4 **)(uVar43 + 0x10) = puVar18 + 1;
                            *puVar18 = 0x20;
                            goto LAB_41db5d9e;
                          }
                        }
                        uVar21 = 0x20;
                        goto LAB_41db6026;
                      }
                    }
                    else {
                      uVar43 = param_1[0x17];
                      if (uVar43 == 0) {
LAB_41db6762:
                        uVar21 = 0x2d;
                        goto LAB_41db6026;
                      }
                      puVar18 = *(undefined4 **)(uVar43 + 0x10);
                      if (*(undefined4 **)(uVar43 + 0x14) <= puVar18) goto LAB_41db6762;
                      *(undefined4 **)(uVar43 + 0x10) = puVar18 + 1;
                      *puVar18 = 0x2d;
LAB_41db5d9e:
                      puVar30 = local_454;
                      if (uVar33 == 0x7fffffff) break;
                      uVar33 = uVar33 + 1;
                      local_47c.__wch = local_47c.__wch - 1;
                    }
                    if (local_4c0 != 0) {
                      if (local_49c == 0x10) {
                        uVar43 = local_4ac & 1;
                      }
                      else {
                        uVar43 = 0;
                      }
                      if (uVar43 != 0) {
                        uVar43 = param_1[0x17];
                        if (uVar43 == 0) {
LAB_41db691a:
                          local_480 = uVar24;
                          iVar10 = __woverflow(param_1,0x30);
                          puVar30 = local_454;
                          if ((iVar10 == -1) || (uVar33 == 0x7fffffff)) break;
                          uVar43 = param_1[0x17];
                          uVar24 = local_480;
                          if (uVar43 != 0) {
                            puVar27 = *(undefined4 **)(uVar43 + 0x10);
                            puVar18 = *(undefined4 **)(uVar43 + 0x14);
                            goto LAB_41db5df0;
                          }
LAB_41db693e:
                          local_480 = uVar24;
                          puVar17 = (uint *)__woverflow(param_1,local_460);
                          uVar24 = local_480;
                        }
                        else {
                          puVar19 = *(undefined4 **)(uVar43 + 0x10);
                          puVar18 = *(undefined4 **)(uVar43 + 0x14);
                          if (puVar18 <= puVar19) goto LAB_41db691a;
                          puVar27 = puVar19 + 1;
                          *(undefined4 **)(uVar43 + 0x10) = puVar27;
                          *puVar19 = 0x30;
                          puVar30 = local_454;
                          if (uVar33 == 0x7fffffff) break;
LAB_41db5df0:
                          if (puVar18 <= puVar27) goto LAB_41db693e;
                          *(undefined4 **)(uVar43 + 0x10) = puVar27 + 1;
                          *puVar27 = local_460;
                          puVar17 = local_460;
                        }
                        puVar30 = local_454;
                        if ((puVar17 == (uint *)0xffffffff) || (uVar33 == 0x7ffffffe)) break;
                        uVar33 = uVar33 + 2;
                        local_47c.__wch = local_47c.__wch - 2;
                      }
                    }
                    uVar43 = local_47c.__wch - (uVar31 + local_484);
                    if ((int)uVar24 < 1) {
LAB_41db5e30:
                      if ((int)uVar33 < 0) {
LAB_41db6b32:
                    /* WARNING: Subroutine does not return */
                        __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf-internal.c",
                                      0x697,"__vfwprintf_internal");
                      }
                      puVar30 = (uint *)param_1[0x26];
                      if (local_470 <= (uint)((int)puVar30 - (int)local_474)) {
                        local_460 = puVar30;
                        FUN_41dbf290();
                        puVar30 = local_460;
                      }
                      uVar24 = (*(code *)puVar30[7])(param_1,puVar15,uVar31);
                      puVar30 = local_454;
                      if (uVar31 == uVar24) {
                        if ((int)(0x7fffffff - uVar33) < (int)uVar31) {
                          local_458[2] = 0x4b;
                        }
                        else {
                          uVar33 = uVar33 + uVar31;
                          if ((int)uVar43 < 1) goto LAB_41db521e;
                          uVar31 = FUN_41dba900(param_1,0x20,uVar43);
                          puVar30 = local_454;
                          if (uVar43 == uVar31) {
                            if (0x7ffffffe < uVar33) {
LAB_41db6b1e:
                    /* WARNING: Subroutine does not return */
                              __assert_fail("(unsigned int) done < (unsigned int) INT_MAX",
                                            "vfprintf-internal.c",0x697,"__vfwprintf_internal");
                            }
                            if (uVar43 <= 0x7fffffff - uVar33) goto LAB_41db56ba;
                            local_458[2] = 0x4b;
                          }
                        }
                      }
                    }
                    else {
                      uVar24 = FUN_41dba900(param_1,0x30,local_484);
                      puVar30 = local_454;
                      if (uVar24 == local_484) {
                        if (0x7ffffffe < uVar33) goto LAB_41db6b1e;
                        if (local_484 <= 0x7fffffff - uVar33) {
                          uVar33 = uVar33 + local_484;
                          goto LAB_41db5e30;
                        }
                        local_458[2] = 0x4b;
                      }
                    }
                    break;
                  }
                  uVar24 = local_484 - uVar31;
                  local_484 = uVar24 & ~((int)uVar24 >> 0x1f);
                  if (local_494 != 0) goto LAB_41db5d7a;
                  uVar24 = local_47c.__wch - (local_484 + uVar43);
                  if (local_4c0 != 0) {
LAB_41db55be:
                    if (local_49c == 0x10) {
                      uVar31 = local_4ac & 1;
                    }
                    else {
                      uVar31 = 0;
                    }
                    if (uVar31 != 0) {
                      uVar24 = uVar24 - 2;
                    }
                  }
LAB_41db55d0:
                  if ((local_4a4 == 0 && local_4a8 == 0) && local_480 == 0) {
                    if (local_4a0 == 0x20) {
                      if (0 < (int)uVar24) goto LAB_41db6048;
                      uVar24 = 0;
                    }
                  }
                  else {
                    uVar24 = uVar24 - 1;
                    if (local_4a0 == 0x20) {
                      if (0 < (int)uVar24) {
LAB_41db6048:
                        uVar31 = FUN_41dba900(param_1,0x20,uVar24);
                        puVar30 = local_454;
                        if (uVar31 == uVar24) {
                          if (0x7ffffffe < uVar33) goto LAB_41db6b1e;
                          if (uVar24 <= 0x7fffffff - uVar33) {
                            uVar33 = uVar33 + uVar24;
                            uVar24 = 0;
                            goto LAB_41db55ea;
                          }
                          local_458[2] = 0x4b;
                        }
                        break;
                      }
                      uVar24 = 0;
                    }
LAB_41db55ea:
                    if (local_480 == 0) {
                      if (local_4a4 == 0) {
                        if (local_4a8 == 0) goto LAB_41db561a;
                        uVar31 = param_1[0x17];
                        if (uVar31 != 0) {
                          puVar18 = *(undefined4 **)(uVar31 + 0x10);
                          if (puVar18 < *(undefined4 **)(uVar31 + 0x14)) {
                            *(undefined4 **)(uVar31 + 0x10) = puVar18 + 1;
                            *puVar18 = 0x20;
                            goto LAB_41db560e;
                          }
                        }
                        iVar10 = __woverflow(param_1,0x20);
                      }
                      else {
                        uVar31 = param_1[0x17];
                        if (uVar31 != 0) {
                          puVar18 = *(undefined4 **)(uVar31 + 0x10);
                          if (puVar18 < *(undefined4 **)(uVar31 + 0x14)) {
                            *(undefined4 **)(uVar31 + 0x10) = puVar18 + 1;
                            *puVar18 = 0x2b;
                            goto LAB_41db560e;
                          }
                        }
                        iVar10 = __woverflow(param_1,0x2b);
                      }
joined_r0x41db667e:
                      puVar30 = local_454;
                      if (iVar10 == -1) break;
                    }
                    else {
                      uVar31 = param_1[0x17];
                      if (uVar31 == 0) {
LAB_41db678e:
                        iVar10 = __woverflow(param_1,0x2d);
                        goto joined_r0x41db667e;
                      }
                      puVar18 = *(undefined4 **)(uVar31 + 0x10);
                      if (*(undefined4 **)(uVar31 + 0x14) <= puVar18) goto LAB_41db678e;
                      *(undefined4 **)(uVar31 + 0x10) = puVar18 + 1;
                      *puVar18 = 0x2d;
                    }
LAB_41db560e:
                    puVar30 = local_454;
                    if (uVar33 == 0x7fffffff) break;
                    uVar33 = uVar33 + 1;
                  }
LAB_41db561a:
                  if (local_4c0 != 0) {
                    if (local_49c == 0x10) {
                      uVar31 = local_4ac & 1;
                    }
                    else {
                      uVar31 = 0;
                    }
                    if (uVar31 != 0) {
                      uVar31 = param_1[0x17];
                      if (uVar31 == 0) {
LAB_41db69a6:
                        iVar10 = __woverflow(param_1,0x30);
                        puVar30 = local_454;
                        if ((iVar10 == -1) || (uVar33 == 0x7fffffff)) break;
                        uVar31 = param_1[0x17];
                        if (uVar31 != 0) {
                          puVar27 = *(undefined4 **)(uVar31 + 0x10);
                          puVar18 = *(undefined4 **)(uVar31 + 0x14);
                          goto LAB_41db5658;
                        }
LAB_41db6994:
                        puVar17 = (uint *)__woverflow(param_1,local_460);
                      }
                      else {
                        puVar19 = *(undefined4 **)(uVar31 + 0x10);
                        puVar18 = *(undefined4 **)(uVar31 + 0x14);
                        if (puVar18 <= puVar19) goto LAB_41db69a6;
                        puVar27 = puVar19 + 1;
                        *(undefined4 **)(uVar31 + 0x10) = puVar27;
                        *puVar19 = 0x30;
                        puVar30 = local_454;
                        if (uVar33 == 0x7fffffff) break;
LAB_41db5658:
                        if (puVar18 <= puVar27) goto LAB_41db6994;
                        *(undefined4 **)(uVar31 + 0x10) = puVar27 + 1;
                        *puVar27 = local_460;
                        puVar17 = local_460;
                      }
                      puVar30 = local_454;
                      if ((puVar17 == (uint *)0xffffffff) || (uVar33 == 0x7ffffffe)) break;
                      uVar33 = uVar33 + 2;
                    }
                  }
                  uVar24 = uVar24 + local_484;
                  if (0 < (int)uVar24) {
                    uVar31 = FUN_41dba900(param_1,0x30,uVar24);
                    puVar30 = local_454;
                    if (uVar24 == uVar31) {
                      if (0x7ffffffe < uVar33) goto LAB_41db6b1e;
                      if (uVar24 <= 0x7fffffff - uVar33) {
                        uVar33 = uVar33 + uVar24;
                        goto LAB_41db5688;
                      }
                      local_458[2] = 0x4b;
                    }
                    break;
                  }
LAB_41db5688:
                  if ((int)uVar33 < 0) goto LAB_41db6b32;
                  puVar30 = (uint *)param_1[0x26];
                  if (local_470 <= (uint)((int)puVar30 - (int)local_474)) {
                    local_460 = puVar30;
                    FUN_41dbf290();
                    puVar30 = local_460;
                  }
                  uVar31 = (*(code *)puVar30[7])(param_1,puVar15,uVar43);
                  puVar30 = local_454;
                  if (uVar43 != uVar31) break;
                  if ((int)(0x7fffffff - uVar33) < (int)uVar43) {
                    local_458[2] = 0x4b;
                    break;
                  }
LAB_41db56ba:
                  uVar33 = uVar33 + uVar43;
LAB_41db521e:
                  local_48c = local_48c + 1;
                  if (local_478 != (void *)0x0) {
                    free(local_478);
                  }
                  pwVar20 = local_450 + 1;
                  local_450 = pwVar20;
                  local_450 = wcschrnul(pwVar20,L'%');
                  if ((int)uVar33 < 0) {
                    /* WARNING: Subroutine does not return */
                    __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf-internal.c",0x6b7,
                                  "__vfwprintf_internal");
                  }
                  puVar30 = (uint *)param_1[0x26];
                  if (local_470 <= (uint)((int)puVar30 - (int)local_474)) {
                    local_460 = puVar30;
                    FUN_41dbf290();
                    puVar30 = local_460;
                  }
                  iVar10 = (*(code *)puVar30[7])(param_1,pwVar20,(int)local_450 - (int)pwVar20 >> 2)
                  ;
                  if (iVar10 != (int)local_450 - (int)pwVar20 >> 2) goto LAB_41db4f30;
                  if (iVar10 <= (int)(0x7fffffff - uVar33)) goto code_r0x41db5288;
LAB_41db6142:
                  uVar33 = 0xffffffff;
                  local_458[2] = 0x4b;
                  goto LAB_41db4f34;
                case 0x41db58c2:
                  goto switchD_41db5068_caseD_41db58c2;
                case 0x41db5904:
                  goto switchD_41db5068_caseD_41db5904;
                case 0x41db5948:
switchD_41db5068_caseD_41db5948:
                  pwVar29 = local_450 + 1;
                  local_460 = (uint *)local_450[1];
                  puVar17 = local_460 + -8;
                  local_450 = pwVar29;
                  if (puVar17 < (uint *)0x5b) goto LAB_41db5968;
                  local_480 = 0;
switchD_41db5068_caseD_41db5098:
                  local_450 = pwVar29;
                  puVar17 = local_460;
                  if (local_460 != (uint *)0x0) {
LAB_41db51aa:
                    local_460 = puVar17;
                    iVar10 = local_48c;
                    piVar11 = (int *)puVar44;
                    if (local_478 != (void *)0x0) {
                      free(local_478);
                    }
                    goto LAB_41db5112;
                  }
                  local_458[2] = 0x16;
                  puVar30 = local_454;
                  break;
                case 0x41db5986:
switchD_41db5068_caseD_41db5986:
                  local_460 = (uint *)local_450[1];
                  if (local_460 == (uint *)0x2a) {
                    pwVar20 = local_450 + 2;
                    local_450 = local_450 + 2;
                    local_424.__count = (int)local_450;
                    if ((uint)(*pwVar20 + L'\xffffffd0') < 10) {
                      local_460 = puVar30;
                      iVar10 = FUN_41db32bc(&local_424);
                      if (iVar10 == -1) {
                        local_458[2] = 0x4b;
                        puVar30 = local_454;
                        break;
                      }
                      puVar30 = local_460;
                      if (iVar10 != 0) {
                        puVar17 = local_460;
                        if (*(int *)local_424.__count == 0x24) goto LAB_41db51aa;
                      }
                    }
                    local_484 = *local_454 | (int)*local_454 >> 0x1f;
                    local_454 = local_454 + 1;
LAB_41db65a6:
                    _Var26.__wch = local_47c.__wch;
                    if ((int)local_47c.__wch < 0xda) {
                      _Var26.__wch = 0xda;
                    }
                    if ((int)local_484 <= (int)_Var26.__wch) {
                      local_460 = (uint *)*local_450;
                      goto LAB_41db59aa;
                    }
                    if (local_478 != (void *)0x0) {
                      local_460 = puVar30;
                      free(local_478);
                      puVar30 = local_460;
                    }
                    if (0x1fffffde < (int)local_484) goto LAB_41db6142;
                    uVar31 = (local_484 + 0x20) * 4;
                    local_460 = puVar30;
                    iVar10 = __libc_alloca_cutoff(uVar31);
                    if (!(iVar10 != 0 || uVar31 < 0x1001)) {
                      local_478 = malloc(uVar31);
                      if (local_478 != (void *)0x0) {
                        local_498 = (undefined4 *)((int)local_478 + uVar31);
                        puVar30 = local_460;
                        local_460 = (uint *)*local_450;
                        goto LAB_41db59aa;
                      }
                      goto LAB_41db4f30;
                    }
                    iVar10 = -(uVar31 + 7 & 0xfffffff8);
                    local_478 = (void *)0x0;
                    local_498 = (undefined4 *)((int)puVar44 + uVar31 + iVar10 + 0x28);
                    puVar30 = local_460;
                    puVar44 = (uint *)((int)puVar44 + iVar10);
                    local_460 = (uint *)*local_450;
                  }
                  else {
                    if (local_460 + -0xc < &DAT_0000000a) {
                      local_460 = puVar30;
                      local_450 = local_450 + 1;
                      local_484 = FUN_41db32bc(&local_450);
                      puVar30 = local_460;
                      if (local_484 == 0xffffffff) {
                        local_458[2] = 0x4b;
                        puVar30 = local_454;
                        break;
                      }
                      goto LAB_41db65a6;
                    }
                    local_484 = 0;
                    local_450 = local_450 + 1;
                  }
LAB_41db59aa:
                  pwVar29 = local_450;
                  switch(local_460) {
                  case (uint *)0x20:
                  case (uint *)0x21:
                  case (uint *)0x22:
                  case (uint *)0x23:
                  case (uint *)0x24:
                  case (uint *)0x26:
                  case (uint *)0x27:
                  case (uint *)0x28:
                  case (uint *)0x29:
                  case (uint *)0x2a:
                  case (uint *)0x2b:
                  case (uint *)0x2c:
                  case (uint *)0x2d:
                  case (uint *)0x2e:
                  case (uint *)0x2f:
                  case (uint *)0x30:
                  case (uint *)0x31:
                  case (uint *)0x32:
                  case (uint *)0x33:
                  case (uint *)0x34:
                  case (uint *)0x35:
                  case (uint *)0x36:
                  case (uint *)0x37:
                  case (uint *)0x38:
                  case (uint *)0x39:
                  case (uint *)0x3a:
                  case (uint *)0x3b:
                  case (uint *)0x3c:
                  case (uint *)0x3d:
                  case (uint *)0x3e:
                  case (uint *)0x3f:
                  case (uint *)0x40:
                  case (uint *)0x42:
                  case (uint *)0x44:
                  case (uint *)0x48:
                  case (uint *)0x49:
                  case (uint *)0x4a:
                  case (uint *)0x4b:
                  case (uint *)0x4d:
                  case (uint *)0x4e:
                  case (uint *)0x4f:
                  case (uint *)0x50:
                  case (uint *)0x51:
                  case (uint *)0x52:
                  case (uint *)0x54:
                  case (uint *)0x55:
                  case (uint *)0x56:
                  case (uint *)0x57:
                  case (uint *)0x59:
                  case (uint *)0x5b:
                  case (uint *)0x5c:
                  case (uint *)0x5d:
                  case (uint *)0x5e:
                  case (uint *)0x5f:
                  case (uint *)0x60:
                  case (uint *)0x62:
                  case (uint *)0x6b:
                  case (uint *)0x72:
                  case (uint *)0x76:
                  case (uint *)0x77:
                  case (uint *)0x79:
                    break;
                  case (uint *)0x25:
                    goto switchD_41db5068_caseD_41db5854;
                  case (uint *)0x41:
                  case (uint *)0x61:
                    goto switchD_41db5068_caseD_41db5456;
                  case (uint *)0x43:
                    goto switchD_41db5068_caseD_41db51ba;
                  case (uint *)0x45:
                  case (uint *)0x46:
                  case (uint *)0x47:
                  case (uint *)0x65:
                  case (uint *)0x66:
                  case (uint *)0x67:
                    goto switchD_41db5068_caseD_41db56be;
                  case (uint *)0x4c:
                  case (uint *)0x71:
                    goto switchD_41db5068_caseD_41db587e;
                  case (uint *)0x53:
                  case (uint *)0x73:
                    goto switchD_41db5068_caseD_41db5294;
                  case (uint *)0x58:
                  case (uint *)0x78:
                    goto switchD_41db5068_caseD_41db5774;
                  case (uint *)0x5a:
                  case (uint *)0x7a:
                    goto switchD_41db5068_caseD_41db5b7a;
                  case (uint *)0x63:
                    goto switchD_41db5068_caseD_41db537a;
                  case (uint *)0x64:
                  case (uint *)0x69:
                    goto switchD_41db5068_caseD_41db59da;
                  case (uint *)0x68:
                    goto switchD_41db5068_caseD_41db5b00;
                  case (uint *)0x6a:
                    goto switchD_41db5068_caseD_41db5a52;
                  case (uint *)0x6c:
                    goto switchD_41db5068_caseD_41db5b3c;
                  case (uint *)0x6d:
                    goto switchD_41db5068_caseD_41db5410;
                  case (uint *)0x6e:
                    goto switchD_41db5068_caseD_41db5426;
                  case (uint *)0x6f:
                    goto switchD_41db5068_caseD_41db59d4;
                  case (uint *)0x70:
                    goto switchD_41db5068_caseD_41db54fa;
                  case (uint *)0x74:
                    goto switchD_41db5068_caseD_41db5948;
                  case (uint *)0x75:
                    goto switchD_41db5068_caseD_41db58bc;
                  default:
                  }
                  goto switchD_41db5068_caseD_41db5098;
                case 0x41db59d4:
switchD_41db5068_caseD_41db59d4:
                  local_450 = pwVar29;
                  local_49c = 8;
                  goto LAB_41db5778;
                case 0x41db59da:
switchD_41db5068_caseD_41db59da:
                  local_450 = pwVar29;
                  if (local_480 == 0) {
                    if (local_4c0 == 0) {
                      if (puVar30 == (uint *)0x0) {
                        local_480 = *local_454;
                      }
                      else {
                        local_480 = (uint)(short)*local_454;
                      }
                    }
                    else {
                      local_480 = (uint)(char)*local_454;
                    }
                    local_454 = local_454 + 1;
                    local_4c0 = (local_480 ^ (int)local_480 >> 0x1f) - ((int)local_480 >> 0x1f);
                    local_480 = local_480 >> 0x1f;
                    local_49c = 10;
                    goto LAB_41db5524;
                  }
                  local_49c = 10;
                  local_454 = (uint *)((int)local_454 + 7U & 0xfffffff8);
                  uVar31 = local_454[1];
                  uVar43 = (int)uVar31 >> 0x1f;
                  local_480 = uVar31 >> 0x1f;
                  local_4c0 = (uVar43 ^ *local_454) - uVar43;
                  uStack_4bc = ((uVar43 ^ uVar31) - uVar43) - (uint)((uVar43 ^ *local_454) < uVar43)
                  ;
                  goto LAB_41db57a0;
                case 0x41db5a18:
                  goto switchD_41db5068_caseD_41db5a18;
                case 0x41db5a52:
switchD_41db5068_caseD_41db5a52:
                  pwVar20 = local_450 + 1;
                  local_460 = (uint *)local_450[1];
                  uVar43 = (int)local_460 + L'\xffffffe0';
                  local_450 = pwVar20;
                  if (0x5a < uVar43) {
                    UNRECOVERED_JUMPTABLE = local_4cc;
                    goto LAB_41db58ae;
                  }
LAB_41db589e:
                  UNRECOVERED_JUMPTABLE =
                       (code *)((&switchD_41db5984::switchdataD_41e3f8a4)
                                [(&switchD_41db5068::switchdataD_41e3f668)[uVar43]] + 0x41db5098);
LAB_41db58ae:
                  local_480 = 1;
                    /* WARNING: Could not recover jumptable at 0x41db58ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  uVar43 = (*UNRECOVERED_JUMPTABLE)();
                  return uVar43;
                case 0x41db5b00:
switchD_41db5068_caseD_41db5b00:
                  pwVar29 = local_450 + 1;
                  local_460 = (uint *)local_450[1];
                  puVar30 = (uint *)0x1;
                  switch(local_460) {
                  case (uint *)0x20:
                  case (uint *)0x21:
                  case (uint *)0x22:
                  case (uint *)0x23:
                  case (uint *)0x24:
                  case (uint *)0x26:
                  case (uint *)0x27:
                  case (uint *)0x28:
                  case (uint *)0x29:
                  case (uint *)0x2a:
                  case (uint *)0x2b:
                  case (uint *)0x2c:
                  case (uint *)0x2d:
                  case (uint *)0x2e:
                  case (uint *)0x2f:
                  case (uint *)0x30:
                  case (uint *)0x31:
                  case (uint *)0x32:
                  case (uint *)0x33:
                  case (uint *)0x34:
                  case (uint *)0x35:
                  case (uint *)0x36:
                  case (uint *)0x37:
                  case (uint *)0x38:
                  case (uint *)0x39:
                  case (uint *)0x3a:
                  case (uint *)0x3b:
                  case (uint *)0x3c:
                  case (uint *)0x3d:
                  case (uint *)0x3e:
                  case (uint *)0x3f:
                  case (uint *)0x40:
                  case (uint *)0x41:
                  case (uint *)0x42:
                  case (uint *)0x43:
                  case (uint *)0x44:
                  case (uint *)0x45:
                  case (uint *)0x46:
                  case (uint *)0x47:
                  case (uint *)0x48:
                  case (uint *)0x49:
                  case (uint *)0x4a:
                  case (uint *)0x4b:
                  case (uint *)0x4c:
                  case (uint *)0x4d:
                  case (uint *)0x4e:
                  case (uint *)0x4f:
                  case (uint *)0x50:
                  case (uint *)0x51:
                  case (uint *)0x52:
                  case (uint *)0x53:
                  case (uint *)0x54:
                  case (uint *)0x55:
                  case (uint *)0x56:
                  case (uint *)0x57:
                  case (uint *)0x59:
                  case (uint *)0x5a:
                  case (uint *)0x5b:
                  case (uint *)0x5c:
                  case (uint *)0x5d:
                  case (uint *)0x5e:
                  case (uint *)0x5f:
                  case (uint *)0x60:
                  case (uint *)0x61:
                  case (uint *)0x62:
                  case (uint *)0x63:
                  case (uint *)0x65:
                  case (uint *)0x66:
                  case (uint *)0x67:
                  case (uint *)0x6a:
                  case (uint *)0x6b:
                  case (uint *)0x6c:
                  case (uint *)0x6d:
                  case (uint *)0x70:
                  case (uint *)0x71:
                  case (uint *)0x72:
                  case (uint *)0x73:
                  case (uint *)0x74:
                  case (uint *)0x76:
                  case (uint *)0x77:
                  case (uint *)0x79:
                  case (uint *)0x7a:
                    break;
                  case (uint *)0x25:
                    goto switchD_41db5068_caseD_41db5854;
                  case (uint *)0x58:
                  case (uint *)0x78:
                    goto switchD_41db5068_caseD_41db5774;
                  case (uint *)0x64:
                  case (uint *)0x69:
                    goto switchD_41db5068_caseD_41db59da;
                  case (uint *)0x68:
                    pwVar29 = local_450 + 2;
                    local_460 = (uint *)local_450[2];
                    local_4c0 = 1;
                    puVar30 = (uint *)0x0;
                    local_450 = pwVar29;
                    switch(local_460) {
                    case (uint *)0x25:
                      goto switchD_41db5068_caseD_41db5854;
                    case (uint *)0x41:
                    case (uint *)0x61:
                      goto switchD_41db5068_caseD_41db5456;
                    case (uint *)0x43:
                      goto switchD_41db5068_caseD_41db51ba;
                    case (uint *)0x45:
                    case (uint *)0x46:
                    case (uint *)0x47:
                    case (uint *)0x65:
                    case (uint *)0x66:
                    case (uint *)0x67:
                      goto switchD_41db5068_caseD_41db56be;
                    case (uint *)0x53:
                    case (uint *)0x73:
                      goto switchD_41db5068_caseD_41db5294;
                    case (uint *)0x58:
                    case (uint *)0x78:
                      goto switchD_41db5068_caseD_41db5774;
                    case (uint *)0x63:
                      goto switchD_41db5068_caseD_41db537a;
                    case (uint *)0x64:
                    case (uint *)0x69:
                      goto switchD_41db5068_caseD_41db59da;
                    case (uint *)0x6d:
                      goto switchD_41db5068_caseD_41db5410;
                    case (uint *)0x6e:
                      goto switchD_41db5068_caseD_41db5426;
                    case (uint *)0x6f:
                      goto switchD_41db5068_caseD_41db59d4;
                    case (uint *)0x70:
                      goto switchD_41db5068_caseD_41db54fa;
                    case (uint *)0x75:
                      goto switchD_41db5068_caseD_41db58bc;
                    }
                    break;
                  case (uint *)0x6e:
                    goto switchD_41db5068_caseD_41db5426;
                  case (uint *)0x6f:
                    goto switchD_41db5068_caseD_41db59d4;
                  case (uint *)0x75:
                    goto switchD_41db5068_caseD_41db58bc;
                  default:
                  }
                  goto switchD_41db5068_caseD_41db5098;
                case 0x41db5b3c:
switchD_41db5068_caseD_41db5b3c:
                  pwVar29 = local_450 + 1;
                  local_460 = (uint *)local_450[1];
                  uVar43 = 1;
                  local_450 = pwVar29;
                  switch(local_460) {
                  case (uint *)0x20:
                  case (uint *)0x21:
                  case (uint *)0x22:
                  case (uint *)0x23:
                  case (uint *)0x24:
                  case (uint *)0x26:
                  case (uint *)0x27:
                  case (uint *)0x28:
                  case (uint *)0x29:
                  case (uint *)0x2a:
                  case (uint *)0x2b:
                  case (uint *)0x2c:
                  case (uint *)0x2d:
                  case (uint *)0x2e:
                  case (uint *)0x2f:
                  case (uint *)0x30:
                  case (uint *)0x31:
                  case (uint *)0x32:
                  case (uint *)0x33:
                  case (uint *)0x34:
                  case (uint *)0x35:
                  case (uint *)0x36:
                  case (uint *)0x37:
                  case (uint *)0x38:
                  case (uint *)0x39:
                  case (uint *)0x3a:
                  case (uint *)0x3b:
                  case (uint *)0x3c:
                  case (uint *)0x3d:
                  case (uint *)0x3e:
                  case (uint *)0x3f:
                  case (uint *)0x40:
                  case (uint *)0x42:
                  case (uint *)0x44:
                  case (uint *)0x48:
                  case (uint *)0x49:
                  case (uint *)0x4a:
                  case (uint *)0x4b:
                  case (uint *)0x4c:
                  case (uint *)0x4d:
                  case (uint *)0x4e:
                  case (uint *)0x4f:
                  case (uint *)0x50:
                  case (uint *)0x51:
                  case (uint *)0x52:
                  case (uint *)0x54:
                  case (uint *)0x55:
                  case (uint *)0x56:
                  case (uint *)0x57:
                  case (uint *)0x59:
                  case (uint *)0x5a:
                  case (uint *)0x5b:
                  case (uint *)0x5c:
                  case (uint *)0x5d:
                  case (uint *)0x5e:
                  case (uint *)0x5f:
                  case (uint *)0x60:
                  case (uint *)0x62:
                  case (uint *)0x68:
                  case (uint *)0x6a:
                  case (uint *)0x6b:
                  case (uint *)0x71:
                  case (uint *)0x72:
                  case (uint *)0x74:
                  case (uint *)0x76:
                  case (uint *)0x77:
                  case (uint *)0x79:
                  case (uint *)0x7a:
                    break;
                  case (uint *)0x25:
                    goto switchD_41db5068_caseD_41db5854;
                  case (uint *)0x41:
                  case (uint *)0x61:
                    goto switchD_41db5068_caseD_41db5456;
                  case (uint *)0x43:
                    goto switchD_41db5068_caseD_41db51ba;
                  case (uint *)0x45:
                  case (uint *)0x46:
                  case (uint *)0x47:
                  case (uint *)0x65:
                  case (uint *)0x66:
                  case (uint *)0x67:
                    goto switchD_41db5068_caseD_41db56be;
                  case (uint *)0x53:
                  case (uint *)0x73:
                    goto switchD_41db5068_caseD_41db5294;
                  case (uint *)0x58:
                  case (uint *)0x78:
                    goto switchD_41db5068_caseD_41db5774;
                  case (uint *)0x63:
                    goto switchD_41db5068_caseD_41db537a;
                  case (uint *)0x64:
                  case (uint *)0x69:
                    goto switchD_41db5068_caseD_41db59da;
                  case (uint *)0x6c:
                    goto switchD_41db5068_caseD_41db587e;
                  case (uint *)0x6d:
                    goto switchD_41db5068_caseD_41db5410;
                  case (uint *)0x6e:
                    goto switchD_41db5068_caseD_41db5426;
                  case (uint *)0x6f:
                    goto switchD_41db5068_caseD_41db59d4;
                  case (uint *)0x70:
                    goto switchD_41db5068_caseD_41db54fa;
                  case (uint *)0x75:
                    goto switchD_41db5068_caseD_41db58bc;
                  default:
                  }
                  goto switchD_41db5068_caseD_41db5098;
                case 0x41db5b7a:
switchD_41db5068_caseD_41db5b7a:
                  pwVar29 = local_450 + 1;
                  local_460 = (uint *)local_450[1];
                  puVar17 = local_460 + -8;
                  local_450 = pwVar29;
                  if ((uint *)0x5a < puVar17) {
                    local_480 = 0;
                    goto switchD_41db5068_caseD_41db5098;
                  }
LAB_41db5968:
                  uVar43 = 0;
                  local_480 = 0;
                  __ptr = (void *)(uint)(byte)puVar17[0x1078fd9a];
                  pwVar20 = (wchar_t *)(&switchD_41db5984::switchdataD_41e3f8a4)[(int)__ptr];
                  param_3 = (uint *)((uint)(pwVar20 + 0x1076d426) | 1);
                  pwVar29 = local_450;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
                  switch((byte)puVar17[0x1078fd9a]) {
                  default:
                    goto switchD_41db5068_caseD_41db5098;
                  case 0xe:
                  case 0x2c:
                    goto switchD_41db5068_caseD_41db5854;
                  case 0xf:
                  case 0x2d:
                    goto switchD_41db5068_caseD_41db59da;
                  case 0x10:
                  case 0x2e:
                    goto switchD_41db5068_caseD_41db58bc;
                  case 0x11:
                  case 0x2f:
                    goto switchD_41db5068_caseD_41db59d4;
                  case 0x12:
                  case 0x30:
                    goto switchD_41db5068_caseD_41db5774;
                  case 0x13:
                  case 0x31:
                    goto switchD_41db5068_caseD_41db56be;
                  case 0x14:
                  case 0x32:
                    goto switchD_41db5068_caseD_41db537a;
                  case 0x15:
                  case 0x33:
                    goto switchD_41db5068_caseD_41db5294;
                  case 0x16:
                  case 0x34:
                    goto switchD_41db5068_caseD_41db54fa;
                  case 0x17:
                  case 0x35:
                    goto switchD_41db5068_caseD_41db5426;
                  case 0x18:
                  case 0x36:
                    goto switchD_41db5068_caseD_41db5410;
                  case 0x19:
                  case 0x37:
                    goto switchD_41db5068_caseD_41db51ba;
                  case 0x1a:
                  case 0x38:
                    goto switchD_41db5068_caseD_41db5456;
                  case 0x29:
                    goto switchD_41db5068_caseD_41db587e;
                  case 0x3c:
                  case 0x3d:
                  case 0x3e:
                  case 0x3f:
                  case 0x40:
                  case 0x41:
                  case 0x42:
                  case 0x43:
                  case 0x44:
                  case 0x45:
                  case 0x46:
                  case 0x47:
                  case 0x48:
                  case 0x49:
                  case 0x4a:
                  case 0x4b:
                    goto switchD_41db5984_caseD_3c;
                  case 0x4c:
                  case 0x4d:
                  case 0x4e:
                  case 0x4f:
                  case 0x50:
                  case 0x51:
                  case 0x52:
                  case 0x53:
                  case 0x54:
                  case 0x55:
                  case 0x56:
                  case 0x57:
                  case 0x58:
                  case 0x59:
                  case 0x5a:
                  case 0x5b:
                    goto switchD_41db5984_caseD_4c;
                  case 0x5c:
                    *(uint *)(uVar33 + 0x14) = uVar33;
                    iVar10 = *(int *)(uVar33 + 0x44);
                    *(undefined1 **)(uVar33 + 0x34) = auStack_4d8;
                    *(int *)(uVar33 + 0x14) = iVar10;
                    param_2[0x1d] = (wchar_t)param_3;
                    *(uint *)(iVar10 + 0x24) = uVar33;
                    uVar21 = *(undefined4 *)(uVar33 + 100);
                    *(undefined4 *)(iVar10 + 0x40) = 0x3a;
                    uVar5 = SUB41(auStack_4d8,0);
                    *(undefined1 *)(uVar33 + 0x15) = uVar5;
                    uVar28 = *(undefined4 *)(iVar10 + 0x44);
                    iVar10 = *(int *)(uVar33 + 0x14);
                    iVar37 = *(int *)(uVar33 + 0x34);
                    *(uint *)(iVar10 + 0x44) = uVar33;
                    *(char *)(uVar33 + 0xd) = (char)uVar21;
                    uVar6 = (undefined1)uVar28;
                    *(undefined1 *)(iVar37 + 9) = uVar6;
                    *(undefined1 *)(iVar37 + 1) = uVar7;
                    *(int *)(iVar37 + 0x54) = iVar10;
                    *(undefined4 *)(uVar33 + 0x20) = 100;
                    *(uint *)(uVar33 + 0x14) = uVar33;
                    iVar10 = *(int *)(uVar33 + 0x44);
                    *(undefined1 **)(uVar33 + 0x34) = auStack_4d8;
                    *(undefined1 *)(iVar37 + 9) = uVar6;
                    *(undefined1 *)(iVar37 + 1) = uVar7;
                    *(int *)(iVar37 + 0x54) = iVar10;
                    iVar35 = *(int *)(iVar37 + 100);
                    *(undefined1 *)(iVar37 + 0x11) = uVar6;
                    *(int *)(iVar10 + 0x44) = iVar35;
                    *(undefined4 *)(iVar10 + 0x30) = 100;
                    *(undefined1 *)(iVar35 + 0x15) = 100;
                    iVar38 = *(int *)(iVar35 + 0x34);
                    uVar28 = *(undefined4 *)(iVar10 + 0x14);
                    *(undefined1 *)(iVar35 + -0xd) = 0x94;
                    *(char *)(iVar35 + -0x14) = (char)iVar38;
                    *(undefined4 *)(iVar35 + 0x53) = uVar21;
                    *(int *)(iVar35 + 0x33) = iVar38;
                    *(int *)(iVar35 + 0x53) = iVar38;
                    *(undefined1 *)(iVar35 + -0x15) = 0x29;
                    iVar10 = iVar38 + -0x20;
                    *(undefined1 *)(iVar35 + -0xd) = 0x3d;
                    *(char *)(iVar35 + -0x14) = (char)iVar10;
                    *(uint *)(iVar35 + 0x53) = (uint)*(byte *)(iVar35 + -0x18);
                    *(int *)(iVar35 + 0x33) = iVar10;
                    *(int *)(iVar35 + 0x53) = iVar10;
                    *(int *)(iVar35 + -0xd) = iVar35 + -0x21;
                    iVar10 = *(int *)(iVar35 + 0x23);
                    *(undefined1 **)(iVar35 + 0x13) = auStack_4d8;
                    uVar7 = (undefined1)uVar28;
                    *(undefined1 *)(iVar38 + -0x17) = uVar7;
                    *(char *)(iVar38 + -0x1f) = (char)(iVar35 + -0x21);
                    *(int *)(iVar38 + 0x34) = iVar10;
                    iVar37 = *(int *)(iVar38 + 0x44);
                    *(undefined1 *)(iVar38 + -0xf) = uVar7;
                    *(int *)(iVar10 + 0x44) = iVar37;
                    *(undefined4 *)(iVar10 + 0x30) = 100;
                    *(undefined1 *)(iVar37 + 0x15) = 100;
                    iVar39 = *(int *)(iVar37 + 0x34);
                    *(int *)(iVar37 + 0x14) = iVar37;
                    uVar21 = *(undefined4 *)(iVar37 + 0x44);
                    *(undefined1 **)(iVar37 + 0x34) = auStack_4d8;
                    *(char *)(iVar39 + 9) = (char)iVar39;
                    *(char *)(iVar39 + 1) = (char)iVar37;
                    *(undefined4 *)(iVar39 + 0x54) = uVar21;
                    iVar35 = *(int *)(iVar39 + 0x74);
                    *(int *)(iVar37 + 0x54) = iVar39;
                    *(undefined1 *)(iVar39 + 0xd) = uVar5;
                    *(undefined1 **)(iVar35 + 0x44) = _DAT_0000008a;
                    puVar32 = _DAT_0000008a;
                    iVar10 = *(int *)(iVar35 + 4);
                    *(undefined1 **)(_DAT_0000008a + 0x54) = _DAT_0000008a;
                    *puVar32 = 0x6d;
                    *(undefined4 *)(puVar32 + 0x74) = *(undefined4 *)(iVar35 + 0x44);
                    iVar38 = *(int *)(puVar32 + 0x54);
                    iVar37 = *(int *)(iVar35 + 100);
                    *(int *)(iVar38 + 0x54) = iVar39 + 0x6b;
                    iVar35 = *(int *)(iVar37 + 0x54);
                    *(char *)(iVar37 + -7) = (char)iVar38;
                    *(undefined4 *)(iVar37 + 0x24) = *(undefined4 *)(iVar35 + 0x44);
                    uVar21 = *(undefined4 *)(iVar35 + 0x70);
                    *(int *)(iVar37 + 0x24) = iVar35;
                    uVar7 = (undefined1)uVar21;
                    *(undefined1 *)(iVar35 + 0xc) = uVar7;
                    bVar2 = *(byte *)(iVar37 + -0x17);
                    iVar37 = iVar35 * 2;
                    *(uint *)(iVar35 + 0x30) = (uint)bVar2;
                    *(undefined1 *)(iVar37 + 0x15) = uVar7;
                    iVar40 = *(int *)(iVar37 + 0x34);
                    iVar38 = *(int *)(iVar10 + 0x14);
                    iVar37 = *(int *)(iVar37 + 0x54);
                    *(byte *)(iVar35 + 1) = bVar2;
                    *(undefined4 *)(iVar40 + 0x54) = uVar21;
                    *(int *)(iVar37 + 0x44) = iVar35;
                    *(int *)(iVar40 + 0x54) = iVar39 + 0x42;
                    iVar10 = iVar39 + 0x19;
                    uVar7 = (undefined1)iVar40;
                    *(undefined1 *)(iVar37 + 0x19) = uVar7;
                    uVar21 = *(undefined4 *)(*(int *)(iVar37 + 0x74) + 0x44);
                    *(undefined4 *)(iVar37 + 0x44) = uVar21;
                    bVar2 = *(byte *)(*(int *)(iVar37 + 0x74) + 1);
                    uVar43 = (uint)bVar2;
                    *(int *)(iVar38 + 0x54) = iVar10;
                    *(undefined1 *)(uVar43 + 0x14) = 0x74;
                    *(undefined1 *)(uVar43 + 0xd) = uVar7;
                    *(undefined4 *)(uVar43 + 0x74) = uVar21;
                    *(int *)(uVar43 + 0x54) = iVar40;
                    iVar37 = *(int *)(uVar43 + 0x74);
                    *(int *)(uVar43 + 0x74) = iVar40;
                    *(byte *)(iVar37 + 0x1d) = bVar2;
                    *(int *)(iVar38 + 0x54) = iVar10;
                    iVar38 = *(int *)(iVar40 + 100);
                    iVar35 = *(int *)(iVar40 + 0x14);
                    *(int *)(iVar37 + 0x44) = iVar38;
                    *(int *)(iVar38 + 0x24) = iVar40;
                    *(int *)(iVar40 + 0x54) = iVar10;
                    puVar32 = *(undefined1 **)(iVar38 + 0x74);
                    uVar21 = *(undefined4 *)(puVar32 + 0x10);
                    *(undefined1 *)(iVar38 + 0x19) = uVar7;
                    uVar28 = *(undefined4 *)(puVar32 + 0x44);
                    *(undefined4 *)(iVar38 + 0x44) = uVar28;
                    *puVar32 = (char)uVar21;
                    iVar10 = *(int *)(iVar38 + 0x14);
                    *(undefined1 *)(iVar38 + 0x11) = uVar7;
                    puVar32[9] = (char)iVar38;
                    puVar32[0x18] = (char)uVar28;
                    *(undefined4 *)(iVar38 + 0x34) = uVar28;
                    uVar43 = (uint)*(byte *)(iVar10 + 0x11);
                    *(undefined4 *)(uVar43 + 0x30) = 0x6d;
                    *(undefined1 *)(iVar38 + 0x15) = 0x6d;
                    iVar37 = *(int *)(iVar38 + 0x34);
                    iVar40 = *(int *)(iVar35 + 0x14);
                    sVar42 = *(short *)(iVar37 + iVar38);
                    iVar10 = *(int *)(iVar38 + 0x54);
                    *(char *)(uVar43 + 1) = (char)uVar28;
                    *(undefined4 *)(iVar37 + 0x54) = 0x6d;
                    uVar21 = *(undefined4 *)(iVar10 + 0x50);
                    iVar10 = *(int *)(uVar43 + 0x54);
                    *(int *)(iVar37 + 0x30) = iVar39 + -0x10;
                    *(char *)(iVar10 + 0x15) = (char)uVar21;
                    *(char *)(uVar43 + 0x11) = (char)sVar42;
                    uVar21 = *(undefined4 *)(uVar43 + 0x14);
                    iVar35 = (int)*(short *)(iVar10 * 2);
                    *(char *)(uVar43 + 9) = (char)uVar21;
                    iVar10 = *(int *)(uVar43 + 100);
                    *(undefined4 *)(uVar43 + 0x10) = 0x61;
                    *(int *)(iVar35 + 0x54) = iVar39 + -0x10;
                    *(int *)(iVar10 + -0x29) = iVar35;
                    *(int *)(sVar42 + 100) = iVar40;
                    *(char *)(iVar10 + -0x34) = (char)iVar40;
                    *(int *)(sVar42 + 0x34) = iVar40;
                    *(undefined1 *)(iVar10 + -0x28) = 0x61;
                    iVar37 = *(int *)(iVar10 + -9);
                    *(int *)(iVar10 + 0x17) = iVar10 + -0x3d;
                    iVar10 = *(int *)(uVar43 + 4);
                    iVar35 = *(int *)(iVar37 + 100);
                    *(undefined1 *)(iVar35 + 0x18) = 0x6b;
                    *(undefined4 *)(iVar35 + 0x34) = uVar21;
                    *(char *)(*(int *)(iVar37 + 0x14) + 0x18) = (char)iVar35;
                    *(int *)(iVar35 + 0x34) = iVar35;
                    bVar2 = *(byte *)(iVar40 + 0x11);
                    puVar32 = (undefined1 *)(uint)bVar2;
                    *(undefined4 *)(puVar32 + 0x30) = 0x6d;
                    *(undefined1 *)(iVar35 + 0x15) = 0x6d;
                    iVar37 = *(int *)(iVar35 + 0x34);
                    uVar28 = *(undefined4 *)(iVar10 + 0x14);
                    sVar42 = *(short *)(iVar37 + iVar35);
                    iVar10 = *(int *)(iVar35 + 0x54);
                    puVar32[1] = (char)iVar35;
                    *(undefined4 *)(iVar37 + 0x54) = 0x6d;
                    uVar21 = *(undefined4 *)(iVar10 + 0x50);
                    iVar10 = *(int *)(puVar32 + 0x54);
                    *(int *)(iVar37 + 0x30) = iVar39 + 0x5d;
                    *(char *)(iVar10 + 0x15) = (char)uVar21;
                    iVar35 = *(int *)(*(int *)(iVar10 + 0x34) + 0x14);
                    puVar32[0x11] = (char)sVar42;
                    uVar7 = (undefined1)*(undefined4 *)(iVar10 + 0x54);
                    puVar32[9] = uVar7;
                    *(char *)(sVar42 + 1) = (char)uVar28;
                    *(byte *)(iVar35 + 9) = bVar2;
                    puVar32[9] = uVar7;
                    iVar35 = *(int *)(puVar32 + 0x74);
                    sVar42 = *(short *)(iVar35 + *(int *)(puVar32 + 100));
                    uVar28 = *(undefined4 *)(puVar32 + 4);
                    uVar21 = *(undefined4 *)(*(int *)(iVar35 + 100) + 0x50);
                    iVar10 = *(int *)(puVar32 + 0x54);
                    *(int *)(iVar35 + 0x30) = (int)sVar42;
                    *(char *)(iVar10 + 0x15) = (char)uVar21;
                    iVar35 = *(int *)(*(int *)(iVar10 + 0x34) + 0x14);
                    puVar32[0x11] = (char)uVar28;
                    uVar7 = (undefined1)*(undefined4 *)(iVar10 + 0x54);
                    *puVar32 = uVar7;
                    iVar10 = *(int *)(iVar35 + 100);
                    sVar4 = *(short *)(iVar10 * 2);
                    *(undefined1 *)(iVar10 + 0xd) = uVar7;
                    uVar21 = *(undefined4 *)(sVar4 + 0x54);
                    *(int *)(iVar10 + 0x14) = iVar10;
                    *(undefined1 *)(iVar35 + 1) = 0x7c;
                    *(int *)(puVar32 + 0x44) = iVar10;
                    *(int *)(iVar10 + 0x54) = iVar10;
                    iVar10 = *(int *)(puVar32 + 4);
                    puVar36 = *(undefined1 **)(iVar35 + 100);
                    *puVar36 = 0x6b;
                    iVar37 = (int)*(short *)((int)puVar36 * 2);
                    uVar7 = (undefined1)*(undefined4 *)(puVar32 + 0x14);
                    puVar32[9] = uVar7;
                    iVar35 = *(int *)(puVar32 + 100);
                    *(undefined4 *)(puVar32 + 0x10) = 0x61;
                    *(int *)(iVar37 + 0x54) = sVar42 + 0x6d;
                    *(int *)(iVar35 + -0x29) = iVar37;
                    *(undefined4 *)(iVar10 + 100) = uVar21;
                    *(char *)(iVar35 + -0x34) = (char)uVar21;
                    *(undefined4 *)(iVar10 + 0x34) = uVar21;
                    *(undefined1 *)(iVar35 + -0x28) = 0x61;
                    iVar37 = *(int *)(iVar35 + -9);
                    *(int *)(iVar35 + 0x17) = iVar35 + -0x3d;
                    **(undefined1 **)(iVar37 + 100) = 0x6b;
                    *puVar32 = uVar7;
                    iVar10 = *(int *)(iVar37 + 100);
                    sVar42 = *(short *)(iVar10 * 2);
                    *(undefined1 *)(iVar10 + 0xd) = uVar7;
                    iVar40 = *(int *)(sVar42 + 0x54);
                    *(int *)(iVar10 + 0x14) = iVar10;
                    *(undefined1 *)(iVar37 + 1) = 0x7c;
                    *(int *)(puVar32 + 0x44) = iVar10;
                    *(int *)(iVar10 + 0x54) = iVar10;
                    iVar10 = *(int *)(puVar32 + 4);
                    **(undefined1 **)(iVar37 + 100) = 0x6b;
                    puVar32[9] = uVar7;
                    *(char *)(iVar10 + 1) = (char)iVar40;
                    *(byte *)(iVar37 + 9) = bVar2;
                    puVar32[9] = uVar7;
                    iVar37 = *(int *)(puVar32 + 0x74);
                    iVar10 = (int)*(short *)(iVar37 + *(int *)(puVar32 + 100));
                    iVar35 = *(int *)(puVar32 + 4);
                    uVar21 = *(undefined4 *)(*(int *)(iVar37 + 100) + 0x50);
                    iVar38 = *(int *)(puVar32 + 0x54);
                    *(int *)(iVar37 + 0x30) = iVar10;
                    *(char *)(iVar38 + 0x15) = (char)uVar21;
                    iVar39 = *(int *)(iVar38 + 0x34);
                    *(int *)(iVar40 + 0x10) = iVar39;
                    *(byte *)(iVar39 + 0x11) = bVar2;
                    *(int *)(puVar32 + 0x34) = iVar38;
                    *(undefined4 *)(iVar38 + 0x54) = uVar21;
                    iVar37 = *(int *)(iVar39 + 4);
                    *(int *)(iVar39 + 0x54) = iVar10;
                    *(int *)(iVar37 + 0x44) = iVar38;
                    uVar21 = *(undefined4 *)(iVar37 + 0x60);
                    *(char *)(iVar37 + 0x1d) = (char)iVar38;
                    bVar2 = *(byte *)(iVar40 + 0x11);
                    uVar43 = (uint)bVar2;
                    *(undefined4 *)(uVar43 + 0x30) = 0x70;
                    *(undefined1 *)(iVar38 + 0x15) = 0x70;
                    iVar37 = *(int *)(iVar38 + 0x34);
                    uVar28 = *(undefined4 *)(iVar35 + 0x14);
                    sVar42 = *(short *)(iVar37 + iVar38);
                    iVar35 = *(int *)(iVar38 + 0x54);
                    uVar7 = (undefined1)uVar21;
                    *(undefined1 *)(uVar43 + 1) = uVar7;
                    *(undefined4 *)(iVar37 + 0x54) = 0x70;
                    uVar21 = *(undefined4 *)(iVar35 + 0x50);
                    iVar35 = *(int *)(uVar43 + 0x54);
                    *(int *)(iVar37 + 0x30) = iVar10;
                    *(char *)(iVar35 + 0x15) = (char)uVar21;
                    iVar10 = *(int *)(iVar35 + 0x34);
                    *(int *)(iVar35 + 0x54) = iVar10;
                    uVar5 = (undefined1)uVar28;
                    *(undefined1 *)(iVar10 + 1) = uVar5;
                    *(undefined1 *)(uVar43 + 9) = uVar7;
                    *(undefined1 *)(sVar42 + 1) = uVar5;
                    *(byte *)(iVar10 + 9) = bVar2;
                    *(undefined1 *)(uVar43 + 9) = uVar7;
                    iVar35 = *(int *)(uVar43 + 0x74);
                    uVar21 = *(undefined4 *)(*(int *)(iVar35 + 100) + 0x50);
                    iVar10 = *(int *)(uVar43 + 0x54);
                    *(int *)(iVar35 + 0x30) = (int)*(short *)(iVar35 + *(int *)(uVar43 + 100));
                    *(char *)(iVar10 + 0x15) = (char)uVar21;
                    iVar35 = *(int *)(iVar10 + 0x34);
                    *(int *)(iVar10 + 0x54) = iVar35;
                    *(undefined1 *)(iVar35 + 1) = uVar5;
                    iVar10 = *(int *)(iVar35 + 100);
                    uVar7 = (undefined1)*(undefined4 *)(uVar43 + 0x50);
                    *(undefined1 *)(iVar10 + 0xd) = uVar7;
                    *(int *)(iVar10 + 0x14) = iVar10;
                    *(undefined1 *)(iVar35 + 1) = 0x7c;
                    *(int *)(uVar43 + 0x44) = iVar10;
                    *(int *)(iVar10 + 0x54) = iVar10;
                    *(undefined1 *)(uVar43 + 0x19) = uVar7;
                    *(undefined1 *)(uVar43 + 9) = uVar7;
                    iVar10 = *(int *)(uVar43 + 0x74);
                    uVar21 = *(undefined4 *)(*(int *)(iVar10 + 100) + 0x50);
                    iVar35 = *(int *)(uVar43 + 0x54);
                    *(int *)(iVar10 + 0x30) = (int)*(short *)(iVar10 + *(int *)(uVar43 + 100));
                    *(char *)(iVar35 + 0x15) = (char)uVar21;
                    *(int *)(iVar35 + 0x54) = iVar35;
                    *(undefined4 *)(iVar35 + 0x34) = *(undefined4 *)(iVar35 + 0x34);
                    *(uint *)(iVar35 + 0x54) = uVar43;
                    *(char *)(uVar43 + 9) = (char)iVar35;
                    *(undefined4 *)(iVar35 + -0xe) = 0x73;
                    *(undefined4 *)(iVar35 + -0x2a) = 0x73;
                    *(undefined4 *)(uVar43 + 0x30) = 0x72;
                    *(undefined1 *)(iVar35 + -0x29) = 0x72;
                    uVar31 = *(uint *)(iVar35 + -10);
                    iVar10 = *(int *)(uVar31 + 0x50);
                    iVar37 = *(int *)(uVar43 + 0x54);
                    *(undefined2 *)((uVar43 + 0x20) * 2) = 0x72;
                    iVar37 = (int)*(short *)(iVar37 + 0x72);
                    uVar43 = (uint)*(ushort *)(iVar10 + (uint)*(ushort *)(iVar35 * 2));
                    *(undefined4 *)(uVar31 + 0x14) = 0x3d;
                    puVar32 = *(undefined1 **)(iVar37 + 0x14);
                    *(int *)(puVar32 + 0x44) = iVar37;
                    iVar37 = *(int *)(puVar32 + 0x54);
                    *(undefined4 *)(iVar37 + 0x30) = 0x3d;
                    *(undefined4 *)(iVar37 + 0x14) = 0x3d;
                    *puVar32 = 0x72;
                    puVar32[0xc] = 0x72;
                    *(undefined4 *)(uVar31 + 0x14) = 0x3e;
                    iVar35 = *(int *)(iVar37 + 0x14);
                    *(int *)(iVar35 + 0x44) = iVar37;
                    uVar21 = *(undefined4 *)(uVar43 + 0x54);
                    iVar38 = *(int *)(iVar35 + 0x54);
                    *(int *)(iVar38 + 0x14) = iVar38;
                    iVar37 = *(int *)(iVar38 + 0x44);
                    *(undefined4 *)(iVar38 + 0x34) = uVar21;
                    *(undefined4 *)(uVar43 + 0x34) = uVar21;
                    *(undefined4 *)(iVar38 + 0x54) = 0x3e;
                    iVar35 = *(int *)(iVar37 + 0x34);
                    *(undefined4 *)(iVar35 + 0x74) = uVar21;
                    *(char *)(iVar37 + 0x11) = (char)iVar38;
                    *(char *)(iVar35 + 0xd) = (char)uVar21;
                    uVar7 = *(undefined1 *)(iVar38 + 9);
                    iVar35 = *(int *)(iVar37 + 0x54);
                    *(char *)(iVar35 + 9) = (char)uVar21;
                    *(char *)(uVar31 + 9) = (char)iVar10 + -0x65;
                    *(char *)(uVar31 + 1) = (char)iVar35;
                    iVar10 = *(int *)(uVar31 + 0x14);
                    uVar24 = *(uint *)(iVar35 + 100);
                    DAT_00000082 = uVar7;
                    *(undefined4 *)(iVar10 + 0x40) = *(undefined4 *)(iVar10 + 100);
                    uVar43 = (uint)*(byte *)(uVar31 + 5);
                    *(byte *)(uVar31 + 0x11) = *(byte *)(uVar31 + 5);
                    uVar21 = *(undefined4 *)(iVar10 + 0x54);
                    *(undefined4 *)(iVar10 + 0x20) = 0x61;
                    *(undefined1 *)(uVar24 + 0x11) = uVar7;
                    *(char *)(iVar10 + 0xd) = (char)uVar21;
                    uVar21 = *(undefined4 *)((uVar31 >> 9) + 100);
                    *(undefined1 *)(iVar10 + 0x14) = 0x51;
                    *(uint *)(uVar31 + 0x54) = uVar43;
                    *(undefined4 *)(iVar10 + 0x20) = 0x51;
                    uVar7 = (undefined1)uVar21;
                    *(undefined1 *)(uVar24 + 0x11) = uVar7;
                    *(char *)(iVar10 + 0xd) = (char)(uVar31 >> 9);
                    uVar33 = uVar31 >> 9;
                    iVar10 = *(int *)((uVar24 >> 8) + 0x74);
                    *(int *)(uVar31 + 0x14) = iVar10;
                    *(uint *)(uVar33 + 0x34) = uVar31;
                    *(uint *)(uVar33 + 0x14) = uVar33;
                    *(uint *)(uVar33 + 0x14) = uVar33;
                    iVar35 = *(int *)(uVar33 + 0x54);
                    *(undefined1 *)(iVar10 + 1) = uVar7;
                    *(undefined1 *)(iVar10 + 8) = 0x78;
                    *(int *)(iVar10 + 0x74) = iVar35;
                    uVar21 = *(undefined4 *)(iVar35 + 0x74);
                    *(char *)(iVar35 + 0xd) = (char)uVar31;
                    uVar33 = uVar31 >> 9;
                    *(uint *)(uVar33 + 0x14) = uVar33;
                    uVar28 = *(undefined4 *)(uVar33 + 0x54);
                    uVar7 = (undefined1)uVar21;
                    *(undefined1 *)(iVar10 + 1) = uVar7;
                    *(undefined4 *)(iVar10 + 0x20) = 0x78;
                    *(undefined1 *)(uVar24 + 0x11) = uVar7;
                    *(char *)(iVar10 + 0xd) = (char)uVar28;
                    DAT_00000035 = (undefined1)iVar10;
                    *(uint *)(uVar31 + 0x54) = uVar31;
                    *(undefined1 *)(uVar31 + 0xd) = uVar7;
                    iVar10 = _DAT_ffffff78;
                    DAT_ffffffc3 = 0xb2;
                    uVar28 = *(undefined4 *)(uVar31 - 0xe);
                    sVar42 = *(short *)(uVar43 - 0x9c);
                    *(undefined4 *)(_DAT_ffffff78 + 0x34) = uVar28;
                    *(int *)(uVar43 + 0x34) = (int)sVar42;
                    _DAT_ffffffa8 = *(undefined4 *)(iVar10 + 0x44);
                    iVar10 = _DAT_ffffffd8 * 2;
                    iVar37 = *(int *)(_DAT_ffffffd8 + 0x54);
                    uVar21 = *(undefined4 *)(_DAT_ffffffd8 + 0x44);
                    *(undefined4 *)(iVar37 + 0x74) = uVar21;
                    iVar39 = iVar37 * 2;
                    sVar42 = *(short *)(iVar10 + iVar37);
                    iVar35 = *(int *)(iVar37 + 0x14);
                    *(undefined4 *)(iVar35 + 0x34) = uVar28;
                    *(char *)(iVar10 + 9) = (char)sVar42;
                    *(int *)(iVar35 + 0x14) = iVar37;
                    iVar35 = *(int *)(iVar37 + 0x44);
                    *(int *)(iVar37 + 0x34) = (int)sVar42;
                    *(undefined4 *)(iVar39 + 0x54) = uVar28;
                    iVar38 = *(int *)(iVar37 + 0x74);
                    *(int *)(iVar39 + 0x54) = iVar39;
                    *(int *)(iVar10 + 100) = (int)sVar42;
                    uVar28 = *(undefined4 *)(iVar39 + 0x74);
                    sVar42 = *(short *)(iVar38 * 2);
                    iVar38 = (int)sVar42;
                    uVar7 = (undefined1)iVar39;
                    *(undefined1 *)(iVar35 + 9) = uVar7;
                    *(int *)(iVar35 + 0x54) = iVar38;
                    uVar41 = *(undefined4 *)(iVar10 + 0x44);
                    uVar5 = (undefined1)uVar21;
                    *(undefined1 *)(iVar38 + 0xd) = uVar5;
                    iVar37 = iVar37 * 4;
                    *(int *)(iVar37 + 0x54) = iVar37;
                    *(int *)(iVar39 + 0x14) = iVar37;
                    *(undefined4 *)(*(int *)(iVar37 + 4) + 0x14) = uVar41;
                    *(undefined4 *)(iVar39 + 0x54) = uVar28;
                    *(int *)(iVar38 + 0x14) = iVar39;
                    *(undefined4 *)(iVar37 + 0x54) = uVar41;
                    sVar4 = *(short *)(iVar39 + iVar38);
                    *(undefined1 *)(sVar4 + 9) = uVar7;
                    *(int *)(sVar4 + 0x54) = iVar38;
                    *(undefined1 *)(iVar38 + 0xd) = uVar5;
                    iVar10 = *(int *)(iVar38 + 0x14);
                    *(undefined4 *)(iVar10 + 0x34) = uVar28;
                    uVar21 = *(undefined4 *)(iVar10 + 0x44);
                    iVar35 = *(int *)(iVar38 + 0x74);
                    iVar10 = iVar35 * 2;
                    uVar28 = *(undefined4 *)(iVar10 + 0x14);
                    *(undefined1 *)(iVar38 + 0x11) = uVar7;
                    *(char *)(iVar10 + 9) = (char)uVar28;
                    *(int *)(iVar35 + 0x14) = iVar38;
                    iVar35 = *(int *)(iVar38 + 0x44);
                    *(undefined4 *)(iVar38 + 0x34) = uVar28;
                    *(char *)(iVar38 + 9) = (char)sVar42;
                    iVar37 = *(int *)(iVar35 + 0x54);
                    uVar7 = (undefined1)uVar21;
                    *(undefined1 *)(iVar35 + 1) = uVar7;
                    *(undefined4 *)(iVar10 + 0x34) = uVar28;
                    *(undefined1 *)(iVar37 + 0x15) = 99;
                    *(char *)(iVar37 + 0x15) = (char)iVar37;
                    *(undefined1 *)(iVar35 + 1) = uVar7;
                    *(undefined4 *)(iVar10 + 0x34) = uVar28;
                    *(undefined1 *)(iVar37 + 0x15) = 99;
                    iVar38 = *(int *)(iVar37 + 0x34);
                    *(undefined4 *)(iVar37 + 0x54) = 99;
                    *(undefined1 *)(iVar35 + 1) = uVar7;
                    *(char *)(iVar10 + 0x11) = (char)uVar28;
                    uVar28 = *(undefined4 *)(iVar38 + 0x14);
                    uVar21 = *(undefined4 *)(iVar10 + 0x14);
                    uVar7 = (undefined1)iVar38;
                    *(undefined1 *)(iVar37 * 2 + 0x11) = uVar7;
                    *(undefined4 *)(iVar10 + 100) = uVar21;
                    *(undefined4 *)(iVar38 + 0x54) = uVar28;
                    iVar35 = iVar35 * 2;
                    *(undefined1 *)(iVar35 + 0x11) = uVar7;
                    iVar37 = *(int *)(iVar35 + 0x74);
                    iVar10 = iVar37 * 2;
                    *(undefined1 *)(iVar35 + 0x11) = uVar7;
                    uVar43 = *(uint *)(iVar37 + 0x54);
                    uVar21 = *(undefined4 *)(iVar37 + 0x44);
                    *(undefined4 *)(uVar43 + 0x74) = uVar21;
                    iVar37 = uVar43 * 2;
                    sVar42 = *(short *)(iVar10 + uVar43);
                    *(uint *)(uVar43 + 0x14) = uVar43;
                    iVar35 = *(int *)(uVar43 + 0x44);
                    *(int *)(uVar43 + 0x34) = (int)sVar42;
                    *(int *)(iVar10 + 0x14) = (int)sVar42;
                    *(undefined4 *)(iVar37 + 0x54) = uVar28;
                    *(int *)(uVar43 + 0x14) = iVar37;
                    *(char *)(iVar10 + 0x11) = (char)sVar42;
                    *(undefined1 *)(uVar43 + 9) = 99;
                    *(uint *)(iVar35 + 0x14) = uVar43;
                    iVar10 = (int)*(short *)(iVar35 + uVar43);
                    uVar5 = (undefined1)iVar37;
                    *(undefined1 *)(iVar10 + 9) = uVar5;
                    *(uint *)(iVar10 + 0x54) = uVar43;
                    *(undefined4 *)(iVar37 + 0x54) = uVar28;
                    *(uint *)(uVar43 + 0x54) = uVar43;
                    iVar35 = *(int *)(uVar43 + 0x74);
                    uVar7 = *(undefined1 *)(iVar37 + 5);
                    uVar28 = *(undefined4 *)(iVar10 + 0x74);
                    *(undefined1 *)(iVar35 + 0xd) = uVar5;
                    uVar6 = (undefined1)uVar21;
                    *(undefined1 *)(iVar35 + 0xd) = uVar6;
                    *(int *)(iVar37 + 0x54) = iVar10;
                    *(undefined1 *)(iVar35 + 0x11) = uVar5;
                    iVar10 = *(int *)(iVar35 + 0x14);
                    *(undefined1 *)(iVar10 + 9) = uVar7;
                    *(undefined1 *)(iVar10 + 9) = uVar6;
                    *(undefined1 *)(iVar35 + 0xd) = uVar6;
                    *(undefined4 *)(iVar10 + 0x20) = 0x79;
                    *(int *)(iVar37 + 0x74) = iVar35;
                    bVar2 = *(byte *)(iVar10 + 5);
                    uVar31 = (uint)bVar2;
                    *(int *)(iVar35 + 0x54) = iVar35;
                    iVar35 = *(int *)(iVar35 + 0x74);
                    bVar3 = *(byte *)(iVar37 + 5);
                    *(undefined4 *)(iVar10 + 0x30) = 0x79;
                    iVar10 = *(int *)(iVar35 + 0x74);
                    *(uint *)(iVar10 + 0x24) = (uint)bVar3;
                    *(char *)(iVar10 + 9) = (char)iVar35;
                    *(int *)(iVar10 + 0x44) = iVar35;
                    *(undefined4 *)(iVar10 + 0x20) = 0x79;
                    *(int *)(iVar10 + 100) = iVar35;
                    *(byte *)(iVar35 + 9) = bVar2;
                    uVar21 = *(undefined4 *)(iVar10 + 0x44);
                    iVar10 = *(int *)(iVar35 + 0x74);
                    *(undefined4 *)(iVar10 + 0x14) = uVar28;
                    *(int *)(iVar37 + 0x54) = iVar10;
                    *(uint *)(iVar35 + 0x34) = uVar31;
                    *(int *)(iVar35 + 0x54) = iVar35;
                    iVar35 = *(int *)(iVar35 + 0x74);
                    bVar3 = *(byte *)(iVar37 + 5);
                    *(undefined4 *)(iVar10 + 0x30) = 100;
                    puVar32 = *(undefined1 **)(iVar35 + 0x74);
                    *(uint *)(puVar32 + 0x24) = (uint)bVar3;
                    puVar32[9] = (char)iVar35;
                    *(int *)(puVar32 + 0x44) = iVar35;
                    *puVar32 = 100;
                    puVar32[0xd] = (char)uVar21;
                    iVar35 = *(int *)(puVar32 + 100);
                    *(uint *)(iVar35 + 100) = uVar31;
                    *(undefined4 *)(puVar32 + 0x10) = 100;
                    iVar10 = *(int *)(iVar35 + 0x44);
                    *(uint *)(iVar35 + 0x34) = uVar31;
                    *(char *)(iVar10 + 0x11) = (char)uVar21;
                    *(int *)(iVar10 + 0x44) = iVar35;
                    *(undefined4 *)(iVar10 + 0x20) = 100;
                    puVar36 = *(undefined1 **)(iVar35 + 0x74);
                    *(uint *)(iVar35 + 0x34) = uVar31;
                    puVar36[9] = uVar5;
                    *(int *)(puVar36 + 0x54) = iVar35;
                    *(char *)(iVar37 + 0x1d) = (char)puVar36;
                    *(undefined4 *)(iVar35 + 0x34) = uVar21;
                    uVar33 = (uint)puVar36 >> 9;
                    uVar28 = *(undefined4 *)(puVar36 + 0x74);
                    puVar36[0x15] = bVar2;
                    *(uint *)(uVar33 + 0x34) = uVar33;
                    *(undefined4 *)(uVar33 + 0x54) = 0x73;
                    *(byte *)(*(int *)(puVar36 + 0x34) + 0xd) = bVar2;
                    *(undefined1 **)(iVar37 + 0x14) = puVar36;
                    *(char *)(iVar37 + 0x15) = (char)puVar36;
                    *(undefined4 *)(uVar33 + 0x24) = uVar21;
                    *(undefined4 *)(iVar37 + 0x14) = uVar28;
                    puVar36[0x15] = *(undefined1 *)(iVar37 + 5);
                    *(uint *)(puVar36 + 0x74) = uVar31;
                    uVar7 = (undefined1)uVar33;
                    puVar36[0xc] = uVar7;
                    puVar36[0xc] = uVar7;
                    puVar36[0xc] = uVar7;
                    *puVar36 = 0x5b;
                    *puVar36 = 0x20;
                    *puVar36 = 0x20;
                    *puVar36 = 0x20;
                    *puVar36 = 0x20;
                    puVar32 = *(undefined1 **)(puVar36 + 0x40);
                    *(uint *)(iVar37 + 0x34) = uVar31;
                    uVar7 = SUB41(puVar32,0);
                    DAT_00000011 = uVar7;
                    puVar36[9] = 0;
                    iVar35 = _DAT_000000a1 + (uint)(((uVar43 & 0x7fffffff) >> 0x10 & 1) != 0);
                    *puVar32 = 0;
                    *(int *)(iVar35 + 0x54) = iVar35;
                    iVar10 = iRam00000004;
                    iVar35 = *(int *)(iVar35 + 0x74);
                    _DAT_5f5f2075 = 0x3d;
                    DAT_5f5f203a = 0;
                    *(undefined1 *)(iVar37 + 0x11) = uVar7;
                    _DAT_5f5f2069 = iVar35;
                    *(int *)(iVar10 + 0x14) = iVar37;
                    pcVar1 = (char *)(iVar37 + 0x14);
                    pcVar1[0] = '%';
                    iVar10 = _DAT_5f5f2069;
                    pcVar1[1] = ' ';
                    pcVar1[2] = '_';
                    pcVar1[3] = '_';
                    *(undefined4 *)(iVar35 + 0x24) = 0;
                    DAT_5f5f202e = (undefined1)iVar35;
                    cVar8 = (char)*(undefined4 *)(iVar37 + 0x74) + -0x72;
                    _DAT_5f5f2035 = 99;
                    *(char *)(iVar37 + 9) = cVar8;
                    *(int *)(iVar35 + 0x44) = iVar37;
                    *(char *)(iVar10 + 0x15) = cVar8;
                    uVar7 = (undefined1)iVar10;
                    DAT_5f5f2032 = 0x20;
                    iVar35 = *(int *)(iVar37 + 4);
                    DAT_00000031 = uVar7;
                    *(undefined4 *)(iVar35 + 0x10) = 0x73;
                    *(char *)(iVar37 + 9) = cVar8;
                    bVar2 = *(byte *)(iVar35 + 5);
                    *(undefined1 *)(iVar35 + 0x11) = uVar7;
                    uVar33 = (uVar43 & 0x7fffffff) >> 8;
                    _DAT_0000007c = iVar37;
                    *(int *)(iVar37 + 0x14) = iVar35;
                    iVar38 = *(int *)(iVar35 + 0x44);
                    *(uint *)(uVar33 + 0x24) = (uint)bVar2;
                    uVar7 = (undefined1)((uVar43 & 0x7fffffff) >> 8);
                    *(undefined1 *)(iVar35 + 9) = uVar7;
                    iVar10 = *(int *)(iVar37 + 0x74) + -0x72;
                    uVar21 = *(undefined4 *)(iVar35 + 0x10);
                    *(undefined1 *)(uVar33 + 0x19) = uVar5;
                    uVar28 = *(undefined4 *)(iVar35 + 0x44);
                    *(undefined4 *)(uVar33 + 0x44) = uVar28;
                    *(undefined4 *)(iVar35 + 0x10) = uVar21;
                    iVar35 = *(int *)(uVar33 + 0x44);
                    *(int *)(uVar33 + 0x34) = iVar38;
                    *(char *)(iVar35 + 0x11) = (char)uVar28;
                    uVar5 = (undefined1)iVar10;
                    *(undefined1 *)(iVar35 + 0x15) = uVar5;
                    *(int *)(iVar35 + 100) = iVar37;
                    *(undefined1 *)(iVar35 + 9) = uVar7;
                    *(int *)(iVar38 + 0x54) = iVar10;
                    *(undefined1 *)(iVar38 + 0x15) = uVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                case 0x41db5ba0:
                  goto switchD_41db5068_caseD_41db5ba0;
                case 0x41db5be2:
switchD_41db5068_caseD_41db5be2:
                  pwVar29 = local_450 + 1;
                  pwVar20 = local_450 + 1;
                  local_424.__count = (int)pwVar29;
                  local_450 = pwVar29;
                  if ((uint)(*pwVar20 + L'\xffffffd0') < 10) {
                    local_460 = (uint *)0x0;
                    iVar10 = FUN_41db32bc(&local_424);
                    if (iVar10 == -1) {
                      local_458[2] = 0x4b;
                      puVar30 = local_454;
                      break;
                    }
                    puVar30 = local_460;
                    if (iVar10 != 0) {
                      puVar17 = local_460;
                      if (*(int *)local_424.__count == 0x24) goto LAB_41db51aa;
                    }
                  }
                  puVar17 = local_454 + 1;
                  local_47c.__wch = *local_454;
                  if ((int)local_47c.__wch < 0) {
                    local_47c.__wch = -local_47c.__wch;
                    local_494 = 1;
                    local_4a0 = 0x20;
                  }
                  if (0x1fffffde < (int)local_47c.__wch) {
                    local_458[2] = 0x4b;
                    puVar30 = local_454;
                    break;
                  }
                  local_460 = puVar30;
                  if (0xd9 < (int)local_47c.__wch) {
                    local_454 = (uint *)((local_47c.__wch + 0x20) * 4);
                    iVar10 = __libc_alloca_cutoff(local_454);
                    if (iVar10 == 0 && (uint *)0x1000 < local_454) {
                      local_478 = malloc((size_t)local_454);
                      if (local_478 == (void *)0x0) goto LAB_41db4f30;
                      local_498 = (undefined4 *)((int)local_478 + (int)local_454);
                    }
                    else {
                      iVar10 = -((int)local_454 + 7U & 0xfffffff8);
                      local_498 = (undefined4 *)
                                  ((undefined1 *)((int)puVar44 + iVar10 + 0x28) + (int)local_454);
                      puVar44 = (uint *)((int)puVar44 + iVar10);
                    }
                  }
                  puVar16 = (uint *)*local_450;
                  puVar30 = local_460;
                  local_460 = puVar16;
                  local_454 = puVar17;
                  pwVar29 = local_450;
                  switch(puVar16) {
                  case (uint *)0x20:
                  case (uint *)0x21:
                  case (uint *)0x22:
                  case (uint *)0x23:
                  case (uint *)0x24:
                  case (uint *)0x26:
                  case (uint *)0x27:
                  case (uint *)0x28:
                  case (uint *)0x29:
                  case (uint *)0x2a:
                  case (uint *)0x2b:
                  case (uint *)0x2c:
                  case (uint *)0x2d:
                  case (uint *)0x2f:
                  case (uint *)0x30:
                  case (uint *)0x31:
                  case (uint *)0x32:
                  case (uint *)0x33:
                  case (uint *)0x34:
                  case (uint *)0x35:
                  case (uint *)0x36:
                  case (uint *)0x37:
                  case (uint *)0x38:
                  case (uint *)0x39:
                  case (uint *)0x3a:
                  case (uint *)0x3b:
                  case (uint *)0x3c:
                  case (uint *)0x3d:
                  case (uint *)0x3e:
                  case (uint *)0x3f:
                  case (uint *)0x40:
                  case (uint *)0x42:
                  case (uint *)0x44:
                  case (uint *)0x48:
                  case (uint *)0x49:
                  case (uint *)0x4a:
                  case (uint *)0x4b:
                  case (uint *)0x4d:
                  case (uint *)0x4e:
                  case (uint *)0x4f:
                  case (uint *)0x50:
                  case (uint *)0x51:
                  case (uint *)0x52:
                  case (uint *)0x54:
                  case (uint *)0x55:
                  case (uint *)0x56:
                  case (uint *)0x57:
                  case (uint *)0x59:
                  case (uint *)0x5b:
                  case (uint *)0x5c:
                  case (uint *)0x5d:
                  case (uint *)0x5e:
                  case (uint *)0x5f:
                  case (uint *)0x60:
                  case (uint *)0x62:
                  case (uint *)0x6b:
                  case (uint *)0x72:
                  case (uint *)0x76:
                  case (uint *)0x77:
                  case (uint *)0x79:
                    break;
                  case (uint *)0x25:
                    goto switchD_41db5068_caseD_41db5854;
                  case (uint *)0x2e:
                    goto switchD_41db5068_caseD_41db5986;
                  case (uint *)0x41:
                  case (uint *)0x61:
                    goto switchD_41db5068_caseD_41db5456;
                  case (uint *)0x43:
                    goto switchD_41db5068_caseD_41db51ba;
                  case (uint *)0x45:
                  case (uint *)0x46:
                  case (uint *)0x47:
                  case (uint *)0x65:
                  case (uint *)0x66:
                  case (uint *)0x67:
                    goto switchD_41db5068_caseD_41db56be;
                  case (uint *)0x4c:
                  case (uint *)0x71:
                    goto switchD_41db5068_caseD_41db587e;
                  case (uint *)0x53:
                  case (uint *)0x73:
                    goto switchD_41db5068_caseD_41db5294;
                  case (uint *)0x58:
                  case (uint *)0x78:
                    goto switchD_41db5068_caseD_41db5774;
                  case (uint *)0x5a:
                  case (uint *)0x7a:
                    goto switchD_41db5068_caseD_41db5b7a;
                  case (uint *)0x63:
                    goto switchD_41db5068_caseD_41db537a;
                  case (uint *)0x64:
                  case (uint *)0x69:
                    goto switchD_41db5068_caseD_41db59da;
                  case (uint *)0x68:
                    goto switchD_41db5068_caseD_41db5b00;
                  case (uint *)0x6a:
                    goto switchD_41db5068_caseD_41db5a52;
                  case (uint *)0x6c:
                    goto switchD_41db5068_caseD_41db5b3c;
                  case (uint *)0x6d:
                    goto switchD_41db5068_caseD_41db5410;
                  case (uint *)0x6e:
                    goto switchD_41db5068_caseD_41db5426;
                  case (uint *)0x6f:
                    goto switchD_41db5068_caseD_41db59d4;
                  case (uint *)0x70:
                    goto switchD_41db5068_caseD_41db54fa;
                  case (uint *)0x74:
                    goto switchD_41db5068_caseD_41db5948;
                  case (uint *)0x75:
                    goto switchD_41db5068_caseD_41db58bc;
                  default:
                  }
                  goto switchD_41db5068_caseD_41db5098;
                case 0x41db5c8c:
switchD_41db5068_caseD_41db5c8c:
                  local_460 = (uint *)0x0;
                  local_47c.__wch = FUN_41db32bc(&local_450);
                  if (0x1fffffde < local_47c.__wch) {
                    local_458[2] = 0x4b;
                    puVar30 = local_454;
                    break;
                  }
                  if (0xd9 < (int)local_47c.__wch) {
                    uVar31 = (local_47c.__wch + 0x20) * 4;
                    iVar10 = __libc_alloca_cutoff(uVar31);
                    if (iVar10 == 0 && 0x1000 < uVar31) {
                      local_478 = malloc(uVar31);
                      if (local_478 == (void *)0x0) goto LAB_41db4f30;
                      local_498 = (undefined4 *)((int)local_478 + uVar31);
                    }
                    else {
                      iVar10 = -(uVar31 + 7 & 0xfffffff8);
                      local_498 = (undefined4 *)((int)puVar44 + uVar31 + iVar10 + 0x28);
                      puVar44 = (uint *)((int)puVar44 + iVar10);
                    }
                  }
                  puVar17 = (uint *)*local_450;
                  if (puVar17 != (uint *)0x24) {
                    puVar30 = local_460;
                    local_460 = puVar17;
                    pwVar29 = local_450;
                    switch(puVar17) {
                    case (uint *)0x20:
                    case (uint *)0x21:
                    case (uint *)0x22:
                    case (uint *)0x23:
                    case (uint *)0x24:
                    case (uint *)0x26:
                    case (uint *)0x27:
                    case (uint *)0x28:
                    case (uint *)0x29:
                    case (uint *)0x2a:
                    case (uint *)0x2b:
                    case (uint *)0x2c:
                    case (uint *)0x2d:
                    case (uint *)0x2f:
                    case (uint *)0x30:
                    case (uint *)0x31:
                    case (uint *)0x32:
                    case (uint *)0x33:
                    case (uint *)0x34:
                    case (uint *)0x35:
                    case (uint *)0x36:
                    case (uint *)0x37:
                    case (uint *)0x38:
                    case (uint *)0x39:
                    case (uint *)0x3a:
                    case (uint *)0x3b:
                    case (uint *)0x3c:
                    case (uint *)0x3d:
                    case (uint *)0x3e:
                    case (uint *)0x3f:
                    case (uint *)0x40:
                    case (uint *)0x42:
                    case (uint *)0x44:
                    case (uint *)0x48:
                    case (uint *)0x49:
                    case (uint *)0x4a:
                    case (uint *)0x4b:
                    case (uint *)0x4d:
                    case (uint *)0x4e:
                    case (uint *)0x4f:
                    case (uint *)0x50:
                    case (uint *)0x51:
                    case (uint *)0x52:
                    case (uint *)0x54:
                    case (uint *)0x55:
                    case (uint *)0x56:
                    case (uint *)0x57:
                    case (uint *)0x59:
                    case (uint *)0x5b:
                    case (uint *)0x5c:
                    case (uint *)0x5d:
                    case (uint *)0x5e:
                    case (uint *)0x5f:
                    case (uint *)0x60:
                    case (uint *)0x62:
                    case (uint *)0x6b:
                    case (uint *)0x72:
                    case (uint *)0x76:
                    case (uint *)0x77:
                    case (uint *)0x79:
                      break;
                    case (uint *)0x25:
                      goto switchD_41db5068_caseD_41db5854;
                    case (uint *)0x2e:
                      goto switchD_41db5068_caseD_41db5986;
                    case (uint *)0x41:
                    case (uint *)0x61:
                      goto switchD_41db5068_caseD_41db5456;
                    case (uint *)0x43:
                      goto switchD_41db5068_caseD_41db51ba;
                    case (uint *)0x45:
                    case (uint *)0x46:
                    case (uint *)0x47:
                    case (uint *)0x65:
                    case (uint *)0x66:
                    case (uint *)0x67:
                      goto switchD_41db5068_caseD_41db56be;
                    case (uint *)0x4c:
                    case (uint *)0x71:
                      goto switchD_41db5068_caseD_41db587e;
                    case (uint *)0x53:
                    case (uint *)0x73:
                      goto switchD_41db5068_caseD_41db5294;
                    case (uint *)0x58:
                    case (uint *)0x78:
                      goto switchD_41db5068_caseD_41db5774;
                    case (uint *)0x5a:
                    case (uint *)0x7a:
                      goto switchD_41db5068_caseD_41db5b7a;
                    case (uint *)0x63:
                      goto switchD_41db5068_caseD_41db537a;
                    case (uint *)0x64:
                    case (uint *)0x69:
                      goto switchD_41db5068_caseD_41db59da;
                    case (uint *)0x68:
                      goto switchD_41db5068_caseD_41db5b00;
                    case (uint *)0x6a:
                      goto switchD_41db5068_caseD_41db5a52;
                    case (uint *)0x6c:
                      goto switchD_41db5068_caseD_41db5b3c;
                    case (uint *)0x6d:
                      goto switchD_41db5068_caseD_41db5410;
                    case (uint *)0x6e:
                      goto switchD_41db5068_caseD_41db5426;
                    case (uint *)0x6f:
                      goto switchD_41db5068_caseD_41db59d4;
                    case (uint *)0x70:
                      goto switchD_41db5068_caseD_41db54fa;
                    case (uint *)0x74:
                      goto switchD_41db5068_caseD_41db5948;
                    case (uint *)0x75:
                      goto switchD_41db5068_caseD_41db58bc;
                    default:
                    }
                    goto switchD_41db5068_caseD_41db5098;
                  }
                  goto LAB_41db51aa;
                case 0x41db5d1c:
                  goto switchD_41db5068_caseD_41db5d1c;
                }
                local_454 = puVar30;
                if (local_478 == (void *)0x0) goto LAB_41db4f30;
                __ptr = local_478;
switchD_41db5984_caseD_3c:
                uVar33 = 0xffffffff;
                free(__ptr);
                goto LAB_41db4f34;
              }
              local_4c8 = DAT_41e645a4;
              local_4b0 = (char *)0xffffffff;
              local_4c4 = DAT_41e645a4;
              piVar11 = (int *)local_500;
            }
            else {
              local_4c8 = DAT_41e645a0;
              local_4b0 = (char *)0xffffffff;
              local_4c4 = DAT_41e645a0;
              piVar11 = (int *)local_500;
            }
          }
          else {
            local_4c8 = 0;
            local_4b0 = (char *)0xffffffff;
            local_4c4 = 0;
          }
LAB_41db5112:
          puVar44 = local_46c;
          pcVar1 = local_4b0;
          iVar35 = local_4c4;
          piVar11[5] = local_488;
          piVar11[1] = uVar33;
          piVar11[2] = iVar10;
          pwVar20 = local_464;
          ppuVar9 = local_490;
          piVar11[8] = (int)puVar44;
          piVar11[7] = iVar35;
          piVar11[6] = (int)pcVar1;
          piVar11[3] = (int)pwVar20;
          *piVar11 = (int)ppuVar9;
          puVar44 = local_454;
          piVar11[4] = (int)acStack_410;
          uVar33 = FUN_41db3548(param_1,param_2,local_4c8,puVar44);
        }
      }
      else {
LAB_41db4f30:
        uVar33 = 0xffffffff;
      }
LAB_41db4f34:
      if (-1 < (int)(*param_1 << 0x10)) {
        piVar11 = (int *)param_1[0x12];
        iVar10 = piVar11[1];
        piVar11[1] = iVar10 + -1;
        if (iVar10 + -1 == 0) {
          piVar11[2] = 0;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar11);
            iVar10 = *piVar11;
            bVar45 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar45);
          *piVar11 = 0;
          if (1 < iVar10) {
            FUN_41d88d10(piVar11,0x81,1);
          }
        }
      }
      if (local_468 != 0) {
        (*(code *)(DAT_41e64664 ^ *(uint *)local_45c[0x34]))(&local_434,0);
      }
      return uVar33;
    }
  }
  return 0xffffffff;
code_r0x41db5288:
  uVar33 = uVar33 + iVar10;
  if (*local_450 == L'\0') goto LAB_41db4f34;
  goto LAB_41db5004;
}
