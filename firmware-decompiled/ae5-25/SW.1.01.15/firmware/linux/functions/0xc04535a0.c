// 功能：加载 module。
// 名称：load_module
// 地址：0xc04535a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * load_module(uint *param_1,uint *param_2,uint param_3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  size_t sVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  char *__s2;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  char cVar16;
  undefined1 uVar17;
  uint uVar18;
  char *pcVar19;
  void *__dest;
  undefined4 uVar20;
  code *pcVar21;
  uint *puVar22;
  undefined4 *puVar23;
  uint *puVar24;
  uint uVar25;
  int *piVar26;
  uint *puVar27;
  int *piVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  uint **ppuVar31;
  code *pcVar32;
  int iVar33;
  uint *puStack_a8;
  uint uStack_a4;
  uint *puStack_a0;
  undefined4 uStack_9c;
  uint *puStack_98;
  code *pcStack_94;
  uint *puStack_90;
  code *pcStack_8c;
  uint *puStack_88;
  uint *puStack_84;
  uint *puStack_80;
  uint *puStack_7c;
  uint uStack_78;
  undefined2 uStack_74;
  int iStack_70;
  int iStack_68;
  uint *puStack_64;
  undefined2 uStack_60;
  uint uStack_5c;
  uint *puStack_58;
  uint uStack_54;
  uint uStack_50;
  uint *apuStack_40 [7];

  pcVar2 = (char *)*param_1;
  puStack_98 = param_2;
  if (((((param_1[1] < 0x34) || (*pcVar2 != '\x7f')) || (pcVar2[1] != 'E')) ||
      ((pcVar2[2] != 'L' || (pcVar2[3] != 'F')))) || (*(short *)(pcVar2 + 0x10) != 1))
  goto LAB_c04535b8;
  iVar3 = elf_check_arch();
  if (iVar3 == 0) {
    pcVar2 = (char *)*param_1;
    puVar24 = (uint *)0xfffffff8;
    goto LAB_c04535bc;
  }
  pcVar2 = (char *)*param_1;
  if (*(short *)(pcVar2 + 0x2e) == 0x28) {
    uVar18 = *(uint *)(pcVar2 + 0x20);
    if ((uVar18 < param_1[1]) && ((uint)*(ushort *)(pcVar2 + 0x30) * 0x28 <= param_1[1] - uVar18)) {
      pcVar19 = pcVar2 + uVar18;
      param_1[2] = (uint)pcVar19;
      param_1[3] = (uint)(pcVar2 + *(int *)(pcVar19 + (uint)*(ushort *)(pcVar2 + 0x32) * 0x28 + 0x10
                                           ));
      pcVar19[0xc] = '\0';
      pcVar19[0xd] = '\0';
      pcVar19[0xe] = '\0';
      pcVar19[0xf] = '\0';
      uVar18 = *param_1;
      if (1 < *(ushort *)(uVar18 + 0x30)) {
        iVar3 = 0x28;
        uVar25 = 1;
        do {
          iVar12 = param_1[2] + iVar3;
          if ((*(int *)(iVar12 + 4) != 8) &&
             (param_1[1] < (uint)(*(int *)(iVar12 + 0x14) + *(int *)(iVar12 + 0x10)))) {
            puVar24 = (uint *)0xfffffff8;
            printk(&DAT_c0750e0c);
            goto LAB_c04537ac;
          }
          *(uint *)(iVar12 + 0xc) = uVar18 + *(int *)(iVar12 + 0x10);
          uVar18 = *param_1;
          uVar25 = uVar25 + 1;
          iVar3 = iVar3 + 0x28;
        } while (uVar25 < *(ushort *)(uVar18 + 0x30));
      }
      if ((int)(param_3 << 0x1f) < 0) {
        uVar18 = 0;
      }
      else {
        uVar18 = find_sec(param_1,"__versions");
      }
      param_1[0xe] = uVar18;
      uVar18 = find_sec(param_1,".modinfo");
      param_1[0xf] = uVar18;
      iVar3 = uVar18 * 0x28 + param_1[2];
      *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) & 0xfffffffd;
      iVar3 = param_1[0xe] * 0x28 + param_1[2];
      *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) & 0xfffffffd;
      uVar18 = (uint)*(ushort *)(*param_1 + 0x30);
      if (1 < uVar18) {
        uVar13 = 1;
        uVar25 = param_1[2];
        do {
          if (*(int *)(uVar25 + 0x2c) == 2) {
            param_1[0xb] = uVar13;
            uVar18 = *(uint *)(uVar25 + 0x40);
            param_1[0xc] = uVar18;
            param_1[4] = *param_1 + *(int *)(uVar18 * 0x28 + param_1[2] + 0x10);
            break;
          }
          uVar13 = uVar13 + 1;
          uVar25 = uVar25 + 0x28;
        } while (uVar13 != uVar18);
      }
      uVar18 = find_sec(param_1,".gnu.linkonce.this_module");
      param_1[0xd] = uVar18;
      if (uVar18 == 0) {
        printk(&DAT_c0750e5c);
        puVar24 = (uint *)0xfffffff8;
      }
      else {
        uVar25 = param_1[2];
        puVar24 = *(uint **)(uVar18 * 0x28 + uVar25 + 0xc);
        if (param_1[0xb] == 0) {
          puVar27 = puVar24 + 3;
          puVar24 = (uint *)0xfffffff8;
          printk(&DAT_c0750e7c,puVar27);
        }
        else {
          uVar18 = param_1[0xe];
          param_1[0x10] = 0;
          uStack_60 = 1;
          puStack_64 = (uint *)0xc0750ea8;
          iVar3 = each_symbol_section(0xc0452581,&puStack_64);
          if ((iVar3 == 0) || (uStack_54 == 0)) {
                    /* WARNING: Does not return */
            pcVar21 = (code *)software_udf(2,0xc0453cee);
            (*pcVar21)();
          }
          puStack_a8 = puStack_58;
          iVar3 = check_version_constprop_0(uVar25,uVar18,"module_layout",puVar24);
          pcVar2 = _DAT_c0840e90;
          if (iVar3 == 0) {
LAB_c0453cf4:
            puVar24 = (uint *)0xfffffff8;
          }
          else if (puVar24 < (uint *)0xfffff001) {
            puVar27 = puVar24 + 3;
            puStack_90 = (uint *)&DAT_c0840e48;
            if ((_DAT_c0840e90 != (char *)0x0) && (*_DAT_c0840e90 != '\0')) {
              sVar4 = strlen((char *)puVar27);
              do {
                sVar5 = strcspn(pcVar2,",");
                if ((sVar5 == sVar4) && (iVar3 = memcmp(puVar27,pcVar2,sVar4), iVar3 == 0)) {
                  puVar24 = (uint *)0xffffffff;
                  goto LAB_c04537ac;
                }
                cVar16 = pcVar2[sVar5];
                if (cVar16 == ',') {
                  pcVar2 = pcVar2 + sVar5 + 1;
                  cVar16 = *pcVar2;
                }
                else {
                  pcVar2 = pcVar2 + sVar5;
                }
              } while (cVar16 != '\0');
            }
            uVar18 = (param_3 & 3) >> 1;
            pcVar2 = (char *)get_modinfo(param_1,"vermagic");
            if (pcVar2 == (char *)0x0) {
              uVar18 = 1;
            }
            if (uVar18 != 0) goto LAB_c0453cf4;
            if (param_1[0xe] == 0) {
              __s2 = "4.9.217 mod_unload modversions ARMv7 thumb2 p2v8 ";
              pcVar19 = pcVar2;
            }
            else {
              sVar4 = strcspn(pcVar2," ");
              __s2 = " mod_unload modversions ARMv7 thumb2 p2v8 ";
              pcVar19 = pcVar2 + sVar4;
            }
            puStack_80 = (uint *)strcmp(pcVar19,__s2);
            if (puStack_80 == (uint *)0x0) {
              iVar3 = get_modinfo(param_1,"intree");
              if (iVar3 == 0) {
                iVar3 = test_taint(0xc);
                if (iVar3 == 0) {
                  printk(&DAT_c0750ef8,puVar27);
                }
                add_taint(0xc,0);
                puVar24[0x46] = puVar24[0x46] | 0x1000;
              }
              get_modinfo(param_1,"retpoline");
              iVar3 = get_modinfo(param_1,"staging");
              if (iVar3 != 0) {
                add_taint(10,0);
                puVar24[0x46] = puVar24[0x46] | 0x400;
                printk(&DAT_c0750f40,puVar27);
              }
              iVar3 = get_modinfo(param_1,"livepatch");
              if (iVar3 == 0) {
                pcVar2 = (char *)get_modinfo(param_1,"license");
                if (pcVar2 == (char *)0x0) {
                  pcVar2 = "unspecified";
LAB_c04542c0:
                  iVar3 = strcmp(pcVar2,"Dual MPL/GPL");
                  if (iVar3 != 0) {
                    iVar3 = test_taint(0);
                    if (iVar3 == 0) {
                      printk(&DAT_c0751044,puVar27,pcVar2);
                    }
                    add_taint(0,1);
                    puVar24[0x46] = puVar24[0x46] | 1;
                  }
                }
                else {
                  iVar3 = strcmp(pcVar2,"GPL");
                  if ((((iVar3 != 0) && (iVar3 = strcmp(pcVar2,"GPL v2"), iVar3 != 0)) &&
                      (iVar3 = strcmp(pcVar2,"GPL and additional rights"), iVar3 != 0)) &&
                     ((iVar3 = strcmp(pcVar2,"Dual BSD/GPL"), iVar3 != 0 &&
                      (iVar3 = strcmp(pcVar2,"Dual MIT/GPL"), iVar3 != 0)))) goto LAB_c04542c0;
                }
                puVar6 = (uint *)module_frob_arch_sections(*param_1,param_1[2],param_1[3],puVar24);
                if (-1 < (int)puVar6) {
                  iVar3 = param_1[0x10] * 0x28 + param_1[2];
                  *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) & 0xfffffffd;
                  iVar3 = find_sec(param_1,".data..ro_after_init");
                  if (iVar3 != 0) {
                    iVar3 = iVar3 * 0x28 + param_1[2];
                    *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 0x200000;
                  }
                  uVar25 = *param_1;
                  uVar18 = 0;
                  if (*(short *)(uVar25 + 0x30) != 0) {
                    iVar3 = 0;
                    uVar13 = 0;
                    do {
                      uVar13 = uVar13 + 1;
                      iVar12 = param_1[2] + iVar3;
                      iVar3 = iVar3 + 0x28;
                      *(undefined4 *)(iVar12 + 0x24) = 0xffffffff;
                      uVar25 = *param_1;
                      uVar18 = (uint)*(ushort *)(uVar25 + 0x30);
                    } while (uVar13 < uVar18);
                  }
                  pcStack_8c = (code *)0xc074912c;
                  puVar6 = &DAT_c06d0cb8;
                  iVar3 = 1;
                  puStack_84 = &DAT_c06d0cb8;
                  puStack_88 = puVar27;
                  do {
                    pcStack_94 = (code *)(iVar3 + -1);
                    if (uVar18 != 0) {
                      uVar18 = *puVar6;
                      uVar13 = 0;
                      do {
                        iVar12 = param_1[2] + uVar13 * 0x28;
                        if ((((uVar18 & ~*(uint *)(iVar12 + 8)) == 0) &&
                            ((*(uint *)(iVar12 + 8) & puVar6[1]) == 0)) &&
                           ((*(int *)(iVar12 + 0x24) == -1 &&
                            (iVar7 = strncmp((char *)(param_1[3] +
                                                     *(int *)(param_1[2] + uVar13 * 0x28)),
                                             (char *)pcStack_8c,5), iVar7 != 0)))) {
                          uVar8 = get_offset(puVar24,puVar24 + 0x36,iVar12,uVar13);
                          *(undefined4 *)(iVar12 + 0x24) = uVar8;
                          uVar25 = *param_1;
                        }
                        uVar13 = uVar13 + 1;
                      } while (uVar13 < *(ushort *)(uVar25 + 0x30));
                    }
                    if (pcStack_94 == (code *)0x1) {
                      puVar24[0x38] = puVar24[0x36];
                      uVar25 = *param_1;
                    }
                    else if (pcStack_94 == (code *)0x2) {
                      puVar24[0x39] = puVar24[0x36];
                      uVar25 = *param_1;
                    }
                    else if (pcStack_94 == (code *)0x0) {
                      puVar24[0x37] = puVar24[0x36];
                      uVar25 = *param_1;
                    }
                    else if (iVar3 == 5) goto code_r0xc045397a;
                    uVar18 = (uint)*(ushort *)(uVar25 + 0x30);
                    iVar3 = iVar3 + 1;
                    puVar6 = puVar6 + 2;
                  } while( true );
                }
                goto LAB_c0453bee;
              }
              puVar24 = (uint *)0xfffffff8;
              printk(&DAT_c0750f9c,puVar27);
            }
            else {
              puVar24 = (uint *)0xfffffff8;
              printk(&DAT_c0750ec4,puVar27,pcVar2,
                     "4.9.217 mod_unload modversions ARMv7 thumb2 p2v8 ");
            }
          }
        }
      }
      goto LAB_c04537ac;
    }
  }
LAB_c04535b8:
  puVar24 = (uint *)0xfffffff8;
  goto LAB_c04535bc;
code_r0xc045397a:
  puStack_7c = puStack_88;
  puStack_88 = (uint *)0xc074912c;
  pcStack_94 = (code *)0x1;
  puVar27 = puStack_84;
  puStack_84 = puVar24 + 0x3b;
  do {
    pcStack_8c = pcStack_94 + -1;
    if (*(short *)(uVar25 + 0x30) != 0) {
      uVar18 = *puVar27;
      uVar13 = 0;
      do {
        iVar3 = param_1[2] + uVar13 * 0x28;
        if (((((uVar18 & ~*(uint *)(iVar3 + 8)) == 0) && ((*(uint *)(iVar3 + 8) & puVar27[1]) == 0))
            && (*(int *)(iVar3 + 0x24) == -1)) &&
           (iVar12 = strncmp((char *)(param_1[3] + *(int *)(param_1[2] + uVar13 * 0x28)),
                             (char *)puStack_88,5), iVar12 == 0)) {
          uVar25 = get_offset(puVar24,puStack_84,iVar3,uVar13);
          *(uint *)(iVar3 + 0x24) = uVar25 | 0x80000000;
          uVar25 = *param_1;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(uVar25 + 0x30));
    }
    puVar6 = puStack_7c;
    if (pcStack_8c == (code *)0x1) {
      puVar24[0x3d] = puVar24[0x3b];
      uVar25 = *param_1;
    }
    else if (pcStack_8c == (code *)0x2) {
      puVar24[0x3e] = puVar24[0x3d];
      uVar25 = *param_1;
    }
    else if (pcStack_8c == (code *)0x0) {
      puVar24[0x3c] = puVar24[0x3b];
      uVar25 = *param_1;
    }
    else if (pcStack_94 == (code *)&DAT_00000005) break;
    puVar27 = puVar27 + 2;
    pcStack_94 = pcStack_94 + 1;
  } while( true );
  puVar27 = (uint *)(param_1[0xb] * 0x28 + param_1[2]);
  pcStack_8c = (code *)(param_1[0xc] * 0x28 + param_1[2]);
  puVar27[2] = puVar27[2] | 2;
  uVar18 = get_offset(puVar24,puStack_84,puVar27,param_1[0xb]);
  uVar25 = puVar27[5];
  puVar27[9] = uVar18 | 0x80000000;
  uVar18 = *param_1;
  piVar28 = (int *)(uVar18 + puVar27[4]);
  if (uVar25 >> 4 == 0) {
    iVar3 = 0;
    iVar12 = 0;
  }
  else {
    pcStack_94 = (code *)0x28;
    iVar12 = 0;
    uVar13 = 0;
    iVar3 = 0;
    puStack_88 = puVar24;
    puStack_7c = puVar27;
    do {
      if ((uVar13 == 0) ||
         (((uVar10 = (uint)*(ushort *)((int)piVar28 + 0xe), uVar10 != 0 &&
           (uVar10 < *(ushort *)(uVar18 + 0x30))) &&
          ((*piVar28 != 0 &&
           ((iVar7 = (int)pcStack_94 * uVar10 + param_1[2], (*(uint *)(iVar7 + 8) & 6) == 6 &&
            (-1 < *(int *)(iVar7 + 0x24))))))))) {
        iVar3 = iVar3 + 1;
        sVar4 = strlen((char *)(param_1[4] + *piVar28));
        iVar12 = iVar12 + 1 + sVar4;
      }
      uVar13 = uVar13 + 1;
      piVar28 = piVar28 + 4;
    } while (uVar25 >> 4 != uVar13);
    iVar3 = iVar3 << 4;
    puVar24 = puStack_88;
    puVar27 = puStack_7c;
  }
  pcVar21 = pcStack_8c;
  uVar25 = puVar27[8];
  uVar18 = puVar24[0x36];
  if (uVar25 != 0) {
    uVar18 = uVar18 + (uVar25 - 1) & -uVar25;
  }
  param_1[5] = uVar18;
  param_1[6] = uVar18 + iVar3;
  puVar24[0x36] = uVar18 + iVar3 + iVar12;
  *(uint *)((int)pcStack_8c + 8) = *(uint *)((int)pcStack_8c + 8) | 2;
  uVar18 = get_offset(puVar24,puStack_84,pcStack_8c,param_1[0xc]);
  *(uint *)((int)pcVar21 + 0x24) = uVar18 | 0x80000000;
  uVar18 = puVar24[0x3b] + 3 & 0xfffffffc;
  param_1[10] = uVar18;
  puVar24[0x3b] = uVar18 + 0xc;
  uVar18 = module_alloc(puVar24[0x36]);
  if (uVar18 == 0) {
    puVar24 = (uint *)&DAT_fffffff4;
    goto LAB_c04537ac;
  }
  if (puVar24[0x36] != 0) {
    __memzero();
  }
  puVar24[0x35] = uVar18;
  if (puVar24[0x3b] == 0) {
    puVar24[0x3a] = 0;
  }
  else {
    uVar18 = module_alloc();
    if (uVar18 == 0) {
      module_memfree(puVar24[0x35]);
      puVar24 = (uint *)&DAT_fffffff4;
      goto LAB_c04537ac;
    }
    if (puVar24[0x3b] != 0) {
      __memzero();
    }
    puVar24[0x3a] = uVar18;
  }
  uVar18 = *param_1;
  if (*(short *)(uVar18 + 0x30) != 0) {
    iVar3 = 0;
    iVar12 = 0;
    do {
      iVar7 = param_1[2] + iVar12;
      if (*(int *)(iVar7 + 8) << 0x1e < 0) {
        uVar18 = *(uint *)(iVar7 + 0x24);
        if ((int)uVar18 < 0) {
          uVar18 = uVar18 & 0x7fffffff;
          uVar25 = puVar24[0x3a];
        }
        else {
          uVar25 = puVar24[0x35];
        }
        __dest = (void *)(uVar18 + uVar25);
        if (*(int *)(iVar7 + 4) != 8) {
          __dest = mmiocpy(__dest,*(void **)(iVar7 + 0xc),*(size_t *)(iVar7 + 0x14));
        }
        *(void **)(iVar7 + 0xc) = __dest;
        uVar18 = *param_1;
      }
      iVar3 = iVar3 + 1;
      iVar12 = iVar12 + 0x28;
    } while (iVar3 < (int)(uint)*(ushort *)(uVar18 + 0x30));
  }
  uStack_a4 = puVar24[0x3b];
  puStack_a8 = (uint *)puVar24[0x3a];
  printk("%s: load module @0x%p size=0x%x, __init @0x%p size=0x%x\n",puVar6,puVar24[0x35],
         puVar24[0x36]);
  puVar6 = *(uint **)(param_1[0xd] * 0x28 + param_1[2] + 0xc);
LAB_c0453bee:
  puVar24 = puVar6;
  if (puVar24 < (uint *)0xfffff001) {
    puVar27 = puVar24 + 3;
    *puVar24 = 3;
    while( true ) {
      mutex_lock(&DAT_c0816d98);
      sVar4 = strlen((char *)puVar27);
      piVar28 = (int *)find_module_all(puVar27,sVar4,1);
      if (piVar28 == (int *)0x0) break;
      if (*piVar28 == 0) {
        puVar6 = (uint *)0xffffffef;
        mutex_unlock(&DAT_c0816d98);
        goto LAB_c0453caa;
      }
      mutex_unlock(&DAT_c0816d98);
      iVar3 = finished_loading(puVar27);
      if (iVar3 == 0) {
        init_wait_entry(&puStack_64,0);
        while( true ) {
          puVar6 = (uint *)prepare_to_wait_event(&DAT_c0816da8,&puStack_64,1);
          iVar3 = finished_loading(puVar27);
          if (iVar3 != 0) break;
          if (puVar6 != (uint *)0x0) goto LAB_c0453caa;
          schedule();
        }
        finish_wait(&DAT_c0816da8,&puStack_64);
      }
    }
    uVar18 = puVar24[0x35];
    if (uVar18 < DAT_c0816da4) {
      DAT_c0816da4 = uVar18;
    }
    if (*puStack_90 < puVar24[0x36] + uVar18) {
      *puStack_90 = puVar24[0x36] + uVar18;
    }
    if (puVar24[0x3b] != 0) {
      uVar18 = puVar24[0x3a];
      uVar25 = puVar24[0x3b] + uVar18;
      if (uVar18 < DAT_c0816da4) {
        DAT_c0816da4 = uVar18;
      }
      if (*puStack_90 < uVar25) {
        *puStack_90 = uVar25;
      }
    }
    puVar24[1] = (uint)DAT_c0816d90;
    puVar24[2] = (uint)&DAT_c0816d90;
    DAT_c0816d90[1] = (uint)(puVar24 + 1);
    DAT_c0816d90 = puVar24 + 1;
    mutex_unlock(&DAT_c0816d98);
    if (*(int *)(param_1[0x10] * 0x28 + param_1[2] + 0x14) == 0) {
      puVar6 = puVar24 + 0x59;
      puVar24[0x55] = (uint)(puVar24 + 0x54);
      puVar24[0x59] = 1;
      pcStack_94 = (code *)(puVar24 + 0x56);
      HintPreloadData(puVar6);
      puVar24[0x54] = (uint)(puVar24 + 0x54);
      puVar24[0x56] = (uint)pcStack_94;
      puVar24[0x57] = (uint)pcStack_94;
      do {
        ExclusiveAccess(puVar6);
        bVar1 = (bool)hasExclusiveAccess(puVar6);
      } while (!bVar1);
      *puVar6 = *puVar6 + 1;
      __mutex_init(puVar24 + 0x26,"&mod->param_lock",0xc0840e94);
      iVar3 = find_sec(param_1,"__param");
      puVar24[0x2a] = *(uint *)(param_1[2] + iVar3 * 0x28 + 0x14) / 0x14;
      puVar24[0x29] = *(uint *)(iVar3 * 0x28 + param_1[2] + 0xc);
      iVar3 = find_sec(param_1,"__ksymtab");
      puVar24[0x25] = *(uint *)(param_1[2] + iVar3 * 0x28 + 0x14) >> 3;
      puVar24[0x23] = *(uint *)(iVar3 * 0x28 + param_1[2] + 0xc);
      iVar3 = find_sec(param_1,"__kcrctab");
      puVar24[0x24] = *(uint *)(iVar3 * 0x28 + param_1[2] + 0xc);
      iVar3 = find_sec(param_1,"__ksymtab_gpl");
      puVar24[0x2b] = *(uint *)(param_1[2] + iVar3 * 0x28 + 0x14) >> 3;
      puVar24[0x2c] = *(uint *)(iVar3 * 0x28 + param_1[2] + 0xc);
      iVar3 = find_sec(param_1,"__kcrctab_gpl");
      puVar24[0x2d] = *(uint *)(iVar3 * 0x28 + param_1[2] + 0xc);
      iVar3 = find_sec(param_1,"__ksymtab_gpl_future");
      puVar24[0x31] = *(uint *)(param_1[2] + iVar3 * 0x28 + 0x14) >> 3;
      puVar24[0x2f] = *(uint *)(iVar3 * 0x28 + param_1[2] + 0xc);
      iVar3 = find_sec(param_1,"__kcrctab_gpl_future");
      puVar24[0x30] = *(uint *)(iVar3 * 0x28 + param_1[2] + 0xc);
      iVar3 = find_sec(param_1,"__jump_table");
      puVar24[0x53] = *(uint *)(param_1[2] + iVar3 * 0x28 + 0x14) / 0xc;
      puVar24[0x52] = *(uint *)(iVar3 * 0x28 + param_1[2] + 0xc);
      iVar3 = find_sec(param_1,"__ex_table");
      puVar24[0x32] = *(uint *)(param_1[2] + iVar3 * 0x28 + 0x14) >> 3;
      puVar24[0x33] = *(uint *)(iVar3 * 0x28 + param_1[2] + 0xc);
      iVar3 = find_sec(param_1,"__obsparm");
      uVar18 = param_1[2];
      if (*(int *)(iVar3 * 0x28 + uVar18 + 0xc) != 0) {
        printk(&DAT_c0751170,puVar27);
        uVar18 = param_1[2];
      }
      iVar3 = find_sec(param_1,"__verbose");
      iVar3 = iVar3 * 0x28 + uVar18;
      param_1[8] = *(uint *)(iVar3 + 0x14) >> 5;
      param_1[7] = *(uint *)(iVar3 + 0xc);
      iVar3 = test_taint(0);
      iVar12 = strcmp((char *)puVar27,"ndiswrapper");
      if (iVar12 == 0) {
        add_taint(0,1);
      }
      iVar12 = strcmp((char *)puVar27,"driverloader");
      if (iVar12 == 0) {
        add_taint(0,1);
        puVar24[0x46] = puVar24[0x46] | 1;
      }
      iVar12 = strcmp((char *)puVar27,"lve");
      if (iVar12 == 0) {
        add_taint(0,1);
        puVar24[0x46] = puVar24[0x46] | 1;
      }
      if ((iVar3 == 0) && (iVar3 = test_taint(0), iVar3 != 0)) {
        printk(&DAT_c07511c0,puVar27);
      }
      if ((((puVar24[0x25] == 0) || (puVar24[0x24] != 0)) &&
          ((puVar24[0x2b] == 0 || (puVar24[0x2d] != 0)))) &&
         ((puVar24[0x31] == 0 || (puVar24[0x30] != 0)))) {
        puVar9 = &DAT_c0816dcc;
        puVar29 = &DAT_c0816db0;
        puVar23 = &DAT_c06d0ce8;
        while( true ) {
          pcVar21 = (code *)puVar9[4];
          if (pcVar21 != (code *)0x0) {
            uVar8 = get_modinfo(param_1,*puVar9);
            (*pcVar21)(puVar24,uVar8);
          }
          if (puVar29 == (undefined4 *)0x0) break;
          puVar9 = puVar29;
          puVar29 = (undefined4 *)*puVar23;
          puVar23 = puVar23 + 1;
        }
        puVar6 = (uint *)(param_1[0xb] * 0x28 + param_1[2]);
        uVar18 = puVar6[5];
        pcVar21 = (code *)&DAT_c06d0ce8;
        if (uVar18 < 0x20) {
LAB_c0454238:
          uVar25 = *param_1;
          uVar18 = (uint)*(ushort *)(uVar25 + 0x30);
          if (1 < uVar18) {
            uVar13 = 1;
            do {
              uVar10 = param_1[2];
              iVar3 = uVar13 * 0x28 + uVar10;
              if (((*(uint *)(iVar3 + 0x1c) < uVar18) &&
                  (*(int *)(*(uint *)(iVar3 + 0x1c) * 0x28 + uVar10 + 8) << 0x1e < 0)) &&
                 (-1 < *(int *)(iVar3 + 8) << 0xb)) {
                if (*(int *)(iVar3 + 4) == 9) {
                  puStack_a8 = puVar24;
                  puVar6 = (uint *)apply_relocate(uVar10,param_1[4],param_1[0xb],uVar13);
                  if ((int)puVar6 < 0) goto LAB_c045411a;
                  uVar25 = *param_1;
                }
                else if (*(int *)(iVar3 + 4) == 4) {
                  puVar22 = (uint *)0xc0747644;
                  if (puVar24 != (uint *)0x0) {
                    puVar22 = puVar27;
                  }
                  puVar6 = (uint *)0xfffffff8;
                  printk(&DAT_c075124c,puVar22);
                  goto LAB_c045411a;
                }
              }
              uVar18 = (uint)*(ushort *)(uVar25 + 0x30);
              uVar13 = uVar13 + 1;
            } while (uVar13 < uVar18);
          }
          sort_extable(puVar24[0x33],puVar24[0x33] + puVar24[0x32] * 8);
          if (*(int *)(param_1[0x10] * 0x28 + param_1[2] + 0x14) != 0) {
                    /* WARNING: Does not return */
            pcVar21 = (code *)software_udf(2,0xc0454a50);
            (*pcVar21)();
          }
          uVar18 = param_1[10];
          iVar3 = param_1[0xb] * 0x28 + param_1[2];
          puVar24[0x4b] = puVar24[0x3a] + uVar18;
          *(undefined4 *)(puVar24[0x3a] + uVar18) = *(undefined4 *)(iVar3 + 0xc);
          *(uint *)(puVar24[0x4b] + 4) = *(uint *)(iVar3 + 0x14) >> 4;
          *(undefined4 *)(puVar24[0x4b] + 8) =
               *(undefined4 *)(param_1[0xc] * 0x28 + param_1[2] + 0xc);
          piVar28 = (int *)puVar24[0x4b];
          if (piVar28[1] != 0) {
            puStack_90 = (uint *)0xc0751278;
            uVar18 = 0;
            do {
              iVar3 = *piVar28 + uVar18 * 0x10;
              if (*(byte *)(iVar3 + 0xc) >> 4 == 2) {
                if ((*(byte *)(iVar3 + 0xc) & 0xf) == 1) {
                  uVar17 = 0x76;
                }
                else {
                  uVar17 = 0x77;
                }
              }
              else {
                uVar25 = (uint)*(ushort *)(iVar3 + 0xe);
                if (uVar25 == 0) {
                  uVar17 = 0x55;
                }
                else if ((uVar25 == 0xfff1) || (uVar25 == param_1[0x10])) {
                  uVar17 = 0x61;
                }
                else if (uVar25 < 0xff00) {
                  iVar12 = param_1[2] + uVar25 * 0x28;
                  uVar13 = *(uint *)(iVar12 + 8);
                  if ((uVar13 & 4) == 0) {
                    if ((uVar13 & 2) == 0) {
                      if (*(int *)(iVar12 + 4) == 8) goto LAB_c0454a44;
                      iVar12 = strncmp((char *)(*(int *)(param_1[2] + uVar25 * 0x28) + param_1[3]),
                                       (char *)puStack_90,6);
                      if (iVar12 == 0) {
                        uVar17 = 0x6e;
                      }
                      else {
                        uVar17 = 0x3f;
                      }
                    }
                    else if (*(int *)(iVar12 + 4) == 8) {
LAB_c0454a44:
                      uVar17 = 0x62;
                    }
                    else if ((uVar13 & 1) == 0) {
                      uVar17 = 0x72;
                    }
                    else {
                      uVar17 = 100;
                    }
                  }
                  else {
                    uVar17 = 0x74;
                  }
                }
                else {
                  uVar17 = 0x3f;
                }
              }
              *(undefined1 *)(iVar3 + 0xc) = uVar17;
              uVar18 = uVar18 + 1;
              piVar28 = (int *)puVar24[0x4b];
            } while (uVar18 < (uint)piVar28[1]);
          }
          uVar13 = puVar24[0x35] + param_1[5];
          puVar24[0x4c] = uVar13;
          uVar25 = puVar24[0x35] + param_1[6];
          puVar24[0x4e] = uVar25;
          piVar26 = (int *)*piVar28;
          uVar18 = 0;
          if (piVar28[1] != 0) {
            uVar18 = 0;
            uVar10 = 0;
            puStack_90 = (uint *)pcVar21;
            do {
              if ((uVar10 == 0) ||
                 (((uVar14 = (uint)*(ushort *)((int)piVar26 + 0xe), uVar14 != 0 &&
                   (uVar14 < *(ushort *)(*param_1 + 0x30))) &&
                  ((*piVar26 != 0 &&
                   ((iVar3 = uVar14 * 0x28 + param_1[2], (*(uint *)(iVar3 + 8) & 6) == 6 &&
                    (-1 < *(int *)(iVar3 + 0x24))))))))) {
                iVar3 = piVar26[1];
                iVar12 = piVar26[2];
                iVar7 = piVar26[3];
                iVar33 = uVar18 * 0x10;
                piVar28 = (int *)(uVar13 + iVar33);
                uVar18 = uVar18 + 1;
                *piVar28 = *piVar26;
                piVar28[1] = iVar3;
                piVar28[2] = iVar12;
                piVar28[3] = iVar7;
                *(uint *)(uVar13 + iVar33) = uVar25 - puVar24[0x4e];
                iVar3 = strlcpy(uVar25,*(int *)(puVar24[0x4b] + 8) + *piVar26,0x80);
                piVar28 = (int *)puVar24[0x4b];
                uVar25 = uVar25 + iVar3 + 1;
              }
              uVar10 = uVar10 + 1;
              piVar26 = piVar26 + 4;
            } while (uVar10 < (uint)piVar28[1]);
            pcVar21 = (code *)puStack_90;
          }
          puVar24[0x4d] = uVar18;
          puVar6 = (uint *)module_finalize(*param_1,param_1[2],puVar24);
          if (-1 < (int)puVar6) {
            uVar8 = *(undefined4 *)(((uint)&puStack_a8 & 0xffffe000) + 8);
            *(undefined4 *)(((uint)&puStack_a8 & 0xffffe000) + 8) = 0;
            DataSynchronizationBarrier(7);
            InstructionSynchronizationBarrier(0xf);
            uVar18 = puVar24[0x3a];
            if (uVar18 != 0) {
              v7_coherent_user_range(uVar18,puVar24[0x3b] + uVar18);
            }
            v7_coherent_user_range(puVar24[0x35],puVar24[0x36] + puVar24[0x35]);
            *(undefined4 *)(((uint)&puStack_a8 & 0xffffe000) + 8) = uVar8;
            DataSynchronizationBarrier(7);
            InstructionSynchronizationBarrier(0xf);
            puVar6 = (uint *)strndup_user(puStack_98,0x7fffffff);
            puVar24[0x51] = (uint)puVar6;
            if (puVar6 < (uint *)0xfffff001) {
              mutex_lock(&DAT_c0816d98);
              puStack_64 = (uint *)puVar24[0x23];
              puVar6 = (uint *)puVar24[0x25];
              uStack_5c = puVar24[0x2c];
              puStack_58 = (uint *)puVar24[0x2b];
              uStack_54 = puVar24[0x2f];
              uStack_50 = puVar24[0x31];
              ppuVar31 = &puStack_58;
              puStack_98 = param_1;
              while( true ) {
                puVar22 = ppuVar31[-3];
                puVar6 = puVar22 + (int)puVar6 * 2;
                param_1 = puStack_98;
                for (; puStack_98 = param_1, puVar22 < puVar6; puVar22 = puVar22 + 2) {
                  uStack_78 = puVar22[1];
                  uStack_74 = 1;
                  iVar3 = each_symbol_section(0xc0452581,&uStack_78);
                  param_1 = puStack_98;
                  if ((iVar3 != 0) && (iStack_68 != 0)) {
                    if (iStack_70 == 0) {
                      pcVar2 = "kernel";
                    }
                    else {
                      pcVar2 = (char *)(iStack_70 + 0xc);
                    }
                    printk(&DAT_c0751280,puVar27,puVar22[1],pcVar2);
                    puVar6 = (uint *)0xfffffff8;
                    mutex_unlock(&DAT_c0816d98);
                    goto LAB_c0454a28;
                  }
                }
                if (apuStack_40 == ppuVar31 + 2) break;
                puVar6 = *ppuVar31;
                ppuVar31 = ppuVar31 + 2;
              }
              module_bug_finalize(*param_1,param_1[2],puVar24);
              *puVar24 = 1;
              mutex_unlock(&DAT_c0816d98);
              blocking_notifier_call_chain(&DAT_c0816d80,1,puVar24);
              uStack_9c = 0xc0452c95;
              puStack_a8 = (uint *)0xffff8000;
              uStack_a4 = 0x7fff;
              puStack_a0 = puVar24;
              puVar6 = (uint *)parse_args(puVar27,puVar24[0x51],puVar24[0x29],puVar24[0x2a]);
              if (puVar6 < (uint *)0xfffff001) {
                if (puVar6 != (uint *)0x0) {
                  printk(&DAT_c07512b4,puVar27,puVar6);
                }
                uVar25 = puVar24[0x29];
                uVar18 = puVar24[0x2a];
                if (_DAT_c08384d8 == 0) {
                  puVar6 = (uint *)&DAT_ffffffea;
                  printk(&DAT_c07512e0,puVar27);
                }
                else {
                  iVar3 = kset_find_obj(_DAT_c08384d4,puVar27);
                  if (iVar3 == 0) {
                    puStack_98 = puVar24 + 0x12;
                    puVar24[0x1b] = (uint)puVar24;
                    __memzero(puStack_98,0x24);
                    puVar24[0x16] = _DAT_c08384d4;
                    puStack_a8 = puVar27;
                    puVar6 = (uint *)kobject_init_and_add(puStack_98,&DAT_c0808fbc,0,"%s");
                    if (puVar6 == (uint *)0x0) {
                      uVar13 = kobject_create_and_add("holders",puStack_98);
                      puVar24[0x22] = uVar13;
                      if (uVar13 == 0) {
                        puVar6 = (uint *)&DAT_fffffff4;
                        mod_kobject_put(puVar24);
                        goto LAB_c0454a06;
                      }
                      puVar6 = (uint *)module_param_sysfs_setup(puVar24,uVar25,uVar18);
                      if (puVar6 == (uint *)0x0) {
                        puVar9 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
                        puVar24[0x1f] = (uint)puVar9;
                        if (puVar9 != (undefined4 *)0x0) {
                          puVar29 = &DAT_c0816dcc;
                          iVar3 = 0;
                          do {
                            while (((code *)puVar29[5] == (code *)0x0 ||
                                   (iVar12 = (*(code *)puVar29[5])(puVar24), iVar12 != 0))) {
                              uVar8 = puVar29[1];
                              iVar3 = iVar3 + 1;
                              uVar15 = puVar29[2];
                              uVar20 = puVar29[3];
                              *puVar9 = *puVar29;
                              puVar9[1] = uVar8;
                              puVar9[2] = uVar15;
                              puVar9[3] = uVar20;
                              uVar8 = puVar29[5];
                              uVar15 = puVar29[6];
                              puVar9[4] = puVar29[4];
                              puVar9[5] = uVar8;
                              puVar9[6] = uVar15;
                              puVar6 = (uint *)sysfs_create_file_ns(puStack_98,puVar9,0);
                              puVar9 = puVar9 + 7;
                              puVar29 = *(undefined4 **)(&DAT_c06d0ce0 + iVar3 * 4);
                              if (puVar29 == (undefined4 *)0x0) {
                                if (puVar6 != (uint *)0x0) goto LAB_c04549ec;
                                goto LAB_c0454742;
                              }
                              if (puVar6 != (uint *)0x0) goto LAB_c04549ec;
                            }
                            iVar3 = iVar3 + 1;
                            puVar29 = *(undefined4 **)(&DAT_c06d0ce0 + iVar3 * 4);
                          } while (puVar29 != (undefined4 *)0x0);
LAB_c0454742:
                          mutex_lock(&DAT_c0816d98);
                          pcVar32 = pcStack_94;
                          puVar6 = puStack_98;
                          for (pcVar21 = (code *)puVar24[0x56]; pcVar32 != pcVar21;
                              pcVar21 = *(code **)pcVar21) {
                            sysfs_create_link(*(undefined4 *)(*(int *)(pcVar21 + 0xc) + 0x88),puVar6
                                              ,puVar27);
                          }
                          mutex_unlock(&DAT_c0816d98);
                          iVar3 = 0;
                          if (*(ushort *)(*param_1 + 0x30) != 0) {
                            uVar25 = param_1[2];
                            uVar18 = (uint)*(ushort *)(*param_1 + 0x30) * 0x28 + uVar25;
                            iVar3 = 0;
                            do {
                              if ((*(int *)(uVar25 + 8) << 0x1e < 0) &&
                                 (*(int *)(uVar25 + 0x14) != 0)) {
                                iVar3 = iVar3 + 1;
                              }
                              uVar25 = uVar25 + 0x28;
                            } while (uVar18 != uVar25);
                          }
                          puVar9 = (undefined4 *)__kmalloc(iVar3 * 0x28 + 0x1c,0x24080c0);
                          if (puVar9 == (undefined4 *)0x0) {
LAB_c0454ad0:
                            if (puVar24[0x4f] != 0) goto LAB_c0454874;
                          }
                          else {
                            uVar18 = *param_1;
                            puVar29 = puVar9 + iVar3 * 9 + 6;
                            puVar9[3] = puVar29;
                            *puVar9 = "sections";
                            puVar23 = puVar9 + 6;
                            puVar9[5] = 0;
                            if (*(short *)(uVar18 + 0x30) != 0) {
                              uVar25 = 0;
                              pcStack_94 = module_sect_show + 1;
                              puVar30 = puVar29;
                              do {
                                uVar13 = param_1[2];
                                iVar3 = uVar13 + uVar25 * 0x28;
                                puVar29 = puVar30;
                                if ((*(int *)(iVar3 + 8) << 0x1e < 0) &&
                                   (*(int *)(iVar3 + 0x14) != 0)) {
                                  uVar18 = param_1[3];
                                  puVar23[8] = *(undefined4 *)(iVar3 + 0xc);
                                  iVar3 = kstrdup(*(int *)(uVar13 + uVar25 * 0x28) + uVar18,
                                                  0x24000c0);
                                  puVar23[7] = iVar3;
                                  if (iVar3 == 0) goto LAB_c0454aae;
                                  puVar9[5] = puVar9[5] + 1;
                                  uVar18 = *param_1;
                                  puVar23[2] = pcStack_94;
                                  puVar23[3] = 0;
                                  *puVar23 = puVar23[7];
                                  *(undefined2 *)(puVar23 + 1) = 0x124;
                                  puVar29 = puVar30 + 1;
                                  *puVar30 = puVar23;
                                  puVar23 = puVar23 + 9;
                                }
                                uVar25 = uVar25 + 1;
                                puVar30 = puVar29;
                              } while (uVar25 < *(ushort *)(uVar18 + 0x30));
                            }
                            *puVar29 = 0;
                            iVar3 = sysfs_create_group(puStack_98,puVar9);
                            if (iVar3 != 0) {
LAB_c0454aae:
                              if (puVar9[5] != 0) {
                                uVar18 = 0;
                                puVar29 = puVar9;
                                do {
                                  uVar18 = uVar18 + 1;
                                  kfree(puVar29[0xd]);
                                  puVar29 = puVar29 + 9;
                                } while (uVar18 < (uint)puVar9[5]);
                              }
                              kfree(puVar9);
                              goto LAB_c0454ad0;
                            }
                            puVar24[0x4f] = (uint)puVar9;
LAB_c0454874:
                            if (*(ushort *)(*param_1 + 0x30) != 0) {
                              uVar25 = param_1[2];
                              uVar13 = 0;
                              uVar18 = (uint)*(ushort *)(*param_1 + 0x30) * 0x28 + uVar25;
                              do {
                                if (((*(int *)(uVar25 + 8) << 0x1e < 0) &&
                                    (*(int *)(uVar25 + 0x14) != 0)) && (*(int *)(uVar25 + 4) == 7))
                                {
                                  uVar13 = uVar13 + 1;
                                }
                                uVar25 = uVar25 + 0x28;
                              } while (uVar18 != uVar25);
                              if ((uVar13 != 0) &&
                                 (pcVar21 = (code *)__kmalloc(uVar13 * 0x1c + 8,0x24080c0),
                                 pcVar21 != (code *)0x0)) {
                                uVar25 = *param_1;
                                pcVar32 = pcVar21 + 8;
                                *(uint *)(pcVar21 + 4) = uVar13;
                                uVar18 = (uint)*(ushort *)(uVar25 + 0x30);
                                if (uVar18 == 0) {
                                  uVar10 = 0;
                                }
                                else {
                                  uVar14 = param_1[2];
                                  iVar3 = 0;
                                  uVar10 = 0;
                                  pcVar11 = pcVar32;
                                  do {
                                    if ((*(int *)(uVar14 + 8) << 0x1e < 0) &&
                                       (*(int *)(uVar14 + 0x14) != 0)) {
                                      if (*(int *)(uVar14 + 4) == 7) {
                                        uVar8 = *(undefined4 *)(iVar3 * 0x24 + puVar24[0x4f] + 0x34)
                                        ;
                                        *(undefined2 *)(pcVar11 + 4) = 0x124;
                                        *(undefined4 *)pcVar11 = uVar8;
                                        *(undefined4 *)(pcVar11 + 8) =
                                             *(undefined4 *)(uVar14 + 0x14);
                                        *(undefined4 *)(pcVar11 + 0xc) =
                                             *(undefined4 *)(uVar14 + 0xc);
                                        *(undefined4 *)(pcVar11 + 0x10) = 0xc04528fd;
                                        pcVar11 = pcVar11 + 0x1c;
                                        uVar18 = (uint)*(ushort *)(uVar25 + 0x30);
                                      }
                                      iVar3 = iVar3 + 1;
                                    }
                                    uVar10 = uVar10 + 1;
                                    uVar14 = uVar14 + 0x28;
                                  } while (uVar10 < uVar18);
                                  pcStack_94 = pcVar21;
                                }
                                iVar3 = kobject_create_and_add("notes",puStack_98);
                                *(int *)pcVar21 = iVar3;
                                if (iVar3 == 0) {
LAB_c0454960:
                                  free_notes_attrs(pcVar21,uVar10);
                                }
                                else {
                                  uVar10 = 0;
                                  do {
                                    iVar3 = sysfs_create_bin_file(*(undefined4 *)pcVar21,pcVar32);
                                    if (iVar3 != 0) goto LAB_c0454960;
                                    uVar10 = uVar10 + 1;
                                    pcVar32 = pcVar32 + 0x1c;
                                  } while (uVar10 != uVar13);
                                  puVar24[0x50] = (uint)pcVar21;
                                }
                              }
                            }
                          }
                          kobject_uevent(puStack_98,0);
                          goto LAB_c0454970;
                        }
                        puVar6 = (uint *)&DAT_fffffff4;
LAB_c04549ec:
                        module_param_sysfs_remove(puVar24);
                      }
                      kobject_put(puVar24[0x22]);
                    }
                    mod_kobject_put(puVar24);
                    if (-1 < (int)puVar6) {
LAB_c0454970:
                      vfree(*param_1);
                      puVar24 = (uint *)do_init_module(puVar24);
                      return puVar24;
                    }
                  }
                  else {
                    puVar6 = (uint *)&DAT_ffffffea;
                    printk(&DAT_c0751304,puVar27);
                    kobject_put(iVar3);
                  }
                }
              }
LAB_c0454a06:
              blocking_notifier_call_chain(&DAT_c0816d80,2,puVar24);
              mutex_lock(&DAT_c0816d98);
              module_bug_cleanup(puVar24);
              mutex_unlock(&DAT_c0816d98);
LAB_c0454a28:
              synchronize_sched();
              kfree(puVar24[0x51]);
            }
            module_arch_cleanup(puVar24);
          }
        }
        else {
          pcStack_8c = (code *)&DAT_c06d0ce8;
          uVar25 = 1;
          puStack_84 = (uint *)&DAT_c07511f4;
          puStack_88 = (uint *)&DAT_c0751330;
          piVar28 = (int *)puVar6[3];
          puStack_90 = puVar27;
          do {
            uVar13 = (uint)*(ushort *)((int)piVar28 + 0x1e);
            pcVar2 = (char *)(param_1[4] + piVar28[4]);
            if (uVar13 != 0xfff1) {
              if (uVar13 < 0xfff2) {
                if (uVar13 == 0) {
                  puVar27 = (uint *)resolve_symbol(puVar24,param_1,pcVar2,&puStack_64);
                  if (puVar27 == (uint *)0xfffffff0) {
                    iVar3 = 3000;
                    init_wait_entry(&uStack_78);
                    puStack_7c = puVar6;
                    while( true ) {
                      iVar12 = prepare_to_wait_event(&DAT_c0816da8,&uStack_78,1);
                      puVar27 = (uint *)resolve_symbol(puVar24,param_1,pcVar2,&puStack_64);
                      puVar6 = puStack_7c;
                      if (puVar27 != (uint *)0xfffffff0) break;
                      if (iVar3 == 0) {
                        finish_wait(&DAT_c0816da8,&uStack_78);
                        printk(&DAT_c075121c,puStack_90,&puStack_64);
LAB_c0454b2c:
                        puVar27 = (uint *)0xfffffff0;
                        goto LAB_c0454b30;
                      }
                      if (iVar12 != 0) {
                        if (iVar12 < 1) {
                          printk(&DAT_c075121c,puStack_90,&puStack_64);
                        }
                        goto LAB_c0454b2c;
                      }
                      iVar3 = schedule_timeout(iVar3);
                    }
                    puStack_7c = puVar27;
                    if (iVar3 == 0) {
                      finish_wait(&DAT_c0816da8,&uStack_78);
                      puVar27 = puStack_7c;
                    }
                    else {
                      finish_wait(&DAT_c0816da8,&uStack_78);
                      puVar27 = puStack_7c;
                      if (iVar3 < 1) {
                        printk(&DAT_c075121c,puStack_90,&puStack_64);
                        puVar27 = puStack_7c;
                      }
                    }
                  }
                  if (puVar27 == (uint *)0x0) {
                    if (*(byte *)(piVar28 + 7) >> 4 == 2) goto LAB_c04541b2;
                    printk(puStack_88,puStack_90,pcVar2);
                    uVar18 = puVar6[5];
                    puStack_80 = (uint *)0xfffffffe;
                  }
                  else if (puVar27 < (uint *)0xfffff001) {
                    piVar28[5] = *puVar27;
                    uVar18 = puVar6[5];
                  }
                  else {
LAB_c0454b30:
                    puStack_80 = puVar27;
                    printk(puStack_88,puStack_90,pcVar2);
                    uVar18 = puVar6[5];
                  }
                }
                else if (uVar13 != 0xff20) goto LAB_c0454198;
              }
              else if (uVar13 == 0xfff2) {
                iVar3 = strncmp(pcVar2,"__gnu_lto",9);
                if (iVar3 != 0) {
                  printk(puStack_84,puStack_90);
                  uVar18 = puVar6[5];
                  puStack_80 = (uint *)0xfffffff8;
                }
              }
              else {
LAB_c0454198:
                if (uVar13 == param_1[0x10]) {
                  iVar3 = 0;
                }
                else {
                  iVar3 = *(int *)(uVar13 * 0x28 + param_1[2] + 0xc);
                }
                piVar28[5] = piVar28[5] + iVar3;
LAB_c04541b2:
                uVar18 = puVar6[5];
              }
            }
            uVar25 = uVar25 + 1;
            piVar28 = piVar28 + 4;
          } while (uVar25 < uVar18 >> 4);
          puVar27 = puStack_90;
          pcVar21 = pcStack_8c;
          if (-1 < (int)puStack_80) goto LAB_c0454238;
          puVar6 = puStack_80;
        }
LAB_c045411a:
        puVar9 = &DAT_c0816dcc;
        puVar29 = &DAT_c0816db0;
        while( true ) {
          if ((code *)puVar9[6] != (code *)0x0) {
            (*(code *)puVar9[6])(puVar24);
          }
          if (puVar29 == (undefined4 *)0x0) break;
          puVar9 = puVar29;
          puVar29 = *(undefined4 **)pcVar21;
          pcVar21 = (code *)((int)pcVar21 + 4);
        }
      }
      else {
        puVar6 = (uint *)0xfffffff8;
      }
      module_unload_free(puVar24);
    }
    else {
      puVar6 = (uint *)&DAT_fffffff4;
    }
    mutex_lock(&DAT_c0816d98);
    uVar18 = puVar24[1];
    puVar27 = (uint *)puVar24[2];
    *(uint **)(uVar18 + 4) = puVar27;
    *puVar27 = uVar18;
    puVar24[2] = 0x200;
    __wake_up(&DAT_c0816da8,3,0);
    synchronize_sched();
    mutex_unlock(&DAT_c0816d98);
LAB_c0453caa:
    module_arch_freeing_init(puVar24);
    module_memfree(puVar24[0x3a]);
    module_memfree(puVar24[0x35]);
    puVar24 = puVar6;
  }
LAB_c04537ac:
  pcVar2 = (char *)*param_1;
LAB_c04535bc:
  vfree(pcVar2);
  return puVar24;
}
