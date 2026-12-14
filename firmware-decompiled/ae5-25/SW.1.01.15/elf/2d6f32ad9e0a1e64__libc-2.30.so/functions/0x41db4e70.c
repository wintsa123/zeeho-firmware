// 功能：按宽字符格式串输出文本，解析标志、宽度、精度和转换类型，处理无缓冲流、输出计数和流锁。
// 名称：FUN_41db4e70
// 地址：0x41db4e70
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

/* WARNING: Switch with 1 destination removed at 0x41db5852 */
/* WARNING: Switch with 1 destination removed at 0x41db5c8a */
/* WARNING: Switch with 1 destination removed at 0x41db6402 */
/* WARNING: Switch with 1 destination removed at 0x41db640c */
/* WARNING: Switch with 1 destination removed at 0x41db641a */
/* WARNING: Switch with 1 destination removed at 0x41db6428 */
/* WARNING: Switch with 1 destination removed at 0x41db643c */
/* WARNING: Switch with 1 destination removed at 0x41db644e */
/* WARNING: Switch with 1 destination removed at 0x41db649a */
/* WARNING: Switch with 1 destination removed at 0x41db64dc */
/* WARNING: Switch with 1 destination removed at 0x41db6506 */
/* WARNING: Switch with 1 destination removed at 0x41db651c */
/* WARNING: Switch with 1 destination removed at 0x41db654e */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// __vfwprintf_internal。格式字符先减 0x20，再由 0x41e3f668 的 91 个字节归入 30 类。
// 六张偏移表从 0x41e3f6c4 起，每张 0x78 字节。所有目标相对 0x41db5098。
uint FUN_41db4e70(uint *param_1,int param_2,uint *param_3,int param_4)

{
  char *pcVar1;
  uint **ppuVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined *puVar14;
  uint uVar15;
  uint *puVar16;
  undefined4 *puVar17;
  uint *puVar18;
  uint extraout_r3;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  bool bVar24;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar25;
  undefined1 auStack_500 [44];
  uint *puStack_4d4;
  uint uStack_4d0;
  undefined *puStack_4cc;
  int iStack_4c8;
  int iStack_4c4;
  uint uStack_4c0;
  uint uStack_4bc;
  int iStack_4b8;
  int iStack_4b4;
  char *pcStack_4b0;
  uint uStack_4ac;
  uint uStack_4a8;
  uint uStack_4a4;
  int iStack_4a0;
  uint uStack_49c;
  undefined4 *puStack_498;
  uint uStack_494;
  uint **ppuStack_490;
  int iStack_48c;
  int iStack_488;
  uint uStack_484;
  uint uStack_480;
  uint uStack_47c;
  int iStack_478;
  int iStack_474;
  uint uStack_470;
  int iStack_46c;
  int iStack_468;
  int *piStack_464;
  uint *puStack_460;
  int iStack_45c;
  int iStack_458;
  uint *puStack_454;
  int *piStack_450;
  uint *puStack_44c;
  uint **ppuStack_448;
  uint **ppuStack_444;
  uint *puStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_434;
  uint *puStack_430;
  undefined8 uStack_424;
  uint *puStack_41c;
  uint uStack_418;
  int iStack_414;
  undefined1 auStack_410 [1000];
  undefined4 uStack_28;

  piVar6 = (int *)auStack_500;
  puVar23 = (uint *)auStack_500;
  iStack_458 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iStack_488 = *(int *)(iStack_458 + *(int *)(_DAT_41db5148 + 0x41db4e86));
  iStack_46c = param_4;
  iVar4 = FUN_41dbcfcc(param_1,1);
  iVar5 = _DAT_41db6958;
  iStack_45c = _DAT_41db5150 + 0x41db4ea8;
  if (iVar4 != 1) {
    return 0xffffffff;
  }
  if ((int)(*param_1 << 0x1c) < 0) {
    *param_1 = *param_1 | 0x20;
    *(undefined4 *)(iStack_458 + *(int *)(iVar5 + 0x41db66c4)) = 9;
    return 0xffffffff;
  }
  if (param_2 == 0) {
    *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db695c + 0x41db675c)) = 0x16;
    return 0xffffffff;
  }
  puStack_454 = param_3;
  iVar5 = FUN_41dbcfcc(param_1,1);
  if (iVar5 != 1) {
    return 0xffffffff;
  }
  puVar21 = (uint *)*param_1;
  if (((uint)puVar21 & 2) != 0) {
    // 无缓冲流通过单独的栈缓冲包装处理。
    uVar19 = FUN_41db6c68(param_1,param_2,param_3,iStack_46c);
    return uVar19;
  }
  ppuStack_490 = &puStack_44c;
  puStack_44c = puStack_454;
  piStack_464 = (int *)wcschrnul(param_2,0x25);
  piStack_450 = piStack_464;
  if (((uint)puVar21 & 0x8000) == 0) {
    iStack_468 = *(int *)(_DAT_41db5164 + 0x41db4f78);
    if (iStack_468 == 0) {
      uStack_434 = *(undefined4 *)(iStack_45c + _DAT_41db5168);
      puStack_430 = param_1;
    }
    else {
      (*(code *)(*(uint *)(_DAT_41db5184 + 0x41db5134) ^ **(uint **)(iStack_45c + _DAT_41db515c)))
                (&uStack_434,*(undefined4 *)(iStack_45c + _DAT_41db5168),param_1);
      if ((int)(*param_1 << 0x10) < 0) goto LAB_41db4f02;
    }
    piVar7 = (int *)param_1[0x12];
    iVar5 = iStack_458 + -0x4c0;
    if (piVar7[2] != iVar5) {
      do {
        ExclusiveAccess(piVar7);
        bVar24 = *piVar7 == 0;
        if (!bVar24) goto LAB_41db4fae;
        bVar24 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar24);
      *piVar7 = 1;
      DataMemoryBarrier(0x1b);
      bVar24 = true;
LAB_41db4fae:
      if (!bVar24) {
        FUN_41dc3328();
      }
      piVar7 = (int *)param_1[0x12];
      piVar7[2] = iVar5;
    }
    piVar7[1] = piVar7[1] + 1;
  }
  else {
    iStack_468 = 0;
  }
LAB_41db4f02:
  uVar19 = param_1[0x26];
  iStack_474 = _DAT_41db5154 + 0x41db4f0e;
  uStack_470 = (_DAT_41db5158 + 0x41db4f10) - iStack_474;
  if (uStack_470 <= uVar19 - iStack_474) {
    FUN_41dbf290();
  }
  uVar20 = (int)piStack_464 - param_2 >> 2;
  uVar19 = (**(code **)(uVar19 + 0x1c))(param_1,param_2,uVar20);
  if (uVar20 == uVar19) {
    if (*piStack_450 == 0) goto LAB_41db4f34;
    iVar5 = 0;
    if (*(int *)(_DAT_41db516c + 0x41db4fce) == 0) {
      if (*(int *)(_DAT_41db5170 + 0x41db4fda) == 0) {
        if (*(int *)(_DAT_41db5174 + 0x41db4fe6) == 0) {
          iStack_4b8 = _DAT_41db5178 + 0x41db4ff4;
          puStack_4cc = (undefined *)(_DAT_41db517c + 0x41db4ffc);
          pcStack_4b0 = (char *)0xffffffff;
          iStack_4c8 = 0;
          iStack_4c4 = 0;
          iStack_48c = 0;
LAB_41db5004:
          puStack_460 = (uint *)piStack_450[1];
          piVar6 = piStack_450 + 1;
          if ((uint *)0x5a < puStack_460 + -8) {
            iStack_478 = 0;
            puVar16 = puStack_460;
            goto override_jmp_41db5068_case_0;
          }
          iStack_4a0 = 0x20;
          uVar19 = 0;
          uVar22 = 0;
          uStack_47c = 0;
          puVar18 = (uint *)0x0;
          uStack_4c0 = 0;
          uStack_480 = 0;
          iStack_4b4 = 0;
          uStack_4a4 = 0;
          uStack_494 = 0;
          uStack_4ac = 0;
          uStack_4a8 = 0;
          iStack_478 = 0;
          uStack_484 = 0xffffffff;
          puStack_498 = &uStack_28;
          puVar16 = puStack_460;
          piStack_450 = piVar6;
                    /* WARNING: Switch is manually overridden */
          switch(_DAT_41db5180 + 0x41db5032 +
                 *(int *)(iStack_4b8 +
                          (uint)*(byte *)((int)(puStack_460 + -8) + iStack_4b8 + 0x78) * 4 + 0xd4) &
                 0xfffffffe) {
          case 0x41db51ba:
            goto override_jmp_41db5068_case_25;
          case 0x41db5294:
            goto override_jmp_41db5068_case_21;
          case 0x41db537a:
            goto override_jmp_41db5068_case_20;
          case 0x41db5410:
            goto override_jmp_41db5068_case_24;
          case 0x41db5426:
            goto override_jmp_41db5068_case_23;
          case 0x41db5456:
            goto override_jmp_41db5068_case_26;
          case 0x41db54fa:
            goto override_jmp_41db5068_case_22;
          case 0x41db56be:
            goto override_jmp_41db5068_case_19;
          case 0x41db5774:
            goto override_jmp_41db5068_case_18;
          case 0x41db57f4:
override_jmp_41db5068_case_2:
            do {
              piVar6 = piStack_450 + 1;
              puStack_460 = (uint *)piStack_450[1];
              if ((uint *)0x5a < puStack_460 + -8) {
                uStack_4a4 = 1;
                puVar16 = puStack_460;
                    /* WARNING: Switch is manually overridden */
                break;
              }
              uStack_4a4 = 1;
              puVar16 = puStack_460;
              piStack_450 = piVar6;
                    /* WARNING: Switch is manually overridden */
              switch(_DAT_41db5a80 + 0x41db5818 +
                     *(int *)(_DAT_41db5a7c +
                              (uint)*(byte *)((int)(puStack_460 + -8) + _DAT_41db5a7c + 0x41db588c)
                              * 4 + 0x41db58e8) & 0xfffffffe) {
              case 0x41db5098:
                goto override_jmp_41db5068_case_0;
              case 0x41db51ba:
                goto override_jmp_41db5068_case_25;
              case 0x41db5294:
                goto override_jmp_41db5068_case_21;
              case 0x41db537a:
                goto override_jmp_41db5068_case_20;
              case 0x41db5410:
                goto override_jmp_41db5068_case_24;
              case 0x41db5426:
                goto override_jmp_41db5068_case_23;
              case 0x41db5456:
                goto override_jmp_41db5068_case_26;
              case 0x41db54fa:
                goto override_jmp_41db5068_case_22;
              case 0x41db56be:
                goto override_jmp_41db5068_case_19;
              case 0x41db5774:
                goto override_jmp_41db5068_case_18;
              case 0x41db582e:
override_jmp_41db5068_case_1:
                do {
                  piVar6 = piStack_450 + 1;
                  puStack_460 = (uint *)piStack_450[1];
                  if ((uint *)0x5a < puStack_460 + -8) {
                    uStack_4a8 = 1;
                    puVar16 = puStack_460;
                    /* WARNING: Switch is manually overridden */
                    goto override_jmp_41db5068_case_0;
                  }
                  uStack_4a8 = 1;
                  puVar16 = puStack_460;
                  piStack_450 = piVar6;
                    /* WARNING: Switch is manually overridden */
                  switch(_DAT_41db6468 + 0x41db63e0 +
                         *(int *)(_DAT_41db6464 +
                                  (uint)*(byte *)((int)(puStack_460 + -8) +
                                                 _DAT_41db6464 + 0x41db6454) * 4 + 0x41db64b0) &
                         0xfffffffe) {
                  case 0x41db5098:
                    goto override_jmp_41db5068_case_0;
                  case 0x41db51ba:
                    goto override_jmp_41db5068_case_25;
                  case 0x41db5294:
                    goto override_jmp_41db5068_case_21;
                  case 0x41db537a:
                    goto override_jmp_41db5068_case_20;
                  case 0x41db5410:
                    goto override_jmp_41db5068_case_24;
                  case 0x41db5426:
                    goto override_jmp_41db5068_case_23;
                  case 0x41db5456:
                    goto override_jmp_41db5068_case_26;
                  case 0x41db54fa:
                    goto override_jmp_41db5068_case_22;
                  case 0x41db56be:
                    goto override_jmp_41db5068_case_19;
                  case 0x41db5774:
                    goto override_jmp_41db5068_case_18;
                  case 0x41db57f4:
                    goto override_jmp_41db5068_case_2;
                  case 0x41db5854:
                    goto override_jmp_41db5068_case_14;
                  case 0x41db587e:
                    goto override_jmp_41db5068_case_12;
                  case 0x41db58bc:
                    goto override_jmp_41db5068_case_16;
                  case 0x41db58c2:
override_jmp_41db5068_case_6:
                    do {
                      if (pcStack_4b0 == (char *)0xffffffff) {
                        iVar5 = *(int *)(*(int *)(iStack_458 + *(int *)(_DAT_41db6954 + 0x41db6626))
                                        + 4);
                        pcStack_4b0 = *(char **)(iVar5 + 0x2c);
                        iStack_4c4 = *(int *)(iVar5 + 0x34);
                        if (0xfd < (byte)(*pcStack_4b0 - 1U) || iStack_4c4 == 0) {
                          pcStack_4b0 = (char *)0x0;
                        }
                      }
                      piVar6 = piStack_450 + 1;
                      puStack_460 = (uint *)piStack_450[1];
                      if ((uint *)0x5a < puStack_460 + -8) {
                        iStack_4b4 = 1;
                        puVar16 = puStack_460;
                    /* WARNING: Switch is manually overridden */
                        goto override_jmp_41db5068_case_0;
                      }
                      iStack_4b4 = 1;
                      puVar16 = puStack_460;
                      piStack_450 = piVar6;
                    /* WARNING: Switch is manually overridden */
                      switch(_DAT_41db5a94 + 0x41db58ee +
                             *(int *)(_DAT_41db5a90 +
                                      (uint)*(byte *)((int)(puStack_460 + -8) +
                                                     _DAT_41db5a90 + 0x41db5962) * 4 + 0x41db59be) &
                             0xfffffffe) {
                      case 0x41db5098:
                        goto override_jmp_41db5068_case_0;
                      case 0x41db51ba:
                        goto override_jmp_41db5068_case_25;
                      case 0x41db5294:
                        goto override_jmp_41db5068_case_21;
                      case 0x41db537a:
                        goto override_jmp_41db5068_case_20;
                      case 0x41db5410:
                        goto override_jmp_41db5068_case_24;
                      case 0x41db5426:
                        goto override_jmp_41db5068_case_23;
                      case 0x41db5456:
                        goto override_jmp_41db5068_case_26;
                      case 0x41db54fa:
                        goto override_jmp_41db5068_case_22;
                      case 0x41db56be:
                        goto override_jmp_41db5068_case_19;
                      case 0x41db5774:
                        goto override_jmp_41db5068_case_18;
                      case 0x41db57f4:
                        goto override_jmp_41db5068_case_2;
                      case 0x41db582e:
                        goto override_jmp_41db5068_case_1;
                      case 0x41db5854:
                        goto override_jmp_41db5068_case_14;
                      case 0x41db587e:
                        goto override_jmp_41db5068_case_12;
                      case 0x41db58bc:
                        goto override_jmp_41db5068_case_16;
                      case 0x41db5904:
override_jmp_41db5068_case_5:
                        do {
                          piVar6 = piStack_450 + 1;
                          puStack_460 = (uint *)piStack_450[1];
                          if (uStack_494 == 0) {
                            iStack_4a0 = 0x30;
                          }
                          puVar16 = puStack_460;
                          if ((uint *)0x5a < puStack_460 + -8) goto override_jmp_41db5068_case_0;
                          piStack_450 = piVar6;
                    /* WARNING: Switch is manually overridden */
                          switch(_DAT_41db5a9c + 0x41db5936 +
                                 *(int *)(_DAT_41db5a98 +
                                          (uint)*(byte *)((int)(puStack_460 + -8) +
                                                         _DAT_41db5a98 + 0x41db59aa) * 4 +
                                         0x41db5a06) & 0xfffffffe) {
                          case 0x41db5098:
                            goto override_jmp_41db5068_case_0;
                          case 0x41db51ba:
                            goto override_jmp_41db5068_case_25;
                          case 0x41db5294:
                            goto override_jmp_41db5068_case_21;
                          case 0x41db537a:
                            goto override_jmp_41db5068_case_20;
                          case 0x41db5410:
                            goto override_jmp_41db5068_case_24;
                          case 0x41db5426:
                            goto override_jmp_41db5068_case_23;
                          case 0x41db5456:
                            goto override_jmp_41db5068_case_26;
                          case 0x41db54fa:
                            goto override_jmp_41db5068_case_22;
                          case 0x41db56be:
                            goto override_jmp_41db5068_case_19;
                          case 0x41db5774:
                            goto override_jmp_41db5068_case_18;
                          case 0x41db57f4:
                            goto override_jmp_41db5068_case_2;
                          case 0x41db582e:
                            goto override_jmp_41db5068_case_1;
                          case 0x41db5854:
                            goto override_jmp_41db5068_case_14;
                          case 0x41db587e:
                            goto override_jmp_41db5068_case_12;
                          case 0x41db58bc:
                            goto override_jmp_41db5068_case_16;
                          case 0x41db58c2:
                            goto override_jmp_41db5068_case_6;
                          case 0x41db5948:
                            goto override_jmp_41db5068_case_27;
                          case 0x41db5986:
                            goto override_jmp_41db5068_case_9;
                          case 0x41db59d4:
                            goto override_jmp_41db5068_case_17;
                          case 0x41db59da:
                            goto override_jmp_41db5068_case_15;
                          case 0x41db5a18:
override_jmp_41db5068_case_4:
                            do {
                              piVar6 = piStack_450 + 1;
                              puStack_460 = (uint *)piStack_450[1];
                              if ((uint *)0x5a < puStack_460 + -8) {
                                uStack_4ac = 1;
                                puVar16 = puStack_460;
                    /* WARNING: Switch is manually overridden */
                                goto override_jmp_41db5068_case_0;
                              }
                              uStack_4ac = 1;
                              puVar16 = puStack_460;
                              piStack_450 = piVar6;
                    /* WARNING: Switch is manually overridden */
                              switch(_DAT_41db5ab4 + 0x41db5a3c +
                                     *(int *)(_DAT_41db5ab0 +
                                              (uint)*(byte *)((int)(puStack_460 + -8) +
                                                             (int)(&DAT_41db5ab0 + _DAT_41db5ab0)) *
                                              4 + 0x41db5b0c) & 0xfffffffe) {
                              case 0x41db5098:
                                goto override_jmp_41db5068_case_0;
                              case 0x41db51ba:
                                goto override_jmp_41db5068_case_25;
                              case 0x41db5294:
                                goto override_jmp_41db5068_case_21;
                              case 0x41db537a:
                                goto override_jmp_41db5068_case_20;
                              case 0x41db5410:
                                goto override_jmp_41db5068_case_24;
                              case 0x41db5426:
                                goto override_jmp_41db5068_case_23;
                              case 0x41db5456:
                                goto override_jmp_41db5068_case_26;
                              case 0x41db54fa:
                                goto override_jmp_41db5068_case_22;
                              case 0x41db56be:
                                goto override_jmp_41db5068_case_19;
                              case 0x41db5774:
                                goto override_jmp_41db5068_case_18;
                              case 0x41db57f4:
                                goto override_jmp_41db5068_case_2;
                              case 0x41db582e:
                                goto override_jmp_41db5068_case_1;
                              case 0x41db5854:
                                goto override_jmp_41db5068_case_14;
                              case 0x41db587e:
                                goto override_jmp_41db5068_case_12;
                              case 0x41db58bc:
                                goto override_jmp_41db5068_case_16;
                              case 0x41db58c2:
                                goto override_jmp_41db5068_case_6;
                              case 0x41db5904:
                                goto override_jmp_41db5068_case_5;
                              case 0x41db5948:
                                goto override_jmp_41db5068_case_27;
                              case 0x41db5986:
                                goto override_jmp_41db5068_case_9;
                              case 0x41db59d4:
                                goto override_jmp_41db5068_case_17;
                              case 0x41db59da:
                                goto override_jmp_41db5068_case_15;
                              case 0x41db5a52:
                                goto override_jmp_41db5068_case_28;
                              case 0x41db5b00:
                                goto override_jmp_41db5068_case_10;
                              case 0x41db5b3c:
                                goto override_jmp_41db5068_case_11;
                              case 0x41db5b7a:
                                goto override_jmp_41db5068_case_13;
                              case 0x41db5ba0:
override_jmp_41db5068_case_3:
                                do {
                                  piVar6 = piStack_450 + 1;
                                  puStack_460 = (uint *)piStack_450[1];
                                  if (puStack_460 + -8 < (uint *)0x5b) {
                                    uVar15 = _DAT_41db60a4 + 0x41db5bc8 +
                                             *(int *)(_DAT_41db60a0 +
                                                      (uint)*(byte *)((int)(puStack_460 + -8) +
                                                                     _DAT_41db60a0 + 0x41db5c3c) * 4
                                                     + 0x41db5c98);
                                  }
                                  else {
                                    uVar15 = _DAT_41db6488 + 0x41db6456;
                                  }
                                  uStack_494 = 1;
                                  iStack_4a0 = 0x20;
                                  puVar16 = puStack_460;
                                  piStack_450 = piVar6;
                    /* WARNING: Switch is manually overridden */
                                  switch(uVar15 & 0xfffffffe) {
                                  case 0x41db5098:
                                    goto override_jmp_41db5068_case_0;
                                  case 0x41db51ba:
                                    goto override_jmp_41db5068_case_25;
                                  case 0x41db5294:
                                    goto override_jmp_41db5068_case_21;
                                  case 0x41db537a:
                                    goto override_jmp_41db5068_case_20;
                                  case 0x41db5410:
                                    goto override_jmp_41db5068_case_24;
                                  case 0x41db5426:
                                    goto override_jmp_41db5068_case_23;
                                  case 0x41db5456:
                                    goto override_jmp_41db5068_case_26;
                                  case 0x41db54fa:
                                    goto override_jmp_41db5068_case_22;
                                  case 0x41db56be:
                                    goto override_jmp_41db5068_case_19;
                                  case 0x41db5774:
                                    goto override_jmp_41db5068_case_18;
                                  case 0x41db57f4:
                                    goto override_jmp_41db5068_case_2;
                                  case 0x41db582e:
                                    goto override_jmp_41db5068_case_1;
                                  case 0x41db5854:
                                    goto override_jmp_41db5068_case_14;
                                  case 0x41db587e:
                                    goto override_jmp_41db5068_case_12;
                                  case 0x41db58bc:
                                    goto override_jmp_41db5068_case_16;
                                  case 0x41db58c2:
                                    goto override_jmp_41db5068_case_6;
                                  case 0x41db5904:
                                    goto override_jmp_41db5068_case_5;
                                  case 0x41db5948:
                                    goto override_jmp_41db5068_case_27;
                                  case 0x41db5986:
                                    goto override_jmp_41db5068_case_9;
                                  case 0x41db59d4:
                                    goto override_jmp_41db5068_case_17;
                                  case 0x41db59da:
                                    goto override_jmp_41db5068_case_15;
                                  case 0x41db5a18:
                                    goto override_jmp_41db5068_case_4;
                                  case 0x41db5a52:
                                    goto override_jmp_41db5068_case_28;
                                  case 0x41db5b00:
                                    goto override_jmp_41db5068_case_10;
                                  case 0x41db5b3c:
                                    goto override_jmp_41db5068_case_11;
                                  case 0x41db5b7a:
                                    goto override_jmp_41db5068_case_13;
                                  case 0x41db5be2:
                                    goto override_jmp_41db5068_case_7;
                                  case 0x41db5c8c:
                                    goto override_jmp_41db5068_case_8;
                                  case 0x41db5d1c:
override_jmp_41db5068_case_29:
                                    do {
                                      piVar6 = piStack_450 + 1;
                                      puStack_460 = (uint *)piStack_450[1];
                                      puVar16 = puStack_460;
                                      if ((uint *)0x5a < puStack_460 + -8)
                                      goto override_jmp_41db5068_case_0;
                                      uVar19 = 1;
                                      piStack_450 = piVar6;
                    /* WARNING: Switch is manually overridden */
                                      switch(_DAT_41db60b8 + 0x41db5d44 +
                                             *(int *)(_DAT_41db60b4 +
                                                      (uint)*(byte *)((int)(puStack_460 + -8) +
                                                                     _DAT_41db60b4 + 0x41db5db8) * 4
                                                     + 0x41db5e14) & 0xfffffffe) {
                                      case 0x41db5098:
                                        goto override_jmp_41db5068_case_0;
                                      case 0x41db51ba:
                                        goto override_jmp_41db5068_case_25;
                                      case 0x41db5294:
                                        goto override_jmp_41db5068_case_21;
                                      case 0x41db537a:
                                        goto override_jmp_41db5068_case_20;
                                      case 0x41db5410:
                                        goto override_jmp_41db5068_case_24;
                                      case 0x41db5426:
                                        goto override_jmp_41db5068_case_23;
                                      case 0x41db5456:
                                        goto override_jmp_41db5068_case_26;
                                      case 0x41db54fa:
                                        goto override_jmp_41db5068_case_22;
                                      case 0x41db56be:
                                        goto override_jmp_41db5068_case_19;
                                      case 0x41db5774:
                                        goto override_jmp_41db5068_case_18;
                                      case 0x41db57f4:
                                        goto override_jmp_41db5068_case_2;
                                      case 0x41db582e:
                                        goto override_jmp_41db5068_case_1;
                                      case 0x41db5854:
                                        goto override_jmp_41db5068_case_14;
                                      case 0x41db587e:
                                        goto override_jmp_41db5068_case_12;
                                      case 0x41db58bc:
                                        goto override_jmp_41db5068_case_16;
                                      case 0x41db58c2:
                                        goto override_jmp_41db5068_case_6;
                                      case 0x41db5904:
                                        goto override_jmp_41db5068_case_5;
                                      case 0x41db5948:
                                        goto override_jmp_41db5068_case_27;
                                      case 0x41db5986:
                                        goto override_jmp_41db5068_case_9;
                                      case 0x41db59d4:
                                        goto override_jmp_41db5068_case_17;
                                      case 0x41db59da:
                                        goto override_jmp_41db5068_case_15;
                                      case 0x41db5a18:
                                        goto override_jmp_41db5068_case_4;
                                      case 0x41db5a52:
                                        goto override_jmp_41db5068_case_28;
                                      case 0x41db5b00:
                                        goto override_jmp_41db5068_case_10;
                                      case 0x41db5b3c:
                                        goto override_jmp_41db5068_case_11;
                                      case 0x41db5b7a:
                                        goto override_jmp_41db5068_case_13;
                                      case 0x41db5ba0:
                                        goto override_jmp_41db5068_case_3;
                                      case 0x41db5be2:
                                        goto override_jmp_41db5068_case_7;
                                      case 0x41db5c8c:
                                        goto override_jmp_41db5068_case_8;
                                      }
                                    } while( true );
                                  }
                                } while( true );
                              case 0x41db5be2:
                                goto override_jmp_41db5068_case_7;
                              case 0x41db5c8c:
                                goto override_jmp_41db5068_case_8;
                              case 0x41db5d1c:
                                goto override_jmp_41db5068_case_29;
                              }
                            } while( true );
                          case 0x41db5a52:
                            goto override_jmp_41db5068_case_28;
                          case 0x41db5b00:
                            goto override_jmp_41db5068_case_10;
                          case 0x41db5b3c:
                            goto override_jmp_41db5068_case_11;
                          case 0x41db5b7a:
                            goto override_jmp_41db5068_case_13;
                          case 0x41db5ba0:
                            goto override_jmp_41db5068_case_3;
                          case 0x41db5be2:
                            goto override_jmp_41db5068_case_7;
                          case 0x41db5c8c:
                            goto override_jmp_41db5068_case_8;
                          case 0x41db5d1c:
                            goto override_jmp_41db5068_case_29;
                          }
                        } while( true );
                      case 0x41db5948:
                        goto override_jmp_41db5068_case_27;
                      case 0x41db5986:
                        goto override_jmp_41db5068_case_9;
                      case 0x41db59d4:
                        goto override_jmp_41db5068_case_17;
                      case 0x41db59da:
                        goto override_jmp_41db5068_case_15;
                      case 0x41db5a18:
                        goto override_jmp_41db5068_case_4;
                      case 0x41db5a52:
                        goto override_jmp_41db5068_case_28;
                      case 0x41db5b00:
                        goto override_jmp_41db5068_case_10;
                      case 0x41db5b3c:
                        goto override_jmp_41db5068_case_11;
                      case 0x41db5b7a:
                        goto override_jmp_41db5068_case_13;
                      case 0x41db5ba0:
                        goto override_jmp_41db5068_case_3;
                      case 0x41db5be2:
                        goto override_jmp_41db5068_case_7;
                      case 0x41db5c8c:
                        goto override_jmp_41db5068_case_8;
                      case 0x41db5d1c:
                        goto override_jmp_41db5068_case_29;
                      }
                    } while( true );
                  case 0x41db5904:
                    goto override_jmp_41db5068_case_5;
                  case 0x41db5948:
                    goto override_jmp_41db5068_case_27;
                  case 0x41db5986:
                    goto override_jmp_41db5068_case_9;
                  case 0x41db59d4:
                    goto override_jmp_41db5068_case_17;
                  case 0x41db59da:
                    goto override_jmp_41db5068_case_15;
                  case 0x41db5a18:
                    goto override_jmp_41db5068_case_4;
                  case 0x41db5a52:
                    goto override_jmp_41db5068_case_28;
                  case 0x41db5b00:
                    goto override_jmp_41db5068_case_10;
                  case 0x41db5b3c:
                    goto override_jmp_41db5068_case_11;
                  case 0x41db5b7a:
                    goto override_jmp_41db5068_case_13;
                  case 0x41db5ba0:
                    goto override_jmp_41db5068_case_3;
                  case 0x41db5be2:
                    goto override_jmp_41db5068_case_7;
                  case 0x41db5c8c:
                    goto override_jmp_41db5068_case_8;
                  case 0x41db5d1c:
                    goto override_jmp_41db5068_case_29;
                  }
                } while( true );
              case 0x41db5854:
                goto override_jmp_41db5068_case_14;
              case 0x41db587e:
                goto override_jmp_41db5068_case_12;
              case 0x41db58bc:
                goto override_jmp_41db5068_case_16;
              case 0x41db58c2:
                goto override_jmp_41db5068_case_6;
              case 0x41db5904:
                goto override_jmp_41db5068_case_5;
              case 0x41db5948:
                goto override_jmp_41db5068_case_27;
              case 0x41db5986:
                goto override_jmp_41db5068_case_9;
              case 0x41db59d4:
                goto override_jmp_41db5068_case_17;
              case 0x41db59da:
                goto override_jmp_41db5068_case_15;
              case 0x41db5a18:
                goto override_jmp_41db5068_case_4;
              case 0x41db5a52:
                goto override_jmp_41db5068_case_28;
              case 0x41db5b00:
                goto override_jmp_41db5068_case_10;
              case 0x41db5b3c:
                goto override_jmp_41db5068_case_11;
              case 0x41db5b7a:
                goto override_jmp_41db5068_case_13;
              case 0x41db5ba0:
                goto override_jmp_41db5068_case_3;
              case 0x41db5be2:
                goto override_jmp_41db5068_case_7;
              case 0x41db5c8c:
                goto override_jmp_41db5068_case_8;
              case 0x41db5d1c:
                goto override_jmp_41db5068_case_29;
              }
            } while( true );
          case 0x41db582e:
            goto override_jmp_41db5068_case_1;
          case 0x41db5854:
            goto override_jmp_41db5068_case_14;
          case 0x41db587e:
override_jmp_41db5068_case_12:
            puStack_460 = (uint *)piStack_450[1];
            puVar16 = puStack_460 + -8;
            if (puVar16 < (uint *)0x5b) {
              iVar5 = _DAT_41db5a88 + 0x41db589e;
              puVar14 = (undefined *)(_DAT_41db5a8c + 0x41db58a0);
              piStack_450 = piStack_450 + 1;
LAB_41db589e:
              puVar14 = puVar14 + *(int *)(iVar5 + (uint)*(byte *)((int)puVar16 + iVar5 + 0x78) * 4
                                          + 0x2b4);
            }
            else {
              puVar14 = (undefined *)(_DAT_41db647c + 0x41db6430);
              piStack_450 = piStack_450 + 1;
            }
            goto LAB_41db58ae;
          case 0x41db58bc:
            goto override_jmp_41db5068_case_16;
          case 0x41db58c2:
            goto override_jmp_41db5068_case_6;
          case 0x41db5904:
            goto override_jmp_41db5068_case_5;
          case 0x41db5948:
override_jmp_41db5068_case_27:
            puStack_460 = (uint *)piStack_450[1];
            puVar8 = puStack_460 + -8;
            if (puVar8 < (uint *)0x5b) {
              iVar5 = _DAT_41db5aa0 + 0x41db5968;
              iVar4 = _DAT_41db5aa4 + 0x41db596a;
              piStack_450 = piStack_450 + 1;
LAB_41db5968:
              uVar22 = 0;
              uStack_480 = 0;
              puVar16 = puStack_460;
              piVar6 = piStack_450;
                    /* WARNING: Switch is manually overridden */
              switch(iVar4 + *(int *)(iVar5 + (uint)*(byte *)((int)puVar8 + iVar5 + 0x78) * 4 +
                                     0x2b4) & 0xfffffffe) {
              case 0x41db51ba:
                goto override_jmp_41db5068_case_25;
              case 0x41db5294:
                goto override_jmp_41db5068_case_21;
              case 0x41db537a:
                goto override_jmp_41db5068_case_20;
              case 0x41db5410:
                goto override_jmp_41db5068_case_24;
              case 0x41db5426:
                goto override_jmp_41db5068_case_23;
              case 0x41db5456:
                goto override_jmp_41db5068_case_26;
              case 0x41db54fa:
                goto override_jmp_41db5068_case_22;
              case 0x41db56be:
                goto override_jmp_41db5068_case_19;
              case 0x41db5774:
                goto override_jmp_41db5068_case_18;
              case 0x41db5854:
                goto override_jmp_41db5068_case_14;
              case 0x41db58bc:
                goto override_jmp_41db5068_case_16;
              case 0x41db59d4:
                goto override_jmp_41db5068_case_17;
              case 0x41db59da:
                goto override_jmp_41db5068_case_15;
              }
            }
            else {
              uStack_480 = 0;
              puVar16 = puStack_460;
              piVar6 = piStack_450 + 1;
                    /* WARNING: Switch is manually overridden */
            }
            break;
          case 0x41db5986:
override_jmp_41db5068_case_9:
            puStack_460 = (uint *)piStack_450[1];
            if (puStack_460 == (uint *)0x2a) {
              piVar6 = piStack_450 + 2;
              puVar21 = (uint *)&uStack_424;
              piStack_450 = piStack_450 + 2;
              uStack_424 = CONCAT44(uStack_424._4_4_,piStack_450);
              if (*piVar6 - 0x30U < 10) {
                puStack_460 = puVar18;
                iVar5 = FUN_41db32bc(puVar21);
                if (iVar5 == -1) {
                  *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6c28 + 0x41db6b52)) = 0x4b;
                  puVar16 = puStack_454;
                  goto LAB_41db50ae;
                }
                puVar18 = puStack_460;
                if (iVar5 != 0) {
                  puVar16 = puStack_460;
                  if (*(int *)uStack_424 == 0x24) goto LAB_41db51aa;
                }
              }
              uStack_484 = *puStack_454 | (int)*puStack_454 >> 0x1f;
              puStack_454 = puStack_454 + 1;
LAB_41db65a6:
              uVar15 = uStack_47c;
              if ((int)uStack_47c < 0xda) {
                uVar15 = 0xda;
              }
              if ((int)uStack_484 <= (int)uVar15) {
                puStack_460 = (uint *)*piStack_450;
                goto LAB_41db59aa;
              }
              if (iStack_478 != 0) {
                puStack_460 = puVar18;
                free(iStack_478);
                puVar18 = puStack_460;
              }
              if (0x1fffffde < (int)uStack_484) goto LAB_41db6142;
              puVar21 = (uint *)((uStack_484 + 0x20) * 4);
              puStack_460 = puVar18;
              iVar5 = __libc_alloca_cutoff(puVar21);
              if (!(iVar5 != 0 || puVar21 < (uint *)0x1001)) {
                iStack_478 = malloc(puVar21);
                if (iStack_478 != 0) {
                  puStack_498 = (undefined4 *)(iStack_478 + (int)puVar21);
                  puVar18 = puStack_460;
                  puStack_460 = (uint *)*piStack_450;
                  goto LAB_41db59aa;
                }
                goto LAB_41db4f30;
              }
              iVar5 = -((int)puVar21 + 7U & 0xfffffff8);
              iStack_478 = 0;
              puStack_498 = (undefined4 *)
                            ((undefined1 *)((int)puVar23 + iVar5 + 0x28) + (int)puVar21);
              puVar18 = puStack_460;
              puVar23 = (uint *)((int)puVar23 + iVar5);
              puStack_460 = (uint *)*piStack_450;
            }
            else {
              if (puStack_460 + -0xc < (uint *)0xa) {
                puStack_460 = puVar18;
                piStack_450 = piStack_450 + 1;
                uStack_484 = FUN_41db32bc(&piStack_450);
                puVar18 = puStack_460;
                if (uStack_484 == 0xffffffff) {
                  *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6960 + 0x41db6788)) = 0x4b;
                  puVar16 = puStack_454;
                  goto LAB_41db50ae;
                }
                goto LAB_41db65a6;
              }
              uStack_484 = 0;
              piStack_450 = piStack_450 + 1;
            }
LAB_41db59aa:
            puVar16 = puStack_460;
            piVar6 = piStack_450;
            if (puStack_460 + -8 < (uint *)0x5b) {
                    /* WARNING: Switch is manually overridden */
              switch(_DAT_41db5aac + 0x41db59c2 +
                     *(int *)(_DAT_41db5aa8 +
                              (uint)*(byte *)((int)(puStack_460 + -8) + _DAT_41db5aa8 + 0x41db5a36)
                              * 4 + 0x41db5b82) & 0xfffffffe) {
              case 0x41db51ba:
                goto override_jmp_41db5068_case_25;
              case 0x41db5294:
                goto override_jmp_41db5068_case_21;
              case 0x41db537a:
                goto override_jmp_41db5068_case_20;
              case 0x41db5410:
                goto override_jmp_41db5068_case_24;
              case 0x41db5426:
                goto override_jmp_41db5068_case_23;
              case 0x41db5456:
                goto override_jmp_41db5068_case_26;
              case 0x41db54fa:
                goto override_jmp_41db5068_case_22;
              case 0x41db56be:
                goto override_jmp_41db5068_case_19;
              case 0x41db5774:
                goto override_jmp_41db5068_case_18;
              case 0x41db5854:
                goto override_jmp_41db5068_case_14;
              case 0x41db587e:
                goto override_jmp_41db5068_case_12;
              case 0x41db58bc:
                goto override_jmp_41db5068_case_16;
              case 0x41db5948:
                goto override_jmp_41db5068_case_27;
              case 0x41db59d4:
                goto override_jmp_41db5068_case_17;
              case 0x41db59da:
                goto override_jmp_41db5068_case_15;
              case 0x41db5a52:
                goto override_jmp_41db5068_case_28;
              case 0x41db5b00:
                goto override_jmp_41db5068_case_10;
              case 0x41db5b3c:
                goto override_jmp_41db5068_case_11;
              case 0x41db5b7a:
                goto override_jmp_41db5068_case_13;
              }
            }
            break;
          case 0x41db59d4:
            goto override_jmp_41db5068_case_17;
          case 0x41db59da:
            goto override_jmp_41db5068_case_15;
          case 0x41db5a18:
            goto override_jmp_41db5068_case_4;
          case 0x41db5a52:
override_jmp_41db5068_case_28:
            puStack_460 = (uint *)piStack_450[1];
            puVar16 = puStack_460 + -8;
            if (puVar16 < (uint *)0x5b) {
              iVar5 = _DAT_41db5ab8 + 0x41db5a76;
              puVar14 = &DAT_41db5a78 + _DAT_41db5abc;
              piStack_450 = piStack_450 + 1;
              goto LAB_41db589e;
            }
            puVar14 = puStack_4cc;
            piStack_450 = piStack_450 + 1;
LAB_41db58ae:
            uVar22 = 1;
            uStack_480 = 1;
            puVar16 = puStack_460;
            piVar6 = piStack_450;
                    /* WARNING: Switch is manually overridden */
            switch((uint)puVar14 & 0xfffffffe) {
            case 0x41db5098:
              goto override_jmp_41db5068_case_0;
            case 0x41db51ba:
override_jmp_41db5068_case_25:
              puVar8 = (uint *)(uStack_47c - 1);
              puVar21 = (uint *)(uint)(0 < (int)puVar8);
              if (((uint)puVar21 & (uStack_494 ^ 1)) == 0) {
LAB_41db51d8:
                uVar22 = param_1[0x17];
                puVar18 = puStack_454 + 1;
                uVar19 = *puStack_454;
                if ((uVar22 == 0) ||
                   (puVar16 = *(uint **)(uVar22 + 0x10), *(uint **)(uVar22 + 0x14) <= puVar16)) {
                  puStack_454 = puVar8;
                  uVar19 = __woverflow(param_1,uVar19);
                  puVar8 = puStack_454;
                  puVar16 = puStack_454;
                }
                else {
                  *(uint **)(uVar22 + 0x10) = puVar16 + 1;
                  *puVar16 = uVar19;
                  puVar16 = puStack_454;
                }
                puStack_454 = puVar8;
                if ((uVar19 != 0xffffffff) && (uVar20 != 0x7fffffff)) {
                  uVar20 = uVar20 + 1;
                  if (((uint)puVar21 & uStack_494) == 0) goto LAB_41db521a;
                  puVar8 = (uint *)FUN_41dba900(param_1,0x20);
                  puVar16 = puStack_454;
                  if (puStack_454 == puVar8) {
                    if (0x7ffffffe < uVar20) goto LAB_41db6bb2;
                    if (puStack_454 <= (uint *)(0x7fffffff - uVar20)) {
                      uVar20 = uVar20 + (int)puStack_454;
                      puStack_454 = puVar18;
                      goto LAB_41db521e;
                    }
                    *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6c10 + 0x41db6a94)) = 0x4b;
                  }
                }
              }
              else {
                puStack_460 = puVar8;
                puVar18 = (uint *)FUN_41dba900(param_1,0x20);
                puVar16 = puStack_454;
                if (puStack_460 == puVar18) {
                  if (0x7ffffffe < uVar20) goto LAB_41db6bb2;
                  if (puStack_460 <= (uint *)(0x7fffffff - uVar20)) {
                    uVar20 = uVar20 + (int)puStack_460;
                    puVar8 = puStack_460;
                    goto LAB_41db51d8;
                  }
                  *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6c0c + 0x41db6a82)) = 0x4b;
                }
              }
              break;
            case 0x41db5294:
override_jmp_41db5068_case_21:
              puVar21 = (uint *)*puStack_454;
              puStack_454 = puStack_454 + 1;
              goto LAB_41db52a0;
            case 0x41db537a:
override_jmp_41db5068_case_20:
              if (uVar22 != 0) goto override_jmp_41db5068_case_25;
              puVar21 = (uint *)(uStack_47c - 1);
              if (((uint)(0 < (int)puVar21) & (uStack_494 ^ 1)) != 0) {
                puVar18 = (uint *)FUN_41dba900(param_1,0x20,puVar21);
                puVar16 = puStack_454;
                if (puVar21 == puVar18) {
                  if (0x7ffffffe < uVar20) goto LAB_41db6bb2;
                  if (puVar21 <= (uint *)(0x7fffffff - uVar20)) {
                    uVar20 = uVar20 + (int)puVar21;
                    goto LAB_41db53a4;
                  }
                  *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6c1c + 0x41db6aca)) = 0x4b;
                }
                break;
              }
LAB_41db53a4:
              puVar18 = puStack_454 + 1;
              iVar5 = btowc(*puStack_454 & 0xff);
              uVar19 = param_1[0x17];
              if ((uVar19 == 0) ||
                 (piVar6 = *(int **)(uVar19 + 0x10), *(int **)(uVar19 + 0x14) <= piVar6)) {
                iVar5 = __woverflow(param_1,iVar5);
                puVar16 = puStack_454;
                if (iVar5 != -1) goto LAB_41db53d0;
                break;
              }
              *(int **)(uVar19 + 0x10) = piVar6 + 1;
              *piVar6 = iVar5;
              puVar16 = puStack_454;
              if (iVar5 == -1) break;
LAB_41db53d0:
              puVar16 = puStack_454;
              if (uVar20 == 0x7fffffff) break;
              uVar20 = uVar20 + 1;
              if ((0 < (int)puVar21 & uStack_494) != 0) {
                puVar8 = (uint *)FUN_41dba900(param_1,0x20,puVar21);
                puVar16 = puStack_454;
                if (puVar21 == puVar8) {
                  if (0x7ffffffe < uVar20) goto LAB_41db6bb2;
                  if (puVar21 <= (uint *)(0x7fffffff - uVar20)) {
                    uVar20 = uVar20 + (int)puVar21;
                    puStack_454 = puVar18;
                    goto LAB_41db521e;
                  }
                  *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6c20 + 0x41db6adc)) = 0x4b;
                }
                break;
              }
LAB_41db521a:
              puStack_454 = puVar18;
              goto LAB_41db521e;
            case 0x41db5410:
override_jmp_41db5068_case_24:
              uVar22 = 0;
              puVar21 = (uint *)strerror_r(iStack_488,auStack_410,1000);
LAB_41db52a0:
              if (puVar21 != (uint *)0x0) {
                puVar16 = (uint *)(uVar22 ^ 1);
                if (puStack_460 == (uint *)0x53) {
                  puVar16 = (uint *)0x0;
                }
                if (puVar16 == (uint *)0x0) {
                  if (uStack_484 == 0xffffffff) {
                    puStack_460 = puVar16;
                    uVar19 = wcslen(puVar21);
                  }
                  else {
LAB_41db6382:
                    uVar19 = wcsnlen(puVar21,uStack_484);
                    puStack_460 = (uint *)0x0;
                  }
                  goto LAB_41db5334;
                }
                puStack_440 = puVar21;
                if (uStack_484 == 0xffffffff) {
                  uVar19 = strlen(puVar21);
                }
                else {
                  uVar19 = strnlen();
                }
                if (uVar19 < 0x40000000) {
                  uVar22 = uVar19 * 4;
                  iVar5 = __libc_alloca_cutoff(uVar22);
                  if (uVar22 < 0x1001 || iVar5 != 0) {
                    puStack_460 = (uint *)0x0;
                    iVar5 = -(uVar22 + 7 & 0xfffffff8);
                    puVar21 = (uint *)((int)puVar23 + iVar5 + 0x28);
                    puVar23 = (uint *)((int)puVar23 + iVar5);
                  }
                  else {
                    puVar21 = (uint *)malloc(uVar22);
                    puVar16 = puStack_454;
                    if (puVar21 == (uint *)0x0) break;
                    puStack_460 = (uint *)0x1;
                  }
                  uStack_424 = 0;
                  uVar19 = mbsrtowcs(puVar21,&puStack_440,uVar19,&uStack_424);
                  puVar16 = puStack_454;
                  if (uVar19 != 0xffffffff) goto LAB_41db5334;
                }
                else {
                  *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6c04 + 0x41db6a3e)) = 0x4b;
                  puVar16 = puStack_454;
                }
                break;
              }
              puStack_460 = (uint *)0x0;
              if (uStack_484 != 0xffffffff && (int)uStack_484 < 6) {
                puVar21 = (uint *)(_DAT_41db60bc + 0x41db5f24);
                uVar19 = 0;
LAB_41db5f22:
                uVar22 = (uint)(uStack_47c != 0);
                if ((uVar22 & (uStack_494 ^ 1)) == 0) {
LAB_41db5f3c:
                  if ((int)uVar20 < 0) {
LAB_41db6bdc:
                    /* WARNING: Subroutine does not return */
                    __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf-internal.c",0x698,
                                  "__vfwprintf_internal");
                  }
                  uVar15 = param_1[0x26];
                  if (uStack_470 <= uVar15 - iStack_474) {
LAB_41db68a6:
                    uStack_480 = uVar15;
                    FUN_41dbf290();
                    uVar15 = uStack_480;
                  }
                  uVar9 = (**(code **)(uVar15 + 0x1c))(param_1,puVar21,uVar19);
                  uVar15 = uStack_47c;
                  puVar16 = puStack_454;
                  if (uVar19 == uVar9) {
                    if (0x7fffffff - uVar20 < uVar19) {
                      *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6968 + 0x41db68be)) = 0x4b;
                    }
                    else {
                      uVar20 = uVar20 + uVar19;
                      if ((uVar22 & uStack_494) == 0) {
LAB_41db5f7a:
                        if (puStack_460 != (uint *)0x0) {
                          free(puVar21);
                        }
                        goto LAB_41db521e;
                      }
                      uVar19 = FUN_41dba900(param_1,0x20,uStack_47c);
                      puVar16 = puStack_454;
                      if (uVar19 == uVar15) {
                        if (0x7ffffffe < uVar20) {
LAB_41db6bb2:
                    /* WARNING: Subroutine does not return */
                          __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf-internal.c",0x698,
                                        "__vfwprintf_internal");
                        }
                        if (uVar15 <= 0x7fffffff - uVar20) {
                          uVar20 = uVar20 + uStack_47c;
                          goto LAB_41db5f7a;
                        }
                        *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6c18 + 0x41db6ab8)) = 0x4b;
                      }
                    }
                  }
                }
                else {
                  uVar15 = FUN_41dba900(param_1,0x20,uStack_47c);
                  puVar16 = puStack_454;
                  if (uVar15 == uStack_47c) {
                    if (0x7ffffffe < uVar20) goto LAB_41db6bb2;
                    if (uStack_47c <= 0x7fffffff - uVar20) {
                      uVar20 = uVar20 + uStack_47c;
                      goto LAB_41db5f3c;
                    }
                    *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6c14 + 0x41db6aa6)) = 0x4b;
                  }
                }
                break;
              }
              uVar19 = 6;
              puVar21 = (uint *)(_DAT_41db698c + 0x41db657a);
LAB_41db5334:
              uStack_47c = uStack_47c - uVar19;
              if (-1 < (int)uStack_47c) goto LAB_41db5f22;
              if ((int)uVar20 < 0) goto LAB_41db6bdc;
              puVar16 = (uint *)param_1[0x26];
              if (uStack_470 <= (uint)((int)puVar16 - iStack_474)) {
                puStack_460 = puVar16;
                FUN_41dbf290();
                puVar16 = puStack_460;
              }
              uVar22 = (*(code *)puVar16[7])(param_1,puVar21,uVar19);
              puVar16 = puStack_454;
              if (uVar19 != uVar22) break;
              if (0x7fffffff - uVar20 < uVar19) {
                *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6bf8 + 0x41db6a08)) = 0x4b;
                break;
              }
              uVar20 = uVar20 + uVar19;
              goto LAB_41db521e;
            case 0x41db5426:
override_jmp_41db5068_case_23:
              piStack_450 = piVar6;
              if ((-1 < iStack_46c << 0x1e) || (iStack_4c8 != 0)) {
LAB_41db5434:
                if (uStack_480 == 0) {
                  if (uStack_4c0 == 0) {
                    if (puVar18 == (uint *)0x0) {
                      *(uint *)*puStack_454 = uVar20;
                      puStack_454 = puStack_454 + 1;
                    }
                    else {
                      *(short *)*puStack_454 = (short)uVar20;
                      puStack_454 = puStack_454 + 1;
                    }
                  }
                  else {
                    *(char *)*puStack_454 = (char)uVar20;
                    puStack_454 = puStack_454 + 1;
                  }
                }
                else {
                  uVar25 = VectorShiftRight(CONCAT44(uVar20,uVar20),0x20);
                  *(undefined8 *)*puStack_454 = uVar25;
                  puStack_454 = puStack_454 + 1;
                }
                goto LAB_41db521e;
              }
              puStack_460 = puVar18;
              iVar5 = wcslen(param_2);
              iStack_4c8 = FUN_41e117a0(param_2,(iVar5 + 1) * 4);
              puVar18 = puStack_460;
              if (-1 < iStack_4c8) goto LAB_41db5434;
              __libc_fatal(_DAT_41db6990 + 0x41db68a4);
              uVar15 = extraout_r3;
              goto LAB_41db68a6;
            case 0x41db5456:
override_jmp_41db5068_case_26:
              if (iStack_46c << 0x1f < 0) {
                uStack_480 = 0;
              }
              uStack_424 = CONCAT44(uStack_47c,uStack_484);
              puStack_41c = puStack_460;
              iStack_414 = iStack_4a0;
              uStack_418 = (uint)(((ushort)uStack_480 | 0x400 | (ushort)((int)puVar18 << 1) |
                                   (ushort)(uVar22 << 2) | (ushort)(uStack_4ac << 3) |
                                   (ushort)(uStack_4a8 << 4) | (ushort)(uStack_494 << 5) |
                                   (ushort)(uStack_4a4 << 6) | (ushort)(iStack_4b4 << 7)) & 0x14ff);
              if (uStack_480 == 0) {
                puVar10 = (undefined4 *)((int)puStack_454 + 7U & 0xfffffff8);
                puStack_440 = (uint *)*puVar10;
                uStack_43c = puVar10[1];
              }
              else {
                puVar10 = (undefined4 *)((int)puStack_454 + 7U & 0xfffffff8);
                puStack_440 = (uint *)*puVar10;
                uStack_43c = puVar10[1];
              }
              puStack_454 = puVar10 + 2;
              ppuStack_444 = &puStack_440;
              uVar19 = FUN_41da56b8(param_1);
              puVar16 = puStack_454;
              if (-1 < (int)uVar19) {
                if (0x7ffffffe < uVar20) goto LAB_41db6b1e;
                if (0x7fffffff - uVar20 < uVar19) {
                  *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6078 + 0x41db5d74)) = 0x4b;
                  break;
                }
LAB_41db54f6:
                uVar20 = uVar20 + uVar19;
                goto LAB_41db521e;
              }
              break;
            case 0x41db54fa:
override_jmp_41db5068_case_22:
              if (*puStack_454 != 0) {
                iStack_4b4 = 0;
                uStack_4ac = 1;
                puStack_460 = (uint *)0x78;
                uStack_480 = 0;
                uStack_49c = 0x10;
                uStack_4c0 = *puStack_454;
                puStack_454 = puStack_454 + 1;
                goto LAB_41db5524;
              }
              puVar21 = (uint *)(_DAT_41db6460 + 0x41db637e);
              if ((int)uStack_484 < 5) {
                uStack_484 = 5;
              }
              puStack_454 = puStack_454 + 1;
              goto LAB_41db6382;
            case 0x41db56be:
override_jmp_41db5068_case_19:
              if (iStack_46c << 0x1f < 0) {
                uStack_480 = 0;
              }
              uStack_424 = CONCAT44(uStack_47c,uStack_484);
              puStack_41c = puStack_460;
              iStack_414 = iStack_4a0;
              uStack_418 = (uint)(ushort)(((ushort)uStack_480 | 0x400 | (ushort)((int)puVar18 << 1)
                                           | (ushort)(uVar22 << 2) | (ushort)(uStack_4ac << 3) |
                                           (ushort)(uStack_4a8 << 4) | (ushort)(uStack_494 << 5) |
                                           (ushort)(uStack_4a4 << 6) | (ushort)(iStack_4b4 << 7)) &
                                          0x1cff | (ushort)(uVar19 << 0xb));
              if (uStack_480 == 0) {
                puVar10 = (undefined4 *)((int)puStack_454 + 7U & 0xfffffff8);
                puStack_440 = (uint *)*puVar10;
                uStack_43c = puVar10[1];
              }
              else {
                puVar10 = (undefined4 *)((int)puStack_454 + 7U & 0xfffffff8);
                puStack_440 = (uint *)*puVar10;
                uStack_43c = puVar10[1];
              }
              puStack_454 = puVar10 + 2;
              ppuStack_448 = &puStack_440;
              uVar19 = __printf_fp(param_1);
              puVar16 = puStack_454;
              if (-1 < (int)uVar19) {
                if (0x7ffffffe < uVar20) goto LAB_41db6b1e;
                if (uVar19 <= 0x7fffffff - uVar20) goto LAB_41db54f6;
                *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db5a78 + 0x41db5770)) = 0x4b;
              }
              break;
            case 0x41db5774:
override_jmp_41db5068_case_18:
              piStack_450 = piVar6;
              uStack_49c = 0x10;
              goto LAB_41db5778;
            case 0x41db5854:
override_jmp_41db5068_case_14:
              piStack_450 = piVar6;
              uVar19 = param_1[0x17];
              if (uVar19 == 0) {
LAB_41db6808:
                iVar5 = __woverflow(param_1,0x25);
                puVar16 = puStack_454;
                if (iVar5 == -1) break;
              }
              else {
                puVar10 = *(undefined4 **)(uVar19 + 0x10);
                if (*(undefined4 **)(uVar19 + 0x14) <= puVar10) goto LAB_41db6808;
                *(undefined4 **)(uVar19 + 0x10) = puVar10 + 1;
                *puVar10 = 0x25;
              }
              puVar16 = puStack_454;
              if (uVar20 != 0x7fffffff) {
                uVar20 = uVar20 + 1;
                goto LAB_41db521e;
              }
              break;
            case 0x41db58bc:
override_jmp_41db5068_case_16:
              piStack_450 = piVar6;
              uStack_49c = 10;
              goto LAB_41db5778;
            case 0x41db59d4:
override_jmp_41db5068_case_17:
              piStack_450 = piVar6;
              uStack_49c = 8;
LAB_41db5778:
              if (uStack_480 == 0) {
                if (uStack_4c0 == 0) {
                  if (puVar18 == (uint *)0x0) {
                    uStack_4a4 = uStack_480;
                    uStack_4a8 = uStack_480;
                    uStack_4c0 = *puStack_454;
                    puStack_454 = puStack_454 + 1;
                  }
                  else {
                    uStack_4a4 = uStack_480;
                    uStack_4a8 = uStack_480;
                    uStack_4c0 = *puStack_454 & 0xffff;
                    puStack_454 = puStack_454 + 1;
                  }
                }
                else {
                  uStack_4a4 = uStack_480;
                  uStack_4a8 = uStack_480;
                  uStack_4c0 = *puStack_454 & 0xff;
                  puStack_454 = puStack_454 + 1;
                }
LAB_41db5524:
                uVar22 = uStack_49c;
                puVar10 = puStack_498;
                if ((int)uStack_484 < 0) {
                  uStack_484 = 1;
                }
                else {
                  if ((uStack_484 == 0) && (uStack_4c0 == 0)) {
                    if (uStack_49c == 8) {
                      uVar19 = uStack_4ac & 1;
                    }
                    else {
                      uVar19 = 0;
                    }
                    if (uVar19 == 0) {
                      iStack_4a0 = 0x20;
                      iVar5 = 0;
                      puVar21 = (uint *)0x0;
                    }
                    else {
                      iVar5 = 4;
                      uStack_4ac = 1;
                      puVar21 = (uint *)0x1;
                      puVar10 = puStack_498 + -1;
                      puStack_498[-1] = 0x30;
                      iStack_4a0 = 0x20;
                    }
                    goto LAB_41db5568;
                  }
                  iStack_4a0 = 0x20;
                }
                if (puStack_460 == (uint *)0x58) {
                  iVar5 = _DAT_41db645c + 0x41db60f2;
                }
                else {
                  iVar5 = _DAT_41db60c0 + 0x41db5f9e;
                }
                if (uStack_49c == 10) {
                  uVar22 = uStack_4c0;
                  do {
                    puVar10 = puVar10 + -1;
                    *puVar10 = *(undefined4 *)(iVar5 + (uVar22 % 10) * 4);
                    bVar24 = 9 < uVar22;
                    uVar22 = uVar22 / 10;
                  } while (bVar24);
                  iVar5 = iStack_4b4;
                  if (pcStack_4b0 == (char *)0x0) {
                    iVar5 = 0;
                  }
                  if (iVar5 != 0) goto LAB_41db6270;
LAB_41db6284:
                  puVar11 = puStack_498;
                  if (uStack_49c != 10) {
                    uVar19 = 0;
                  }
                  if (uVar19 != 0) {
                    uStack_49c = 10;
                    puVar10 = (undefined4 *)FUN_41db33c8(puVar10,puStack_498,puStack_498);
                    iVar5 = (int)puVar11 - (int)puVar10;
                    puVar21 = (uint *)(iVar5 >> 2);
                    goto LAB_41db5568;
                  }
                }
                else {
                  if (uStack_49c == 0x10) {
                    uVar22 = uStack_4c0;
                    do {
                      puVar10 = puVar10 + -1;
                      *puVar10 = *(undefined4 *)(iVar5 + (uVar22 & 0xf) * 4);
                      bVar24 = 0xf < uVar22;
                      uVar22 = uVar22 >> 4;
                    } while (bVar24);
                  }
                  else if (uStack_49c == 8) {
                    uVar22 = uStack_4c0;
                    do {
                      puVar10 = puVar10 + -1;
                      *puVar10 = *(undefined4 *)(iVar5 + (uVar22 & 7) * 4);
                      bVar24 = 7 < uVar22;
                      uVar22 = uVar22 >> 3;
                    } while (bVar24);
                  }
                  else {
                    uVar15 = uStack_4c0;
                    puStack_4d4 = param_1;
                    uStack_4d0 = uVar20;
                    do {
                      uVar25 = FUN_41e2f064(uVar15,uVar22);
                      puVar10 = puVar10 + -1;
                      *puVar10 = *(undefined4 *)(iVar5 + (int)((ulonglong)uVar25 >> 0x20) * 4);
                      bVar24 = uVar22 <= uVar15;
                      uVar15 = (uint)uVar25;
                    } while (bVar24);
                    param_1 = puStack_4d4;
                    uVar20 = uStack_4d0;
                  }
                  iVar5 = iStack_4b4;
                  if (pcStack_4b0 == (char *)0x0) {
                    iVar5 = 0;
                  }
                  if (iVar5 != 0) {
LAB_41db6270:
                    puVar11 = puStack_498;
                    *puVar23 = iStack_4c4;
                    puVar10 = (undefined4 *)FUN_41db332c(auStack_410,puVar10,puVar11,pcStack_4b0)
                    ;
                    goto LAB_41db6284;
                  }
                }
                iVar5 = (int)puStack_498 - (int)puVar10;
                puVar21 = (uint *)(iVar5 >> 2);
              }
              else {
                uStack_4a4 = 0;
                uStack_4a8 = 0;
                puStack_454 = (uint *)((int)puStack_454 + 7U & 0xfffffff8);
                uStack_480 = 0;
                uStack_4c0 = *puStack_454;
                uStack_4bc = puStack_454[1];
LAB_41db57a0:
                uVar9 = uStack_49c;
                uVar15 = uStack_4bc;
                uVar22 = uStack_4c0;
                puStack_454 = puStack_454 + 2;
                if ((int)uStack_484 < 0) {
                  uStack_484 = 1;
LAB_41db60f6:
                  *puVar23 = (uint)(puStack_460 == (uint *)0x58);
                  puVar10 = (undefined4 *)FUN_41da36f0(uVar22,uVar15,puStack_498,uVar9);
                  pcVar1 = pcStack_4b0;
                  iVar5 = iStack_4b4;
                  if (pcStack_4b0 == (char *)0x0) {
                    iVar5 = 0;
                  }
                  if (iVar5 != 0) {
                    *puVar23 = iStack_4c4;
                    puVar10 = (undefined4 *)FUN_41db332c(auStack_410,puVar10,puStack_498,pcVar1);
                  }
                  puVar11 = puStack_498;
                  if (uStack_49c != 10) {
                    uVar19 = 0;
                  }
                  if (uVar19 == 0) {
                    iVar5 = (int)puStack_498 - (int)puVar10;
                    puVar21 = (uint *)(iVar5 >> 2);
                  }
                  else {
                    puVar10 = (undefined4 *)FUN_41db33c8(puVar10,puStack_498,puStack_498);
                    iVar5 = (int)puVar11 - (int)puVar10;
                    puVar21 = (uint *)(iVar5 >> 2);
                  }
                }
                else {
                  if ((uStack_484 != 0) || (uStack_4bc != 0 || uStack_4c0 != 0)) {
                    iStack_4a0 = 0x20;
                    goto LAB_41db60f6;
                  }
                  if (uStack_49c == 8) {
                    uVar19 = uStack_4ac & 1;
                  }
                  else {
                    uVar19 = 0;
                  }
                  if (uVar19 == 0) {
                    iStack_4a0 = 0x20;
                    iVar5 = 0;
                    puVar21 = (uint *)0x0;
                    puVar10 = puStack_498;
                  }
                  else {
                    puVar21 = (uint *)0x1;
                    iVar5 = 4;
                    puVar10 = puStack_498 + -1;
                    puStack_498[-1] = 0x30;
                    iStack_4a0 = 0x20;
                  }
                }
                uStack_4c0 = (uint)(uStack_4c0 != 0 || uStack_4bc != 0);
              }
LAB_41db5568:
              puVar18 = (uint *)(iVar5 >> 2);
              if ((int)puVar21 < (int)uStack_484) {
                uVar19 = uStack_484 - (int)puVar18;
                uStack_484 = uVar19 & ~((int)uVar19 >> 0x1f);
                if (uStack_494 == 0) {
                  uVar19 = uStack_47c - (uStack_484 + (int)puVar21);
                  if (uStack_4c0 != 0) goto LAB_41db55be;
                  goto LAB_41db55d0;
                }
LAB_41db5d7a:
                if (uStack_480 == 0) {
                  if (uStack_4a4 != 0) {
                    uVar22 = param_1[0x17];
                    if (uVar22 != 0) {
                      puVar11 = *(undefined4 **)(uVar22 + 0x10);
                      if (puVar11 < *(undefined4 **)(uVar22 + 0x14)) {
                        *(undefined4 **)(uVar22 + 0x10) = puVar11 + 1;
                        *puVar11 = 0x2b;
                        goto LAB_41db5d9e;
                      }
                    }
                    uVar13 = 0x2b;
LAB_41db6026:
                    uStack_480 = uVar19;
                    iVar5 = __woverflow(param_1,uVar13);
                    uVar19 = uStack_480;
                    puVar16 = puStack_454;
                    if (iVar5 == -1) break;
                    goto LAB_41db5d9e;
                  }
                  if (uStack_4a8 != 0) {
                    uVar22 = param_1[0x17];
                    if (uVar22 != 0) {
                      puVar11 = *(undefined4 **)(uVar22 + 0x10);
                      if (puVar11 < *(undefined4 **)(uVar22 + 0x14)) {
                        *(undefined4 **)(uVar22 + 0x10) = puVar11 + 1;
                        *puVar11 = 0x20;
                        goto LAB_41db5d9e;
                      }
                    }
                    uVar13 = 0x20;
                    goto LAB_41db6026;
                  }
                }
                else {
                  uVar22 = param_1[0x17];
                  if (uVar22 == 0) {
LAB_41db6762:
                    uVar13 = 0x2d;
                    goto LAB_41db6026;
                  }
                  puVar11 = *(undefined4 **)(uVar22 + 0x10);
                  if (*(undefined4 **)(uVar22 + 0x14) <= puVar11) goto LAB_41db6762;
                  *(undefined4 **)(uVar22 + 0x10) = puVar11 + 1;
                  *puVar11 = 0x2d;
LAB_41db5d9e:
                  puVar16 = puStack_454;
                  if (uVar20 == 0x7fffffff) break;
                  uVar20 = uVar20 + 1;
                  uStack_47c = uStack_47c - 1;
                }
                if (uStack_4c0 != 0) {
                  if (uStack_49c == 0x10) {
                    uVar22 = uStack_4ac & 1;
                  }
                  else {
                    uVar22 = 0;
                  }
                  if (uVar22 != 0) {
                    uVar22 = param_1[0x17];
                    if (uVar22 == 0) {
LAB_41db691a:
                      uStack_480 = uVar19;
                      iVar5 = __woverflow(param_1,0x30);
                      puVar16 = puStack_454;
                      if ((iVar5 == -1) || (uVar20 == 0x7fffffff)) break;
                      uVar22 = param_1[0x17];
                      uVar19 = uStack_480;
                      if (uVar22 != 0) {
                        puVar17 = *(undefined4 **)(uVar22 + 0x10);
                        puVar11 = *(undefined4 **)(uVar22 + 0x14);
                        goto LAB_41db5df0;
                      }
LAB_41db693e:
                      uStack_480 = uVar19;
                      puVar21 = (uint *)__woverflow(param_1,puStack_460);
                      uVar19 = uStack_480;
                    }
                    else {
                      puVar12 = *(undefined4 **)(uVar22 + 0x10);
                      puVar11 = *(undefined4 **)(uVar22 + 0x14);
                      if (puVar11 <= puVar12) goto LAB_41db691a;
                      puVar17 = puVar12 + 1;
                      *(undefined4 **)(uVar22 + 0x10) = puVar17;
                      *puVar12 = 0x30;
                      puVar16 = puStack_454;
                      if (uVar20 == 0x7fffffff) break;
LAB_41db5df0:
                      if (puVar11 <= puVar17) goto LAB_41db693e;
                      *(undefined4 **)(uVar22 + 0x10) = puVar17 + 1;
                      *puVar17 = puStack_460;
                      puVar21 = puStack_460;
                    }
                    puVar16 = puStack_454;
                    if ((puVar21 == (uint *)0xffffffff) || (uVar20 == 0x7ffffffe)) break;
                    uVar20 = uVar20 + 2;
                    uStack_47c = uStack_47c - 2;
                  }
                }
                puVar21 = (uint *)(uStack_47c - ((int)puVar18 + uStack_484));
                if ((int)uVar19 < 1) {
LAB_41db5e30:
                  if ((int)uVar20 < 0) {
LAB_41db6b32:
                    /* WARNING: Subroutine does not return */
                    __assert_fail(_DAT_41db6c4c + 0x41db6b44,_DAT_41db6c48 + 0x41db6b42,0x697,
                                  _DAT_41db6c44 + 0x41db6b40);
                  }
                  puVar16 = (uint *)param_1[0x26];
                  if (uStack_470 <= (uint)((int)puVar16 - iStack_474)) {
                    puStack_460 = puVar16;
                    FUN_41dbf290();
                    puVar16 = puStack_460;
                  }
                  puVar8 = (uint *)(*(code *)puVar16[7])(param_1,puVar10,puVar18);
                  puVar16 = puStack_454;
                  if (puVar18 == puVar8) {
                    if ((int)(0x7fffffff - uVar20) < (int)puVar18) {
                      *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6964 + 0x41db67f0)) = 0x4b;
                    }
                    else {
                      uVar20 = uVar20 + (int)puVar18;
                      if ((int)puVar21 < 1) goto LAB_41db521e;
                      puVar18 = (uint *)FUN_41dba900(param_1,0x20,puVar21);
                      puVar16 = puStack_454;
                      if (puVar21 == puVar18) {
                        if (0x7ffffffe < uVar20) {
LAB_41db6b1e:
                    /* WARNING: Subroutine does not return */
                          __assert_fail(_DAT_41db6c40 + 0x41db6b30,_DAT_41db6c3c + 0x41db6b2e,0x697,
                                        _DAT_41db6c38 + 0x41db6b2c);
                        }
                        if (puVar21 <= (uint *)(0x7fffffff - uVar20)) goto LAB_41db56ba;
                        *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db607c + 0x41db5e9a)) = 0x4b;
                      }
                    }
                  }
                }
                else {
                  uVar19 = FUN_41dba900(param_1,0x30,uStack_484);
                  puVar16 = puStack_454;
                  if (uVar19 == uStack_484) {
                    if (0x7ffffffe < uVar20) goto LAB_41db6b1e;
                    if (uStack_484 <= 0x7fffffff - uVar20) {
                      uVar20 = uVar20 + uStack_484;
                      goto LAB_41db5e30;
                    }
                    *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6c00 + 0x41db6a2c)) = 0x4b;
                  }
                }
                break;
              }
              if (uStack_4c0 == 0) {
                uVar19 = uStack_484 - (int)puVar18;
                uStack_484 = uVar19 & ~((int)uVar19 >> 0x1f);
                if (uStack_494 == 0) {
                  uVar19 = uStack_47c - (uStack_484 + (int)puVar21);
                  goto LAB_41db55d0;
                }
                goto LAB_41db5d7a;
              }
              if (uStack_49c == 8) {
                uVar19 = uStack_4ac & 1;
              }
              else {
                uVar19 = 0;
              }
              puVar11 = puVar10;
              if (uVar19 != 0) {
                puVar11 = puVar10 + -1;
                puVar10[-1] = 0x30;
                iVar5 = (int)puStack_498 - (int)puVar11;
              }
              puVar18 = (uint *)(iVar5 >> 2);
              uVar19 = uStack_484 - (int)puVar18;
              uStack_484 = uVar19 & ~((int)uVar19 >> 0x1f);
              puVar10 = puVar11;
              if (uStack_494 != 0) goto LAB_41db5d7a;
              uVar19 = uStack_47c - ((int)puVar18 + uStack_484);
              puVar21 = puVar18;
LAB_41db55be:
              if (uStack_49c == 0x10) {
                uVar22 = uStack_4ac & 1;
              }
              else {
                uVar22 = 0;
              }
              if (uVar22 != 0) {
                uVar19 = uVar19 - 2;
              }
LAB_41db55d0:
              if ((uStack_4a4 == 0 && uStack_4a8 == 0) && uStack_480 == 0) {
                if (iStack_4a0 == 0x20) {
                  if (0 < (int)uVar19) goto LAB_41db6048;
                  uVar19 = 0;
                }
              }
              else {
                uVar19 = uVar19 - 1;
                if (iStack_4a0 == 0x20) {
                  if (0 < (int)uVar19) {
LAB_41db6048:
                    uVar22 = FUN_41dba900(param_1,0x20,uVar19);
                    puVar16 = puStack_454;
                    if (uVar22 == uVar19) {
                      if (0x7ffffffe < uVar20) goto LAB_41db6b1e;
                      if (uVar19 <= 0x7fffffff - uVar20) {
                        uVar20 = uVar20 + uVar19;
                        uVar19 = 0;
                        goto LAB_41db55ea;
                      }
                      *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6c08 + 0x41db6a70)) = 0x4b;
                    }
                    break;
                  }
                  uVar19 = 0;
                }
LAB_41db55ea:
                if (uStack_480 == 0) {
                  if (uStack_4a4 == 0) {
                    if (uStack_4a8 == 0) goto LAB_41db561a;
                    uVar22 = param_1[0x17];
                    if (uVar22 != 0) {
                      puVar11 = *(undefined4 **)(uVar22 + 0x10);
                      if (puVar11 < *(undefined4 **)(uVar22 + 0x14)) {
                        *(undefined4 **)(uVar22 + 0x10) = puVar11 + 1;
                        *puVar11 = 0x20;
                        goto LAB_41db560e;
                      }
                    }
                    iVar5 = __woverflow(param_1,0x20);
                  }
                  else {
                    uVar22 = param_1[0x17];
                    if (uVar22 != 0) {
                      puVar11 = *(undefined4 **)(uVar22 + 0x10);
                      if (puVar11 < *(undefined4 **)(uVar22 + 0x14)) {
                        *(undefined4 **)(uVar22 + 0x10) = puVar11 + 1;
                        *puVar11 = 0x2b;
                        goto LAB_41db560e;
                      }
                    }
                    iVar5 = __woverflow(param_1,0x2b);
                  }
joined_r0x41db61fc:
                  puVar16 = puStack_454;
                  if (iVar5 == -1) break;
                }
                else {
                  uVar22 = param_1[0x17];
                  if (uVar22 == 0) {
LAB_41db678e:
                    iVar5 = __woverflow(param_1,0x2d);
                    goto joined_r0x41db61fc;
                  }
                  puVar11 = *(undefined4 **)(uVar22 + 0x10);
                  if (*(undefined4 **)(uVar22 + 0x14) <= puVar11) goto LAB_41db678e;
                  *(undefined4 **)(uVar22 + 0x10) = puVar11 + 1;
                  *puVar11 = 0x2d;
                }
LAB_41db560e:
                puVar16 = puStack_454;
                if (uVar20 == 0x7fffffff) break;
                uVar20 = uVar20 + 1;
              }
LAB_41db561a:
              if (uStack_4c0 != 0) {
                if (uStack_49c == 0x10) {
                  uVar22 = uStack_4ac & 1;
                }
                else {
                  uVar22 = 0;
                }
                if (uVar22 != 0) {
                  uVar22 = param_1[0x17];
                  if (uVar22 == 0) {
LAB_41db69a6:
                    iVar5 = __woverflow(param_1,0x30);
                    puVar16 = puStack_454;
                    if ((iVar5 == -1) || (uVar20 == 0x7fffffff)) break;
                    uVar22 = param_1[0x17];
                    if (uVar22 != 0) {
                      puVar17 = *(undefined4 **)(uVar22 + 0x10);
                      puVar11 = *(undefined4 **)(uVar22 + 0x14);
                      goto LAB_41db5658;
                    }
LAB_41db6994:
                    puVar18 = (uint *)__woverflow(param_1,puStack_460);
                  }
                  else {
                    puVar12 = *(undefined4 **)(uVar22 + 0x10);
                    puVar11 = *(undefined4 **)(uVar22 + 0x14);
                    if (puVar11 <= puVar12) goto LAB_41db69a6;
                    puVar17 = puVar12 + 1;
                    *(undefined4 **)(uVar22 + 0x10) = puVar17;
                    *puVar12 = 0x30;
                    puVar16 = puStack_454;
                    if (uVar20 == 0x7fffffff) break;
LAB_41db5658:
                    if (puVar11 <= puVar17) goto LAB_41db6994;
                    *(undefined4 **)(uVar22 + 0x10) = puVar17 + 1;
                    *puVar17 = puStack_460;
                    puVar18 = puStack_460;
                  }
                  puVar16 = puStack_454;
                  if ((puVar18 == (uint *)0xffffffff) || (uVar20 == 0x7ffffffe)) break;
                  uVar20 = uVar20 + 2;
                }
              }
              uVar19 = uVar19 + uStack_484;
              if (0 < (int)uVar19) {
                uVar22 = FUN_41dba900(param_1,0x30,uVar19);
                puVar16 = puStack_454;
                if (uVar19 == uVar22) {
                  if (0x7ffffffe < uVar20) goto LAB_41db6b1e;
                  if (uVar19 <= 0x7fffffff - uVar20) {
                    uVar20 = uVar20 + uVar19;
                    goto LAB_41db5688;
                  }
                  *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6bfc + 0x41db6a1a)) = 0x4b;
                }
                break;
              }
LAB_41db5688:
              if ((int)uVar20 < 0) goto LAB_41db6b32;
              puVar16 = (uint *)param_1[0x26];
              if (uStack_470 <= (uint)((int)puVar16 - iStack_474)) {
                puStack_460 = puVar16;
                FUN_41dbf290();
                puVar16 = puStack_460;
              }
              puVar18 = (uint *)(*(code *)puVar16[7])(param_1,puVar10,puVar21);
              puVar16 = puStack_454;
              if (puVar21 != puVar18) break;
              if ((int)(0x7fffffff - uVar20) < (int)puVar21) {
                *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6074 + 0x41db5d62)) = 0x4b;
                break;
              }
LAB_41db56ba:
              uVar20 = uVar20 + (int)puVar21;
LAB_41db521e:
              iStack_48c = iStack_48c + 1;
              if (iStack_478 != 0) {
                free(iStack_478);
              }
              piVar6 = piStack_450 + 1;
              piStack_450 = piVar6;
              piStack_450 = (int *)wcschrnul(piVar6,0x25);
              if ((int)uVar20 < 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail(_DAT_41db6c34 + 0x41db6b1c,_DAT_41db6c30 + 0x41db6b1a,0x6b7,
                              _DAT_41db6c2c + 0x41db6b18);
              }
              puVar16 = (uint *)param_1[0x26];
              if (uStack_470 <= (uint)((int)puVar16 - iStack_474)) {
                puStack_460 = puVar16;
                FUN_41dbf290();
                puVar16 = puStack_460;
              }
              iVar5 = (*(code *)puVar16[7])(param_1,piVar6,(int)piStack_450 - (int)piVar6 >> 2);
              if (iVar5 != (int)piStack_450 - (int)piVar6 >> 2) goto LAB_41db4f30;
              if (iVar5 <= (int)(0x7fffffff - uVar20)) goto code_r0x41db5288;
LAB_41db6142:
              uVar20 = 0xffffffff;
              *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6458 + 0x41db6152)) = 0x4b;
              goto LAB_41db4f34;
            case 0x41db59da:
override_jmp_41db5068_case_15:
              piStack_450 = piVar6;
              if (uStack_480 == 0) {
                if (uStack_4c0 == 0) {
                  if (puVar18 == (uint *)0x0) {
                    uVar22 = *puStack_454;
                  }
                  else {
                    uVar22 = (uint)(short)*puStack_454;
                  }
                }
                else {
                  uVar22 = (uint)(char)*puStack_454;
                }
                puStack_454 = puStack_454 + 1;
                uStack_480 = uVar22 >> 0x1f;
                uStack_49c = 10;
                uStack_4c0 = (uVar22 ^ (int)uVar22 >> 0x1f) - ((int)uVar22 >> 0x1f);
                goto LAB_41db5524;
              }
              uStack_49c = 10;
              puStack_454 = (uint *)((int)puStack_454 + 7U & 0xfffffff8);
              uVar15 = puStack_454[1];
              uVar22 = (int)uVar15 >> 0x1f;
              uStack_480 = uVar15 >> 0x1f;
              uStack_4c0 = (uVar22 ^ *puStack_454) - uVar22;
              uStack_4bc = ((uVar22 ^ uVar15) - uVar22) - (uint)((uVar22 ^ *puStack_454) < uVar22);
              goto LAB_41db57a0;
            }
            goto LAB_41db50ae;
          case 0x41db5b00:
override_jmp_41db5068_case_10:
            piVar6 = piStack_450 + 1;
            puStack_460 = (uint *)piStack_450[1];
            puVar16 = puStack_460;
            if ((uint *)0x5a < puStack_460 + -8) break;
            puVar18 = (uint *)0x1;
                    /* WARNING: Switch is manually overridden */
            switch(_DAT_41db608c + 0x41db5b28 +
                   *(int *)(_DAT_41db6088 +
                            (uint)*(byte *)((int)(puStack_460 + -8) + _DAT_41db6088 + 0x41db5b9c) *
                            4 + 0x41db5d60) & 0xfffffffe) {
            case 0x41db5426:
              goto override_jmp_41db5068_case_23;
            case 0x41db5774:
              goto override_jmp_41db5068_case_18;
            case 0x41db5854:
              goto override_jmp_41db5068_case_14;
            case 0x41db58bc:
              goto override_jmp_41db5068_case_16;
            case 0x41db59d4:
              goto override_jmp_41db5068_case_17;
            case 0x41db59da:
              goto override_jmp_41db5068_case_15;
            case 0x41db5ac0:
              piVar6 = piStack_450 + 2;
              puStack_460 = (uint *)piStack_450[2];
              if (puStack_460 + -8 < (uint *)0x5b) {
                uVar15 = _DAT_41db6084 + 0x41db5ae8 +
                         *(int *)(_DAT_41db6080 +
                                  (uint)*(byte *)((int)(puStack_460 + -8) +
                                                 _DAT_41db6080 + 0x41db5b5c) * 4 + 0x41db5d98);
              }
              else {
                uVar15 = _DAT_41db6978 + 0x41db6510;
              }
              uStack_4c0 = 1;
              puVar18 = (uint *)0x0;
              puVar16 = puStack_460;
              piStack_450 = piVar6;
                    /* WARNING: Switch is manually overridden */
              switch(uVar15 & 0xfffffffe) {
              case 0x41db51ba:
                goto override_jmp_41db5068_case_25;
              case 0x41db5294:
                goto override_jmp_41db5068_case_21;
              case 0x41db537a:
                goto override_jmp_41db5068_case_20;
              case 0x41db5410:
                goto override_jmp_41db5068_case_24;
              case 0x41db5426:
                goto override_jmp_41db5068_case_23;
              case 0x41db5456:
                goto override_jmp_41db5068_case_26;
              case 0x41db54fa:
                goto override_jmp_41db5068_case_22;
              case 0x41db56be:
                goto override_jmp_41db5068_case_19;
              case 0x41db5774:
                goto override_jmp_41db5068_case_18;
              case 0x41db5854:
                goto override_jmp_41db5068_case_14;
              case 0x41db58bc:
                goto override_jmp_41db5068_case_16;
              case 0x41db59d4:
                goto override_jmp_41db5068_case_17;
              case 0x41db59da:
                goto override_jmp_41db5068_case_15;
              }
            }
            break;
          case 0x41db5b3c:
override_jmp_41db5068_case_11:
            piVar6 = piStack_450 + 1;
            puStack_460 = (uint *)piStack_450[1];
            puVar16 = puStack_460;
            if (puStack_460 + -8 < (uint *)0x5b) {
              uVar22 = 1;
              piStack_450 = piVar6;
                    /* WARNING: Switch is manually overridden */
              switch(_DAT_41db6094 + 0x41db5b68 +
                     *(int *)(_DAT_41db6090 +
                              (uint)*(byte *)((int)(puStack_460 + -8) + _DAT_41db6090 + 0x41db5bdc)
                              * 4 + 0x41db5e90) & 0xfffffffe) {
              case 0x41db51ba:
                goto override_jmp_41db5068_case_25;
              case 0x41db5294:
                goto override_jmp_41db5068_case_21;
              case 0x41db537a:
                goto override_jmp_41db5068_case_20;
              case 0x41db5410:
                goto override_jmp_41db5068_case_24;
              case 0x41db5426:
                goto override_jmp_41db5068_case_23;
              case 0x41db5456:
                goto override_jmp_41db5068_case_26;
              case 0x41db54fa:
                goto override_jmp_41db5068_case_22;
              case 0x41db56be:
                goto override_jmp_41db5068_case_19;
              case 0x41db5774:
                goto override_jmp_41db5068_case_18;
              case 0x41db5854:
                goto override_jmp_41db5068_case_14;
              case 0x41db587e:
                goto override_jmp_41db5068_case_12;
              case 0x41db58bc:
                goto override_jmp_41db5068_case_16;
              case 0x41db59d4:
                goto override_jmp_41db5068_case_17;
              case 0x41db59da:
                goto override_jmp_41db5068_case_15;
              }
            }
            break;
          case 0x41db5b7a:
override_jmp_41db5068_case_13:
            puStack_460 = (uint *)piStack_450[1];
            puVar8 = puStack_460 + -8;
            if (puVar8 < (uint *)0x5b) {
              iVar5 = _DAT_41db6098 + 0x41db5b9e;
              iVar4 = _DAT_41db609c + 0x41db5ba0;
              piStack_450 = piStack_450 + 1;
              goto LAB_41db5968;
            }
            uStack_480 = 0;
            puVar16 = puStack_460;
            piVar6 = piStack_450 + 1;
                    /* WARNING: Switch is manually overridden */
            break;
          case 0x41db5ba0:
            goto override_jmp_41db5068_case_3;
          case 0x41db5be2:
override_jmp_41db5068_case_7:
            piVar7 = piStack_450 + 1;
            piVar6 = piStack_450 + 1;
            uStack_424 = CONCAT44(uStack_424._4_4_,piVar7);
            piStack_450 = piVar7;
            if (*piVar6 - 0x30U < 10) {
              puStack_460 = (uint *)0x0;
              iVar5 = FUN_41db32bc(&uStack_424);
              if (iVar5 == -1) {
                *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6c24 + 0x41db6b04)) = 0x4b;
                puVar16 = puStack_454;
                goto LAB_41db50ae;
              }
              puVar18 = puStack_460;
              if (iVar5 != 0) {
                puVar16 = puStack_460;
                if (*(int *)uStack_424 == 0x24) goto LAB_41db51aa;
              }
            }
            puVar21 = puStack_454 + 1;
            uStack_47c = *puStack_454;
            if ((int)uStack_47c < 0) {
              uStack_47c = -uStack_47c;
              uStack_494 = 1;
              iStack_4a0 = 0x20;
            }
            if (0x1fffffde < (int)uStack_47c) {
              *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6bf0 + 0x41db69d8)) = 0x4b;
              puVar16 = puStack_454;
              goto LAB_41db50ae;
            }
            puStack_460 = puVar18;
            if (0xd9 < (int)uStack_47c) {
              puStack_454 = (uint *)((uStack_47c + 0x20) * 4);
              iVar5 = __libc_alloca_cutoff(puStack_454);
              if (iVar5 == 0 && (uint *)0x1000 < puStack_454) {
                iStack_478 = malloc(puStack_454);
                if (iStack_478 == 0) goto LAB_41db4f30;
                puStack_498 = (undefined4 *)(iStack_478 + (int)puStack_454);
              }
              else {
                iVar5 = -((int)puStack_454 + 7U & 0xfffffff8);
                puStack_498 = (undefined4 *)
                              ((undefined1 *)((int)puVar23 + iVar5 + 0x28) + (int)puStack_454);
                puVar23 = (uint *)((int)puVar23 + iVar5);
              }
            }
            puVar16 = (uint *)*piStack_450;
            puStack_454 = puVar21;
            piVar6 = piStack_450;
            if (puVar16 + -8 < (uint *)0x5b) {
              puVar18 = puStack_460;
              puStack_460 = puVar16;
                    /* WARNING: Switch is manually overridden */
              switch(_DAT_41db6984 + 0x41db6532 +
                     *(int *)(_DAT_41db6980 +
                              (uint)*(byte *)((int)(puVar16 + -8) + _DAT_41db6980 + 0x41db65a2) * 4
                             + 0x41db6676) & 0xfffffffe) {
              case 0x41db51ba:
                goto override_jmp_41db5068_case_25;
              case 0x41db5294:
                goto override_jmp_41db5068_case_21;
              case 0x41db537a:
                goto override_jmp_41db5068_case_20;
              case 0x41db5410:
                goto override_jmp_41db5068_case_24;
              case 0x41db5426:
                goto override_jmp_41db5068_case_23;
              case 0x41db5456:
                goto override_jmp_41db5068_case_26;
              case 0x41db54fa:
                goto override_jmp_41db5068_case_22;
              case 0x41db56be:
                goto override_jmp_41db5068_case_19;
              case 0x41db5774:
                goto override_jmp_41db5068_case_18;
              case 0x41db5854:
                goto override_jmp_41db5068_case_14;
              case 0x41db587e:
                goto override_jmp_41db5068_case_12;
              case 0x41db58bc:
                goto override_jmp_41db5068_case_16;
              case 0x41db5948:
                goto override_jmp_41db5068_case_27;
              case 0x41db5986:
                goto override_jmp_41db5068_case_9;
              case 0x41db59d4:
                goto override_jmp_41db5068_case_17;
              case 0x41db59da:
                goto override_jmp_41db5068_case_15;
              case 0x41db5a52:
                goto override_jmp_41db5068_case_28;
              case 0x41db5b00:
                goto override_jmp_41db5068_case_10;
              case 0x41db5b3c:
                goto override_jmp_41db5068_case_11;
              case 0x41db5b7a:
                goto override_jmp_41db5068_case_13;
              }
            }
            else {
                    /* WARNING: Switch is manually overridden */
            }
            break;
          case 0x41db5c8c:
override_jmp_41db5068_case_8:
            puStack_460 = (uint *)0x0;
            uStack_47c = FUN_41db32bc(&piStack_450);
            if (0x1fffffde < uStack_47c) {
              *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db6bf4 + 0x41db69ea)) = 0x4b;
              puVar16 = puStack_454;
              goto LAB_41db50ae;
            }
            if (0xd9 < (int)uStack_47c) {
              puVar21 = (uint *)((uStack_47c + 0x20) * 4);
              iVar5 = __libc_alloca_cutoff(puVar21);
              if (iVar5 == 0 && (uint *)0x1000 < puVar21) {
                iStack_478 = malloc(puVar21);
                if (iStack_478 == 0) goto LAB_41db4f30;
                puStack_498 = (undefined4 *)(iStack_478 + (int)puVar21);
              }
              else {
                iVar5 = -((int)puVar21 + 7U & 0xfffffff8);
                puStack_498 = (undefined4 *)
                              ((undefined1 *)((int)puVar23 + iVar5 + 0x28) + (int)puVar21);
                puVar23 = (uint *)((int)puVar23 + iVar5);
              }
            }
            puVar16 = (uint *)*piStack_450;
            if (puVar16 != (uint *)0x24) {
              piVar6 = piStack_450;
              if (puVar16 + -8 < (uint *)0x5b) {
                puVar18 = puStack_460;
                puStack_460 = puVar16;
                    /* WARNING: Switch is manually overridden */
                switch(_DAT_41db60b0 + 0x41db5d0a +
                       *(int *)(_DAT_41db60ac +
                                (uint)*(byte *)((int)(puVar16 + -8) + _DAT_41db60ac + 0x41db5d7e) *
                                4 + 0x41db5e52) & 0xfffffffe) {
                case 0x41db51ba:
                  goto override_jmp_41db5068_case_25;
                case 0x41db5294:
                  goto override_jmp_41db5068_case_21;
                case 0x41db537a:
                  goto override_jmp_41db5068_case_20;
                case 0x41db5410:
                  goto override_jmp_41db5068_case_24;
                case 0x41db5426:
                  goto override_jmp_41db5068_case_23;
                case 0x41db5456:
                  goto override_jmp_41db5068_case_26;
                case 0x41db54fa:
                  goto override_jmp_41db5068_case_22;
                case 0x41db56be:
                  goto override_jmp_41db5068_case_19;
                case 0x41db5774:
                  goto override_jmp_41db5068_case_18;
                case 0x41db5854:
                  goto override_jmp_41db5068_case_14;
                case 0x41db587e:
                  goto override_jmp_41db5068_case_12;
                case 0x41db58bc:
                  goto override_jmp_41db5068_case_16;
                case 0x41db5948:
                  goto override_jmp_41db5068_case_27;
                case 0x41db5986:
                  goto override_jmp_41db5068_case_9;
                case 0x41db59d4:
                  goto override_jmp_41db5068_case_17;
                case 0x41db59da:
                  goto override_jmp_41db5068_case_15;
                case 0x41db5a52:
                  goto override_jmp_41db5068_case_28;
                case 0x41db5b00:
                  goto override_jmp_41db5068_case_10;
                case 0x41db5b3c:
                  goto override_jmp_41db5068_case_11;
                case 0x41db5b7a:
                  goto override_jmp_41db5068_case_13;
                }
              }
              break;
            }
            goto LAB_41db51aa;
          case 0x41db5d1c:
            goto override_jmp_41db5068_case_29;
          }
override_jmp_41db5068_case_0:
          piStack_450 = piVar6;
          puStack_460 = puVar16;
          puVar16 = puStack_460;
          if (puStack_460 != (uint *)0x0) {
LAB_41db51aa:
            puStack_460 = puVar16;
            iVar5 = iStack_48c;
            piVar6 = (int *)puVar23;
            if (iStack_478 != 0) {
              free();
            }
            goto LAB_41db5112;
          }
          *(undefined4 *)(iStack_458 + *(int *)(_DAT_41db514c + 0x41db50ac)) = 0x16;
          puVar16 = puStack_454;
LAB_41db50ae:
          puStack_454 = puVar16;
          if (iStack_478 == 0) goto LAB_41db4f30;
          uVar20 = 0xffffffff;
          free(iStack_478);
          goto LAB_41db4f34;
        }
        pcStack_4b0 = (char *)0xffffffff;
        iStack_4c8 = 0;
        iStack_4c4 = 0;
        piVar6 = (int *)auStack_500;
      }
      else {
        pcStack_4b0 = (char *)0xffffffff;
        iStack_4c8 = 0;
        iStack_4c4 = 0;
        piVar6 = (int *)auStack_500;
      }
    }
    else {
      iStack_4c8 = 0;
      pcStack_4b0 = (char *)0xffffffff;
      iStack_4c4 = 0;
    }
LAB_41db5112:
    iVar3 = iStack_46c;
    pcVar1 = pcStack_4b0;
    iVar4 = iStack_4c4;
    piVar6[5] = iStack_488;
    piVar6[1] = uVar20;
    piVar6[2] = iVar5;
    piVar7 = piStack_464;
    ppuVar2 = ppuStack_490;
    piVar6[8] = iVar3;
    piVar6[7] = iVar4;
    piVar6[6] = (int)pcVar1;
    piVar6[3] = (int)piVar7;
    *piVar6 = (int)ppuVar2;
    puVar23 = puStack_454;
    piVar6[4] = (int)auStack_410;
    uVar20 = FUN_41db3548(param_1,param_2,iStack_4c8,puVar23);
  }
  else {
LAB_41db4f30:
    uVar20 = 0xffffffff;
  }
LAB_41db4f34:
  if (-1 < (int)(*param_1 << 0x10)) {
    piVar6 = (int *)param_1[0x12];
    iVar5 = piVar6[1];
    piVar6[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      piVar6[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar24 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar24);
      *piVar6 = 0;
      if (1 < iVar5) {
        FUN_41d88d10(piVar6,0x81,1);
      }
    }
  }
  if (iStack_468 != 0) {
    (*(code *)(*(uint *)(_DAT_41db5160 + 0x41db5016) ^ **(uint **)(iStack_45c + _DAT_41db515c)))
              (&uStack_434,0);
  }
  return uVar20;
code_r0x41db5288:
  uVar20 = uVar20 + iVar5;
  if (*piStack_450 == 0) goto LAB_41db4f34;
  goto LAB_41db5004;
}
