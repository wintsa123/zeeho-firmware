// 功能：binder 写请求处理：解析用户下发的 BC_* 命令，执行事务发送/回复、缓冲区释放、引用增减、死亡通知注册、节点引用释放等并更新线程/proc 状态。
// 名称：binder_thread_write
// 地址：0xc0611274
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc061269c) */
/* WARNING: Removing unreachable block (ram,0xc0612cee) */
/* WARNING: Removing unreachable block (ram,0xc0612ba6) */
/* WARNING: Removing unreachable block (ram,0xc0612ba8) */
/* WARNING: Removing unreachable block (ram,0xc0612db2) */
/* WARNING: Removing unreachable block (ram,0xc0612cc2) */
/* WARNING: Removing unreachable block (ram,0xc0612c8e) */
/* WARNING: Removing unreachable block (ram,0xc0611e7e) */
/* WARNING: Removing unreachable block (ram,0xc0611e9c) */
/* WARNING: Removing unreachable block (ram,0xc0611e62) */
/* WARNING: Removing unreachable block (ram,0xc06115c0) */
/* WARNING: Removing unreachable block (ram,0xc0612d34) */
/* WARNING: Removing unreachable block (ram,0xc0612d4e) */
/* WARNING: Removing unreachable block (ram,0xc0612d50) */
/* WARNING: Removing unreachable block (ram,0xc0612d52) */
/* WARNING: Removing unreachable block (ram,0xc0612c76) */
/* WARNING: Removing unreachable block (ram,0xc06125b8) */
/* WARNING: Removing unreachable block (ram,0xc0612ac8) */
/* WARNING: Removing unreachable block (ram,0xc0612244) */
/* WARNING: Removing unreachable block (ram,0xc0612790) */
/* WARNING: Removing unreachable block (ram,0xc0612c06) */
/* WARNING: Removing unreachable block (ram,0xc0612c26) */
/* WARNING: Removing unreachable block (ram,0xc0612c28) */
/* WARNING: Removing unreachable block (ram,0xc06121e4) */
/* WARNING: Removing unreachable block (ram,0xc061200e) */
/* WARNING: Removing unreachable block (ram,0xc061201e) */
/* WARNING: Removing unreachable block (ram,0xc0612b22) */
/* WARNING: Removing unreachable block (ram,0xc0612e08) */
/* WARNING: Removing unreachable block (ram,0xc0612d06) */
/* WARNING: Removing unreachable block (ram,0xc0612ec0) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 binder_thread_write(int param_1,undefined1 *param_2,int param_3,int param_4,int *param_5)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  uint extraout_r2;
  int iVar7;
  undefined1 *extraout_r2_00;
  undefined1 *extraout_r2_01;
  undefined1 *extraout_r2_02;
  int extraout_r2_03;
  undefined1 *extraout_r2_04;
  undefined4 uVar8;
  undefined1 *extraout_r2_05;
  undefined1 *extraout_r2_06;
  undefined1 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  uint extraout_r3;
  char *pcVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  uint extraout_r3_00;
  undefined1 *puVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  bool bVar23;
  undefined1 *puStack_e0;
  undefined1 *puStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 *puStack_d0;
  undefined4 uStack_cc;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined1 *puStack_b8;
  int iStack_b4;
  int *piStack_b0;
  uint uStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  int *piStack_a0;
  undefined1 *puStack_9c;
  undefined1 *puStack_98;
  undefined1 *puStack_94;
  int *piStack_90;
  undefined4 *puStack_8c;
  int *piStack_88;
  undefined1 *puStack_84;
  undefined1 *puStack_80;
  undefined1 *puStack_7c;
  undefined1 *puStack_78;
  undefined4 *puStack_74;
  int *piStack_70;
  int *piStack_6c;
  int *piStack_68;
  undefined1 *puStack_64;
  undefined1 *puStack_60;
  uint uStack_5c;
  undefined1 auStack_54 [4];
  int aiStack_50 [2];
  int iStack_48;
  uint uStack_44;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;

  puStack_b8 = (undefined1 *)(param_3 + param_4);
  if ((undefined1 *)(param_3 + *param_5) < puStack_b8) {
    uStack_ac = 0x40286301;
    puStack_9c = (undefined1 *)0x73682a85;
    puStack_98 = (undefined1 *)0x73622a85;
    puStack_94 = (undefined1 *)0x77622a85;
    puVar21 = (undefined1 *)(param_3 + *param_5);
    iStack_b4 = param_3;
    do {
      if (*(int *)(param_2 + 0x24) != 0x7201) {
        return 0;
      }
      iVar3 = __get_user_4(puVar21,*(int *)(((uint)&puStack_e0 & 0xffffe000) + 8) + -1);
      if (iVar3 != 0) {
        return 0xfffffff2;
      }
      uVar11 = extraout_r2 & 0xff;
      puVar20 = puVar21 + 4;
      if (uVar11 < 0x11) {
        iVar12 = uVar11 * 4;
        iVar3 = (uVar11 + 0x12) * 4;
        iVar7 = *(int *)(param_1 + iVar12 + 0xc4);
        *(int *)(iVar3 + -0x3f7b436c) = *(int *)(iVar3 + -0x3f7b436c) + 1;
        *(int *)(param_1 + iVar12 + 0xc4) = iVar7 + 1;
        *(int *)(param_2 + iVar12 + 0x7c) = *(int *)(param_2 + iVar12 + 0x7c) + 1;
      }
      if (extraout_r2 < 0x40046311) {
        if (extraout_r2 < 0x40046302) {
          if (extraout_r2 == 0x630c) {
            uVar11 = *(uint *)(param_2 + 0x14);
            if ((int)(uVar11 << 0x1f) < 0) {
              *(uint *)(param_2 + 0x14) = uVar11 | 8;
              printk(&DAT_c0782f14,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10));
              uVar11 = *(uint *)(param_2 + 0x14);
              if (_DAT_c084bd64 != (undefined4 *)0x0) {
                _DAT_c084bd64 = (undefined4 *)0x2;
              }
            }
            *(uint *)(param_2 + 0x14) = uVar11 | 2;
          }
          else if (extraout_r2 == 0x630d) {
            *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) | 4;
          }
          else {
            if (extraout_r2 != 0x630b) goto switchD_c0611466_caseD_40046308;
            uVar11 = *(uint *)(param_2 + 0x14);
            if ((int)(uVar11 << 0x1e) < 0) {
              *(uint *)(param_2 + 0x14) = uVar11 | 8;
              printk(&DAT_c0782e64,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10));
              uVar11 = *(uint *)(param_2 + 0x14);
LAB_c06117fa:
              if (_DAT_c084bd64 != (undefined4 *)0x0) {
                _DAT_c084bd64 = (undefined4 *)0x2;
              }
            }
            else {
              if (*(int *)(param_1 + 0x14c) == 0) {
                *(uint *)(param_2 + 0x14) = uVar11 | 8;
                printk(&DAT_c0782eac,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10)
                      );
                uVar11 = *(uint *)(param_2 + 0x14);
                goto LAB_c06117fa;
              }
              *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + -1;
              *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 1;
              uVar11 = *(uint *)(param_2 + 0x14);
            }
            *(uint *)(param_2 + 0x14) = uVar11 | 1;
          }
        }
        else {
          switch(extraout_r2) {
          case 0x40046302:
            printk(&DAT_c078260c);
            return 0xffffffea;
          case 0x40046303:
            iVar3 = __get_user_4(puVar20,*(int *)(((uint)&puStack_e0 & 0xffffe000) + 8) + -1);
            if (iVar3 != 0) {
              return 0xfffffff2;
            }
            puVar20 = puVar21 + 8;
            for (iVar3 = *(int *)(param_1 + 0x58); iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
              while( true ) {
                bVar2 = *(byte *)(iVar3 + 0xc);
                puVar21 = (undefined1 *)(iVar3 + -8);
                if ((bVar2 & 1) != 0) goto LAB_c0611b8a;
                if (extraout_r2_04 + (-0x28 - *(int *)(param_1 + 0x48)) < puVar21) break;
                if (extraout_r2_04 + (-0x28 - *(int *)(param_1 + 0x48)) == puVar21) {
                  if (puVar21 == (undefined1 *)0x0) goto code_r0xc061164a;
                  if ((bVar2 & 2) == 0) {
                    puStack_e0 = extraout_r2_04;
                    puStack_dc = (undefined1 *)(bVar2 & 2);
                    printk(&DAT_c078266c,*(undefined4 *)(param_1 + 0x18),
                           *(undefined4 *)(param_2 + 0x10));
                    goto LAB_c0611c50;
                  }
                  if (*(int *)(iVar3 + 0x10) != 0) {
                    *(undefined4 *)(*(int *)(iVar3 + 0x10) + 0x28) = 0;
                    *(undefined4 *)(iVar3 + 0x10) = 0;
                  }
                  if (((int)((uint)*(byte *)(iVar3 + 0xc) << 0x1d) < 0) &&
                     (iVar3 = *(int *)(iVar3 + 0x14), iVar3 != 0)) {
                    if (-1 < (int)((uint)*(byte *)(iVar3 + 0x38) << 0x1b)) goto LAB_c0611b8a;
                    if ((int *)(iVar3 + 0x3c) == *(int **)(iVar3 + 0x3c)) {
                      *(byte *)(iVar3 + 0x38) = *(byte *)(iVar3 + 0x38) & 0xef;
                    }
                    else {
                      piVar6 = *(int **)(iVar3 + 0x3c);
                      iVar3 = *piVar6;
                      piVar4 = (int *)piVar6[1];
                      *(int **)(iVar3 + 4) = piVar4;
                      *piVar4 = iVar3;
                      puVar10 = *(undefined4 **)(param_2 + 0x20);
                      *(int **)(param_2 + 0x20) = piVar6;
                      *piVar6 = (int)(param_2 + 0x1c);
                      piVar6[1] = (int)puVar10;
                      *puVar10 = piVar6;
                    }
                  }
                  binder_transaction_buffer_release(param_1,puVar21,0);
                  binder_free_buf(param_1,puVar21);
                  goto LAB_c06112fc;
                }
                iVar3 = *(int *)(iVar3 + 4);
                if (iVar3 == 0) goto code_r0xc061164a;
              }
            }
code_r0xc061164a:
            puStack_dc = (undefined1 *)0x0;
            puStack_e0 = extraout_r2_04;
            printk(&DAT_c0782638,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10));
            break;
          case 0x40046304:
          case 0x40046305:
          case 0x40046306:
          case 0x40046307:
            iVar3 = __get_user_4(puVar20,*(int *)(((uint)&puStack_e0 & 0xffffe000) + 8) + -1);
            if (iVar3 != 0) {
              return 0xfffffff2;
            }
            puVar20 = puVar21 + 8;
            if (((extraout_r2_03 == 0) && (_DAT_c084bd5c != (undefined4 *)0x0)) &&
               (extraout_r2 + 0xbffb9cfc < 2)) {
              iVar3 = binder_get_ref_for_node(param_1);
              if (*(int *)(iVar3 + 0x2c) != 0) {
                printk(&DAT_c0782400,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10)
                      );
                bVar23 = _DAT_c084bd64 != (undefined4 *)0x0;
                _DAT_c084bd64 = (undefined4 *)0x0;
                if (bVar23) {
                  _DAT_c084bd64 = (undefined4 *)0x2;
                }
              }
            }
            else {
              iVar3 = binder_get_ref(param_1,extraout_r2_03,extraout_r2 + 0xbffb9cfb < 2);
            }
            if (iVar3 != 0) {
              if (extraout_r2 == 0x40046305) {
                binder_inc_ref(iVar3,1,0);
              }
              else if (extraout_r2 == 0x40046306) {
                binder_dec_ref(iVar3,1);
              }
              else if (extraout_r2 == 0x40046304) {
                binder_inc_ref_part_0(iVar3,0);
              }
              else {
                binder_dec_ref();
              }
              goto LAB_c06112fc;
            }
            printk(&DAT_c0782448,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10),
                   extraout_r2_03);
            break;
          default:
            goto switchD_c0611466_caseD_40046308;
          case 0x40046310:
            iVar3 = __get_user_4(puVar20,*(int *)(((uint)&puStack_e0 & 0xffffe000) + 8) + -1);
            if (iVar3 != 0) {
              return 0xfffffff2;
            }
            puVar20 = puVar21 + 8;
            for (piVar4 = *(int **)(param_1 + 0x140); piVar4 != (int *)(param_1 + 0x140);
                piVar4 = (int *)*piVar4) {
              if ((undefined1 *)piVar4[3] == extraout_r2_02) {
                if (piVar4 != (int *)0x0) {
                  iVar3 = *piVar4;
                  piVar6 = (int *)piVar4[1];
                  *(int **)(iVar3 + 4) = piVar6;
                  *piVar6 = iVar3;
                  *piVar4 = (int)piVar4;
                  piVar4[1] = (int)piVar4;
                  if (piVar4[2] == 5) {
                    piVar4[2] = 6;
                    if ((*(uint *)(param_2 + 0x14) & 3) == 0) {
                      puVar10 = *(undefined4 **)(param_1 + 0x70);
                      *(int **)(param_1 + 0x70) = piVar4;
                      *piVar4 = param_1 + 0x6c;
                      piVar4[1] = (int)puVar10;
                      *puVar10 = piVar4;
                      __wake_up(param_1 + 0x74,1);
                    }
                    else {
                      puVar10 = *(undefined4 **)(param_2 + 0x20);
                      *(int **)(param_2 + 0x20) = piVar4;
                      *piVar4 = (int)(param_2 + 0x1c);
                      piVar4[1] = (int)puVar10;
                      *puVar10 = piVar4;
                    }
                  }
                  goto LAB_c06112fc;
                }
                break;
              }
            }
            puStack_dc = (undefined1 *)0x0;
            puStack_e0 = extraout_r2_02;
            printk(&DAT_c0783154,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10));
          }
LAB_c0611c50:
          if (_DAT_c084bd64 != (undefined4 *)0x0) {
            _DAT_c084bd64 = (undefined4 *)0x2;
          }
        }
      }
      else {
        if (extraout_r2 < 0x40086310) {
          if (extraout_r2 < 0x4008630e) {
            if (0x40086309 < extraout_r2) {
              if (extraout_r2 == 0x4008630a) {
                printk(&DAT_c07825e0);
                return 0xffffffea;
              }
switchD_c0611466_caseD_40046308:
              printk(&DAT_c078318c,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10),
                     extraout_r2);
              return 0xffffffea;
            }
            if (extraout_r2 < 0x40086308) goto switchD_c0611466_caseD_40046308;
            iVar3 = __get_user_4(puVar20,*(int *)(((uint)&puStack_e0 & 0xffffe000) + 8) + -1);
            if (iVar3 != 0) {
              return 0xfffffff2;
            }
            iVar3 = __get_user_4(puVar21 + 8,*(int *)((extraout_r3 & (uint)&puStack_e0) + 8) + -1);
            if (iVar3 != 0) {
              return 0xfffffff2;
            }
            puVar20 = puVar21 + 0xc;
            for (iVar3 = *(int *)(param_1 + 0xc); iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
              while (*(undefined1 **)(iVar3 + 0x20) <= extraout_r2_00) {
                if (extraout_r2_00 == *(undefined1 **)(iVar3 + 0x20)) {
                  iVar7 = iVar3 + -0x10;
                  if (iVar7 == 0) goto code_r0xc061141c;
                  if (*(undefined1 **)(iVar3 + 0x24) == extraout_r2_01) {
                    bVar2 = *(byte *)(iVar3 + 0x28);
                    if (extraout_r2 == 0x40086309) {
                      if (-1 < (int)((uint)bVar2 << 0x1e)) {
                        printk(&DAT_c0782528,*(undefined4 *)(param_1 + 0x18),
                               *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(iVar3 + -0x10));
                        goto LAB_c0611c50;
                      }
                      *(byte *)(iVar3 + 0x28) = bVar2 & 0xfd;
                      binder_dec_node(iVar7,1,0);
                      goto LAB_c06112fc;
                    }
                    if (-1 < (int)((uint)bVar2 << 0x1c)) {
                      printk(&DAT_c0782570,*(undefined4 *)(param_1 + 0x18),
                             *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(iVar3 + -0x10));
                      goto LAB_c0611c50;
                    }
                    *(byte *)(iVar3 + 0x28) = bVar2 & 0xf7;
                    binder_dec_node(iVar7,0);
                    goto LAB_c06112fc;
                  }
                  uStack_c4 = 0;
                  uStack_cc = 0;
                  puStack_d8 = *(undefined1 **)(iVar3 + -0x10);
                  pcVar13 = "BC_INCREFS_DONE";
                  puStack_dc = (undefined1 *)0x0;
                  if (extraout_r2 != 0x40086308) {
                    pcVar13 = "BC_ACQUIRE_DONE";
                  }
                  puStack_e0 = extraout_r2_00;
                  puStack_d0 = extraout_r2_01;
                  puStack_c8 = *(undefined1 **)(iVar3 + 0x24);
                  printk(&DAT_c07824e0,*(undefined4 *)(param_1 + 0x18),
                         *(undefined4 *)(param_2 + 0x10),pcVar13);
                  goto LAB_c0611c50;
                }
                iVar3 = *(int *)(iVar3 + 4);
                if (iVar3 == 0) goto code_r0xc061141c;
              }
            }
code_r0xc061141c:
            pcVar13 = "BC_INCREFS_DONE";
            if (extraout_r2 != 0x40086308) {
              pcVar13 = "BC_ACQUIRE_DONE";
            }
            puStack_dc = (undefined1 *)0x0;
            puStack_e0 = extraout_r2_00;
            printk(&DAT_c07824b8,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10),
                   pcVar13);
          }
          else {
            iVar3 = __get_user_4(puVar20,*(int *)(((uint)&puStack_e0 & 0xffffe000) + 8) + -1);
            if (iVar3 != 0) {
              return 0xfffffff2;
            }
            iVar3 = __get_user_4(puVar21 + 8,*(int *)((extraout_r3_00 & (uint)&puStack_e0) + 8) + -1
                                );
            if (iVar3 != 0) {
              return 0xfffffff2;
            }
            puVar20 = puVar21 + 0xc;
            for (iVar3 = *(int *)(param_1 + 0x10); iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
              while (*(undefined1 **)(iVar3 + 0x28) <= extraout_r2_05) {
                if (extraout_r2_05 == *(undefined1 **)(iVar3 + 0x28)) {
                  if (iVar3 == 4) goto code_r0xc061187e;
                  if (extraout_r2 == 0x4008630e) {
                    if (*(int *)(iVar3 + 0x34) != 0) {
                      printk(&DAT_c0782fe4,*(undefined4 *)(param_1 + 0x18),
                             *(undefined4 *)(param_2 + 0x10));
                      goto LAB_c0611c50;
                    }
                    iVar7 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
                    if (iVar7 == 0) {
                      *(undefined4 *)(param_2 + 0x24) = 0x80047200;
                      printk(&DAT_c0783034,*(undefined4 *)(param_1 + 0x18),
                             *(undefined4 *)(param_2 + 0x10));
                    }
                    else {
                      *(int *)iVar7 = iVar7;
                      *(int *)(iVar7 + 4) = iVar7;
                      *(undefined1 **)(iVar7 + 0xc) = extraout_r2_06;
                      _DAT_c084bd30 = _DAT_c084bd30 + 1;
                      *(int *)(iVar3 + 0x34) = iVar7;
                      if (*(int *)(*(int *)(iVar3 + 0x24) + 0x1c) == 0) {
                        uVar11 = *(uint *)(param_2 + 0x14);
                        *(undefined4 *)(iVar7 + 8) = 4;
                        if ((uVar11 & 3) == 0) {
                          piVar4 = *(int **)(iVar3 + 0x34);
                          puVar10 = *(undefined4 **)(param_1 + 0x70);
                          *(int **)(param_1 + 0x70) = piVar4;
                          *piVar4 = param_1 + 0x6c;
                          piVar4[1] = (int)puVar10;
                          *puVar10 = piVar4;
                          __wake_up(param_1 + 0x74,1);
                        }
                        else {
                          puVar18 = *(undefined4 **)(iVar3 + 0x34);
                          puVar10 = *(undefined4 **)(param_2 + 0x20);
                          *(undefined4 **)(param_2 + 0x20) = puVar18;
                          *puVar18 = param_2 + 0x1c;
                          puVar18[1] = puVar10;
                          *puVar10 = puVar18;
                        }
                      }
                    }
                    goto LAB_c06112fc;
                  }
                  piVar4 = *(int **)(iVar3 + 0x34);
                  if (piVar4 == (int *)0x0) {
                    printk(&DAT_c078306c,*(undefined4 *)(param_1 + 0x18),
                           *(undefined4 *)(param_2 + 0x10));
                    goto LAB_c0611c50;
                  }
                  if ((undefined1 *)piVar4[3] != extraout_r2_06) {
                    uStack_d4 = 0;
                    puStack_dc = (undefined1 *)0x0;
                    puStack_e0 = (undefined1 *)piVar4[3];
                    puStack_d8 = extraout_r2_06;
                    printk(&DAT_c07830b8,*(undefined4 *)(param_1 + 0x18),
                           *(undefined4 *)(param_2 + 0x10));
                    goto LAB_c0611c50;
                  }
                  *(undefined4 *)(iVar3 + 0x34) = 0;
                  if (piVar4 == (int *)*piVar4) {
                    piVar4[2] = 6;
                    if ((*(uint *)(param_2 + 0x14) & 3) == 0) {
                      puVar10 = *(undefined4 **)(param_1 + 0x70);
                      *(int **)(param_1 + 0x70) = piVar4;
                      *piVar4 = param_1 + 0x6c;
                      piVar4[1] = (int)puVar10;
                      *puVar10 = piVar4;
                      __wake_up(param_1 + 0x74,1);
                    }
                    else {
                      puVar10 = *(undefined4 **)(param_2 + 0x20);
                      *(int **)(param_2 + 0x20) = piVar4;
                      *piVar4 = (int)(param_2 + 0x1c);
                      piVar4[1] = (int)puVar10;
                      *puVar10 = piVar4;
                    }
                  }
                  else {
                    if (piVar4[2] != 4) goto LAB_c0611b8a;
                    piVar4[2] = 5;
                  }
                  goto LAB_c06112fc;
                }
                iVar3 = *(int *)(iVar3 + 4);
                if (iVar3 == 0) goto code_r0xc061187e;
              }
            }
code_r0xc061187e:
            pcVar13 = "BC_REQUEST_DEATH_NOTIFICATION";
            if (extraout_r2 != 0x4008630e) {
              pcVar13 = "BC_CLEAR_DEATH_NOTIFICATION";
            }
            puStack_e0 = extraout_r2_05;
            printk(&DAT_c0782f7c,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10),
                   pcVar13);
          }
          goto LAB_c0611c50;
        }
        if (1 < extraout_r2 + 0xbfd79d00) goto switchD_c0611466_caseD_40046308;
        puVar14 = *(undefined1 **)(((uint)&puStack_e0 & 0xffffe000) + 8);
        if (puVar20 < (undefined1 *)0xffffffd8 && puVar21 + 0x2c <= puVar14) {
          puVar14 = (undefined1 *)0x0;
        }
        if (puVar14 != (undefined1 *)0x0) {
          piVar4 = aiStack_50;
          piStack_90 = (int *)0x28;
LAB_c0611caa:
          __memzero(piVar4,piStack_90);
          return 0xfffffff2;
        }
        piStack_90 = (int *)arm_copy_from_user(aiStack_50,puVar20,0x28);
        if (piStack_90 != (int *)0x0) {
          piVar4 = (int *)((int)&iStack_28 - (int)piStack_90);
          goto LAB_c0611caa;
        }
        puVar20 = &DAT_c084b278;
        piStack_b0 = _DAT_c084b280;
        __memzero((int)_DAT_c084b280 * 0x28 + -0x3f7b4d78);
        bVar23 = _DAT_c084b280 != (int *)&DAT_0000001f;
        _DAT_c084b280 = (int *)((int)_DAT_c084b280 + 1);
        if (bVar23) {
          if (extraout_r2 != uStack_ac) goto LAB_c0611900;
LAB_c06116de:
          iVar3 = (int)piStack_b0 * 0x28;
          *(undefined4 *)(iVar3 + -0x3f7b4d74) = 2;
          *(undefined4 *)(iVar3 + -0x3f7b4d70) = *(undefined4 *)(param_1 + 0x18);
          uVar19 = *(undefined4 *)(param_2 + 0x10);
          *(undefined1 **)((int)piStack_b0 * 0x28 + -0x3f7b4d58) = puStack_38;
          *(undefined1 **)((int)piStack_b0 * 0x28 + -0x3f7b4d54) = puStack_34;
          *(undefined4 *)(iVar3 + -0x3f7b4d6c) = uVar19;
          *(int *)(iVar3 + -0x3f7b4d68) = aiStack_50[0];
          puVar10 = *(undefined4 **)(param_2 + 0x18);
          puStack_a8 = puVar10;
          if (puVar10 == (undefined4 *)0x0) {
            printk(&DAT_c07826fc,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10));
LAB_c0611f24:
            if (_DAT_c084bd64 == (undefined4 *)0x0) {
LAB_c0611d40:
              uVar19 = 0x7211;
            }
            else {
              uVar19 = 0x7211;
              _DAT_c084bd64 = (undefined4 *)0x2;
            }
          }
          else {
            binder_set_nice(puVar10[0xe]);
            puVar14 = (undefined1 *)puVar10[7];
            if (param_2 == puVar14) {
              *(undefined4 *)(param_2 + 0x18) = puStack_a8[8];
              piStack_88 = (int *)puStack_a8[4];
              if (piStack_88 != (int *)0x0) {
                puVar10 = (undefined4 *)piStack_88[6];
                if (puStack_a8 == puVar10) {
                  iStack_a4 = *piStack_88;
                  puStack_8c = (undefined4 *)0x0;
LAB_c0612046:
                  piStack_6c = piStack_88 + 0xb;
                  piStack_68 = piStack_88 + 7;
                  *(int *)((int)piStack_b0 * 0x28 + -0x3f7b4d60) = piStack_88[4];
                  goto LAB_c0611972;
                }
                uVar19 = 0;
                if (puVar10 != (undefined4 *)0x0) {
                  uVar19 = *puVar10;
                }
                puStack_e0 = (undefined1 *)*puStack_a8;
                printk(&DAT_c07827a4,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(puVar14 + 0x10)
                       ,uVar19);
LAB_c0611d34:
                if (_DAT_c084bd64 != (undefined4 *)0x0) goto LAB_c0611f04;
                puStack_a8 = _DAT_c084bd64;
                goto LAB_c0611d40;
              }
              uVar19 = 0x7205;
            }
            else {
              puStack_e0 = (undefined1 *)0x0;
              if (puStack_a8[6] != 0) {
                puStack_e0 = *(undefined1 **)(puStack_a8[6] + 0x18);
              }
              puStack_dc = (undefined1 *)0x0;
              if (puVar14 != (undefined1 *)0x0) {
                puStack_dc = *(undefined1 **)(puVar14 + 0x10);
              }
              printk(&DAT_c0782740,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10),
                     *puStack_a8);
              if (_DAT_c084bd64 == (undefined4 *)0x0) {
                uVar19 = 0x7211;
                puStack_a8 = _DAT_c084bd64;
              }
              else {
LAB_c0611f04:
                uVar19 = 0x7211;
                _DAT_c084bd64 = (undefined4 *)0x2;
                puStack_a8 = (undefined4 *)0x0;
              }
            }
          }
          goto LAB_c0611742;
        }
        _DAT_c084b280 = piStack_90;
        _DAT_c084b284 = 1;
        if (extraout_r2 == uStack_ac) goto LAB_c06116de;
LAB_c0611900:
        iVar3 = (int)piStack_b0 * 0x28;
        *(uint *)(iVar3 + -0x3f7b4d74) = uStack_44 & 1;
        *(undefined4 *)(iVar3 + -0x3f7b4d70) = *(undefined4 *)(param_1 + 0x18);
        uVar19 = *(undefined4 *)(param_2 + 0x10);
        *(undefined1 **)((int)piStack_b0 * 0x28 + -0x3f7b4d58) = puStack_38;
        *(undefined1 **)((int)piStack_b0 * 0x28 + -0x3f7b4d54) = puStack_34;
        *(undefined4 *)(iVar3 + -0x3f7b4d6c) = uVar19;
        *(int *)(iVar3 + -0x3f7b4d68) = aiStack_50[0];
        if (aiStack_50[0] != 0) {
          puStack_a8 = (undefined4 *)binder_get_ref(param_1,aiStack_50[0],1);
          if (puStack_a8 != (undefined4 *)0x0) {
            puStack_8c = (undefined4 *)puStack_a8[10];
            goto LAB_c061193e;
          }
          printk(&DAT_c0782800,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10));
          goto LAB_c0611f24;
        }
        puStack_8c = _DAT_c084bd5c;
        if (_DAT_c084bd5c == (undefined4 *)0x0) {
LAB_c0611f54:
          puStack_a8 = (undefined4 *)0x0;
          uVar19 = 0x7205;
LAB_c0611742:
          uStack_d4 = 0;
          puStack_d8 = puStack_34;
          puStack_e0 = puStack_38;
          puStack_dc = (undefined1 *)0x0;
          printk(&DAT_c0782e08,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10),
                 uVar19);
          iVar3 = *(int *)(puVar20 + 0x510);
          __memzero(iVar3 * 0x28 + -0x3f7b4870);
          if (*(int *)(puVar20 + 0x510) == 0x1f) {
            *(undefined4 *)(puVar20 + 0x510) = 0;
            *(undefined4 *)(puVar20 + 0x514) = 1;
          }
          else {
            *(int *)(puVar20 + 0x510) = *(int *)(puVar20 + 0x510) + 1;
          }
          uVar5 = *(undefined4 *)(puVar20 + (int)piStack_b0 * 0x28 + 0x14);
          uVar8 = *(undefined4 *)(puVar20 + (int)piStack_b0 * 0x28 + 0x18);
          uVar15 = *(undefined4 *)(puVar20 + (int)piStack_b0 * 0x28 + 0x1c);
          *(undefined4 *)(puVar20 + iVar3 * 0x28 + 0x518) =
               *(undefined4 *)(puVar20 + (int)piStack_b0 * 0x28 + 0x10);
          *(undefined4 *)(puVar20 + iVar3 * 0x28 + 0x51c) = uVar5;
          *(undefined4 *)(puVar20 + iVar3 * 0x28 + 0x520) = uVar8;
          *(undefined4 *)(puVar20 + iVar3 * 0x28 + 0x524) = uVar15;
          uVar5 = *(undefined4 *)(puVar20 + (int)piStack_b0 * 0x28 + 0x24);
          uVar8 = *(undefined4 *)(puVar20 + (int)piStack_b0 * 0x28 + 0x28);
          uVar15 = *(undefined4 *)(puVar20 + (int)piStack_b0 * 0x28 + 0x2c);
          *(undefined4 *)(puVar20 + iVar3 * 0x28 + 0x528) =
               *(undefined4 *)(puVar20 + (int)piStack_b0 * 0x28 + 0x20);
          *(undefined4 *)(puVar20 + iVar3 * 0x28 + 0x52c) = uVar5;
          *(undefined4 *)(puVar20 + iVar3 * 0x28 + 0x530) = uVar8;
          *(undefined4 *)(puVar20 + iVar3 * 0x28 + 0x534) = uVar15;
          uVar5 = *(undefined4 *)(puVar20 + (int)piStack_b0 * 0x28 + 0x34);
          *(undefined4 *)(puVar20 + iVar3 * 0x28 + 0x538) =
               *(undefined4 *)(puVar20 + (int)piStack_b0 * 0x28 + 0x30);
          *(undefined4 *)(puVar20 + iVar3 * 0x28 + 0x53c) = uVar5;
          if (*(int *)(param_2 + 0x24) != 0x7201) {
LAB_c0611b8a:
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc0611b8a);
            (*pcVar1)();
          }
          if (puStack_a8 == (undefined4 *)0x0) {
            *(undefined4 *)(param_2 + 0x24) = uVar19;
          }
          else {
            *(undefined4 *)(param_2 + 0x24) = 0x7206;
            binder_send_failed_reply(puStack_a8,uVar19);
          }
        }
        else {
LAB_c061193e:
          *(undefined4 *)((int)piStack_b0 * 0x28 + -0x3f7b4d5c) = *puStack_8c;
          iStack_a4 = puStack_8c[7];
          if (iStack_a4 == 0) goto LAB_c0611f54;
          if (((uStack_44 & 1) == 0) &&
             (puStack_a8 = *(undefined4 **)(param_2 + 0x18), puStack_a8 != (undefined4 *)0x0)) {
            puVar14 = (undefined1 *)puStack_a8[7];
            if (param_2 != puVar14) {
              puStack_e0 = (undefined1 *)0x0;
              if (puStack_a8[6] != 0) {
                puStack_e0 = *(undefined1 **)(puStack_a8[6] + 0x18);
              }
              puStack_dc = (undefined1 *)0x0;
              if (puVar14 != (undefined1 *)0x0) {
                puStack_dc = *(undefined1 **)(puVar14 + 0x10);
              }
              printk(&DAT_c0782834,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10),
                     *puStack_a8);
              goto LAB_c0611d34;
            }
            piStack_88 = (int *)0x0;
            do {
              piVar4 = (int *)puStack_a8[4];
              if ((piVar4 != (int *)0x0) && (iStack_a4 == *piVar4)) {
                piStack_88 = piVar4;
              }
              puStack_a8 = (undefined4 *)puStack_a8[5];
            } while (puStack_a8 != (undefined4 *)0x0);
            puStack_a8 = (undefined4 *)0x0;
            if (piStack_88 == (int *)0x0) goto LAB_c0611960;
            goto LAB_c0612046;
          }
LAB_c0611960:
          puStack_a8 = (undefined4 *)0x0;
          piStack_88 = (int *)0x0;
          piStack_6c = (int *)(iStack_a4 + 0x74);
          piStack_68 = (int *)(iStack_a4 + 0x6c);
LAB_c0611972:
          uVar19 = _DAT_c08424ac;
          iVar3 = (int)piStack_b0 * 0x28;
          *(undefined4 *)(iVar3 + -0x3f7b4d64) = *(undefined4 *)(iStack_a4 + 0x18);
          piStack_a0 = (int *)kmem_cache_alloc(uVar19,0x24080c0);
          if (piStack_a0 == (int *)0x0) {
            uVar19 = 0x7211;
            goto LAB_c0611742;
          }
          _DAT_c084bd34 = _DAT_c084bd34 + 1;
          puStack_74 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
          if (puStack_74 == (undefined4 *)0x0) {
LAB_c061214a:
            uVar19 = 0x7211;
            kfree(piStack_a0);
            *(int *)(puVar20 + 0xad8) = *(int *)(puVar20 + 0xad8) + 1;
            goto LAB_c0611742;
          }
          _DAT_c084bd38 = _DAT_c084bd38 + 1;
          _DAT_c084bd58 = _DAT_c084bd58 + 1;
          *(int *)(iVar3 + -0x3f7b4d78) = _DAT_c084bd58;
          *piStack_a0 = _DAT_c084bd58;
          if ((extraout_r2 == uStack_ac) || (puVar14 = param_2, (int)(uStack_44 << 0x1f) < 0)) {
            puVar14 = (undefined1 *)0x0;
          }
          piStack_a0[4] = (int)puVar14;
          piStack_a0[0xf] = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x304) + 0x14);
          piStack_a0[6] = iStack_a4;
          piStack_a0[0xc] = uStack_44;
          piStack_a0[7] = (int)piStack_88;
          puStack_80 = puStack_38;
          piStack_a0[0xb] = iStack_48;
          puStack_7c = puStack_34;
          piStack_a0[0xd] =
               *(int *)(*(int *)(((uint)&puStack_e0 & 0xffffe000) + 0xc) + 0x1c) + -0x78;
          piVar4 = (int *)0x0;
          if (extraout_r2 != uStack_ac) {
            piVar4 = (int *)(uStack_44 & 1);
          }
          puVar14 = *(undefined1 **)(iStack_a4 + 0x54);
          if (*(int **)(iStack_a4 + 0x1c) == (int *)0x0) {
            piStack_90 = *(int **)(iStack_a4 + 0x1c);
            printk(&DAT_c078293c,*(undefined4 *)(iStack_a4 + 0x18));
            piStack_a0[10] = (int)piStack_90;
            goto LAB_c061213a;
          }
          puStack_84 = (undefined1 *)
                       (((uint)(puStack_38 + 3) & 0xfffffffc) +
                       ((uint)(puStack_34 + 3) & 0xfffffffc));
          puVar9 = puStack_38;
          if (puStack_38 < puStack_34) {
            puVar9 = puStack_34;
          }
          if (puStack_84 < puVar9) {
            printk(&DAT_c0782964,*(undefined4 *)(iStack_a4 + 0x18),puStack_38,puStack_34);
            if (_DAT_c084bd64 != (undefined4 *)0x0) {
              _DAT_c084bd64 = (undefined4 *)0x2;
            }
LAB_c0612136:
            piStack_a0[10] = 0;
LAB_c061213a:
            kfree(puStack_74);
            *(int *)(puVar20 + 0xadc) = *(int *)(puVar20 + 0xadc) + 1;
            goto LAB_c061214a;
          }
          if (piVar4 != (int *)0x0) {
            if (puStack_84 + 0x28 <= *(undefined1 **)(iStack_a4 + 0x5c)) {
              if (puVar14 != (undefined1 *)0x0) goto LAB_c0611a70;
              goto LAB_c0612b0a;
            }
            goto LAB_c0612136;
          }
          if (puVar14 == (undefined1 *)0x0) {
LAB_c0612b0a:
            printk(&DAT_c07829e8,*(undefined4 *)(iStack_a4 + 0x18),puStack_84);
            goto LAB_c0612136;
          }
LAB_c0611a70:
          puStack_78 = (undefined1 *)0x0;
          puVar9 = puStack_78;
          do {
            while( true ) {
              puVar22 = puVar14;
              piStack_70 = piVar4;
              if (-1 < (int)((uint)(byte)puVar22[0xc] << 0x1f)) goto LAB_c0611b8a;
              uVar11 = *(uint *)(puVar22 + -8);
              if (iStack_a4 + 0x4cU == uVar11) {
                uVar11 = *(int *)(iStack_a4 + 0x44) + *(int *)(iStack_a4 + 100);
              }
              puVar14 = puVar22 + 0x20;
              puVar16 = (undefined1 *)(uVar11 - (int)puVar14);
              if (puVar16 <= puStack_84) break;
              puVar14 = *(undefined1 **)(puVar22 + 8);
              puVar9 = puVar22;
              if (*(undefined1 **)(puVar22 + 8) == (undefined1 *)0x0) goto LAB_c0611ab2;
            }
            if (puStack_84 == puVar16) {
              piStack_70 = (int *)(puVar22 + -8);
              puVar9 = puVar14 + (int)puVar16;
              uVar11 = (uint)puVar9 & 0xfffff000;
              puStack_64 = puVar14;
              puStack_60 = puVar16;
              goto LAB_c0611b02;
            }
            puVar10 = (undefined4 *)(puVar22 + 4);
            puVar14 = (undefined1 *)*puVar10;
            puVar22 = puVar9;
          } while ((undefined1 *)*puVar10 != (undefined1 *)0x0);
LAB_c0611ab2:
          puStack_78 = puVar22;
          if (puVar22 == (undefined1 *)0x0) goto LAB_c0612b0a;
          uVar11 = *(uint *)(puVar22 + -8);
          piStack_70 = (int *)(puVar22 + -8);
          if (iStack_a4 + 0x4cU == uVar11) {
            uVar11 = *(int *)(iStack_a4 + 0x44) + *(int *)(iStack_a4 + 100);
            puStack_60 = (undefined1 *)(uVar11 - (int)(puVar22 + 0x20));
          }
          else {
            puStack_60 = (undefined1 *)(uVar11 - (int)(puVar22 + 0x20));
          }
          puStack_64 = puVar22 + 0x20;
          uVar11 = uVar11 & 0xfffff000;
          if (puStack_84 + 0x2c < puStack_60) {
            puVar9 = puStack_64 + (int)(puStack_84 + 0x28);
            puStack_60 = puStack_84 + 0x28;
          }
          else {
            puVar9 = puStack_64 + (int)puStack_84;
            puStack_60 = puStack_84;
          }
LAB_c0611b02:
          if (((uint)(puVar9 + 0xfff) & 0xfffff000) <= uVar11) {
            uVar11 = (uint)(puVar9 + 0xfff) & 0xfffff000;
          }
          puStack_e0 = (undefined1 *)0x0;
          puVar14 = (undefined1 *)
                    binder_update_page_range
                              (iStack_a4,1,(uint)(puStack_64 + 0xfff) & 0xfffff000,uVar11);
          iVar3 = iStack_a4;
          if (puVar14 != (undefined1 *)0x0) {
            piStack_a0[10] = 0;
            goto LAB_c061213a;
          }
          puStack_78 = puVar14;
          rb_erase(puVar22,iStack_a4 + 0x54);
          piVar6 = (int *)(iVar3 + 0x58);
          *(byte *)(piStack_70 + 5) = *(byte *)(piStack_70 + 5) & 0xfe | (byte)puStack_78 & 1;
          if ((int)puStack_78 << 0x1f < 0) goto LAB_c0611b8a;
          piVar17 = *(int **)(iVar3 + 0x58);
          if (piVar17 != (int *)0x0) {
            while( true ) {
              if ((int)((uint)*(byte *)(piVar17 + 3) << 0x1f) < 0) goto LAB_c0611b8a;
              if (piStack_70 < piVar17 + -2) {
                piVar6 = piVar17 + 2;
              }
              else {
                if (piStack_70 <= piVar17 + -2) goto LAB_c0611b8a;
                piVar6 = piVar17 + 1;
              }
              if ((int *)*piVar6 == (int *)0x0) break;
              piVar17 = (int *)*piVar6;
            }
            piStack_90 = piVar17;
          }
          piStack_70[3] = 0;
          piStack_70[4] = 0;
          piStack_70[2] = (int)piStack_90;
          *piVar6 = (int)(piStack_70 + 2);
          rb_insert_color();
          if (puStack_84 != puStack_60) {
            iVar3 = *piStack_70;
            puVar14 = puStack_64 + (int)puStack_84;
            *(undefined1 **)(iVar3 + 4) = puVar14;
            *(int *)(puStack_64 + (int)puStack_84) = iVar3;
            *(int **)(puVar14 + 4) = piStack_70;
            *piStack_70 = (int)puVar14;
            puVar14[0x14] = puVar14[0x14] | 1;
            binder_insert_free_buffer(iStack_a4);
          }
          puVar14 = puStack_38;
          piStack_70[8] = (int)puStack_80;
          *(byte *)(piStack_70 + 5) = *(byte *)(piStack_70 + 5) & 0xfb | (byte)((int)piVar4 << 2);
          piStack_70[9] = (int)puStack_7c;
          if (piVar4 != (int *)0x0) {
            *(int *)(iStack_a4 + 0x5c) = (-0x28 - (int)puStack_84) + *(int *)(iStack_a4 + 0x5c);
          }
          piStack_a0[10] = (int)piStack_70;
          if (piStack_70 == (int *)0x0) goto LAB_c061213a;
          *(byte *)(piStack_70 + 5) = *(byte *)(piStack_70 + 5) & 0xfd;
          *(uint *)(piStack_a0[10] + 0x14) = *(uint *)(piStack_a0[10] + 0x14) & 7 | *piStack_a0 << 3
          ;
          *(int **)(piStack_a0[10] + 0x18) = piStack_a0;
          *(undefined4 **)(piStack_a0[10] + 0x1c) = puStack_8c;
          if (puStack_8c != (undefined4 *)0x0) {
            puStack_8c[0xb] = puStack_8c[0xb] + 1;
          }
          puStack_84 = (undefined1 *)((uint)(puStack_38 + 3) & 0xfffffffc);
          iVar3 = piStack_a0[10] + 0x28;
          puVar9 = *(undefined1 **)(((uint)&puStack_e0 & 0xffffe000) + 8);
          piStack_90 = (int *)(puStack_84 + iVar3);
          if (!CARRY4(uStack_30,(uint)puStack_38) && puStack_38 + uStack_30 <= puVar9) {
            puVar9 = (undefined1 *)0x0;
          }
          if (puVar9 == (undefined1 *)0x0) {
            puVar9 = (undefined1 *)arm_copy_from_user(iVar3,uStack_30,puStack_38);
          }
          else {
            puVar9 = puStack_38;
          }
          puVar22 = puStack_34;
          if (puVar9 != (undefined1 *)0x0) {
            __memzero(puVar14 + (iVar3 - (int)puVar9));
            printk(&DAT_c0782a98,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10));
LAB_c06125e6:
            if (*(int *)(puVar20 + 0xaec) == 0) {
LAB_c061260e:
              iVar3 = piStack_a0[10];
            }
            else {
              *(undefined4 *)(puVar20 + 0xaec) = 2;
              iVar3 = piStack_a0[10];
            }
LAB_c0612514:
            iVar7 = iStack_a4;
            binder_transaction_buffer_release(iStack_a4,iVar3,piStack_90);
            *(undefined4 *)(piStack_a0[10] + 0x18) = 0;
            binder_free_buf(iVar7,piStack_a0[10]);
            goto LAB_c061213a;
          }
          puVar14 = *(undefined1 **)(((uint)&puStack_e0 & 0xffffe000) + 8);
          if (!CARRY4(uStack_2c,(uint)puStack_34) && puStack_34 + uStack_2c <= puVar14) {
            puVar14 = (undefined1 *)0x0;
          }
          if (puVar14 == (undefined1 *)0x0) {
            puVar14 = (undefined1 *)arm_copy_from_user(piStack_90,uStack_2c,puStack_34);
          }
          else {
            puVar14 = puStack_34;
          }
          iVar7 = iStack_a4;
          if (puVar14 != (undefined1 *)0x0) {
            __memzero((undefined1 *)(((int)puVar22 - (int)puVar14) + (int)piStack_90));
            printk(&DAT_c0782ad0,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10));
            goto LAB_c06125e6;
          }
          if (((uint)puStack_34 & 3) != 0) {
            puStack_e0 = puStack_34;
            puStack_dc = puVar14;
            printk(&DAT_c0782b0c,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10));
            goto LAB_c06125e6;
          }
          piStack_70 = (int *)((int)piStack_90 + (int)puStack_34);
          uVar11 = extraout_r2;
          if (piStack_90 < piStack_70) {
            iVar12 = piStack_a0[10];
            puVar22 = *(undefined1 **)(puStack_84 + iVar3);
            puVar9 = (undefined1 *)(*(uint *)(iVar12 + 0x20) - 0x10);
            puVar14 = (undefined1 *)0x0;
            if (0xf < *(uint *)(iVar12 + 0x20) && puVar22 <= puVar9) {
              puStack_7c = &DAT_c084b278;
              puStack_78 = (undefined1 *)0x77682a85;
              puStack_60 = (undefined1 *)0x66642a85;
              piVar4 = piStack_90;
              puStack_84 = param_2;
              puStack_80 = puVar21;
              uStack_5c = extraout_r2;
              do {
                puVar20 = puStack_7c;
                puVar21 = puStack_80;
                param_2 = puStack_84;
                if (((uint)puVar22 & 3) != 0) break;
                puVar10 = (undefined4 *)(puVar22 + iVar12 + 0x28);
                puVar14 = *(undefined1 **)(puVar22 + iVar12 + 0x28);
                if (puVar14 == puStack_9c) {
LAB_c0612562:
                  iVar3 = binder_get_ref(param_1,puVar10[2],puVar14 == puStack_9c);
                  puVar20 = puStack_7c;
                  puVar21 = puStack_80;
                  param_2 = puStack_84;
                  if (iVar3 == 0) {
                    piStack_90 = piVar4;
                    printk(&DAT_c0782c28,*(undefined4 *)(param_1 + 0x18),
                           *(undefined4 *)(puStack_84 + 0x10),puVar10[2]);
                    goto LAB_c06125e6;
                  }
                  if (*(int *)(*(int *)(iVar3 + 0x28) + 0x1c) == iVar7) {
                    if ((undefined1 *)*puVar10 == puStack_9c) {
                      *puVar10 = puStack_98;
                      puVar10[2] = *(undefined4 *)(*(int *)(iVar3 + 0x28) + 0x30);
                      puVar10[3] = *(undefined4 *)(*(int *)(iVar3 + 0x28) + 0x34);
                      *(int *)(*(int *)(iVar3 + 0x28) + 0x2c) =
                           *(int *)(*(int *)(iVar3 + 0x28) + 0x2c) + 1;
                    }
                    else {
                      *puVar10 = puStack_94;
                      puVar10[2] = *(undefined4 *)(*(int *)(iVar3 + 0x28) + 0x30);
                      puVar10[3] = *(undefined4 *)(*(int *)(iVar3 + 0x28) + 0x34);
                      puVar10 = *(undefined4 **)(iVar3 + 0x28);
                      puVar10[10] = puVar10[10] + 1;
                      if ((-1 < (int)((uint)*(byte *)(puVar10 + 0xe) << 0x1d)) &&
                         (puVar10 + 1 == (int *)puVar10[1])) {
                        printk(&DAT_c0782324,*puVar10);
                      }
                    }
                  }
                  else {
                    iVar3 = binder_get_ref_for_node(iVar7);
                    if (iVar3 == 0) {
LAB_c061295e:
                      iVar3 = piStack_a0[10];
                      puVar20 = puStack_7c;
                      puVar21 = puStack_80;
                      param_2 = puStack_84;
                      piStack_90 = piVar4;
                      goto LAB_c0612514;
                    }
                    puVar10[2] = 0;
                    uVar19 = *(undefined4 *)(iVar3 + 0x2c);
                    puVar10[3] = 0;
                    puVar10[2] = uVar19;
                    binder_inc_ref(iVar3,(undefined1 *)*puVar10 == puStack_9c);
                  }
                }
                else {
                  if (puStack_9c <= puVar14) {
                    if (puVar14 == puStack_94) goto LAB_c0612538;
                    if (puVar14 != puStack_78) goto code_r0xc06129c8;
                    goto LAB_c0612562;
                  }
                  if (puVar14 == puStack_60) {
                    if (uStack_5c == uStack_ac) {
                      if (-1 < (int)(puStack_a8[0xc] << 0x1b)) {
                        piStack_90 = piVar4;
                        printk(&DAT_c0782cdc,*(undefined4 *)(param_1 + 0x18),
                               *(undefined4 *)(puStack_84 + 0x10),puVar10[2]);
                        iVar3 = piStack_a0[10];
                        goto LAB_c0612508;
                      }
                    }
                    else if (-1 < (int)((uint)*(byte *)(puStack_8c + 0xe) << 0x1a)) {
                      piStack_90 = piVar4;
                      printk(&DAT_c0782d24,*(undefined4 *)(param_1 + 0x18),
                             *(undefined4 *)(puStack_84 + 0x10),puVar10[2]);
                      iVar3 = piStack_a0[10];
                      goto LAB_c0612508;
                    }
                    puStack_64 = (undefined1 *)fget(puVar10[2]);
                    puVar20 = puStack_7c;
                    puVar21 = puStack_80;
                    param_2 = puStack_84;
                    if (puStack_64 == (undefined1 *)0x0) {
                      piStack_90 = piVar4;
                      printk(&DAT_c0782d70,*(undefined4 *)(param_1 + 0x18),
                             *(undefined4 *)(puStack_84 + 0x10),puVar10[2]);
                      goto LAB_c06125e6;
                    }
                    iVar3 = iVar7 + 0x2c;
                    mutex_lock(iVar3);
                    if ((*(int *)(iVar7 + 0x28) == 0) ||
                       (iVar12 = __lock_task_sighand(*(undefined4 *)(iVar7 + 0x24),auStack_54),
                       iVar12 == 0)) {
                      puVar20 = puStack_7c;
                      puVar21 = puStack_80;
                      param_2 = puStack_84;
                      piStack_90 = piVar4;
                      mutex_unlock(iVar3);
                    }
                    else {
                      iVar12 = __alloc_fd(*(undefined4 *)(iVar7 + 0x28),0,
                                          *(undefined4 *)
                                           (*(int *)(*(int *)(iVar7 + 0x24) + 0x338) + 0x218),
                                          0x80000);
                      mutex_unlock(iVar3);
                      if (-1 < iVar12) {
                        mutex_lock(iVar3);
                        if (*(int *)(iVar7 + 0x28) != 0) {
                          __fd_install(*(int *)(iVar7 + 0x28),iVar12,puStack_64);
                        }
                        mutex_unlock(iVar3);
                        puVar10[2] = iVar12;
                        goto LAB_c06124b4;
                      }
                      puVar20 = puStack_7c;
                      puVar21 = puStack_80;
                      param_2 = puStack_84;
                      piStack_90 = piVar4;
                    }
                    fput(puStack_64);
                    goto LAB_c061260e;
                  }
                  if (puVar14 != puStack_98) {
code_r0xc06129c8:
                    piStack_90 = piVar4;
                    printk(&DAT_c0782dc8,*(undefined4 *)(param_1 + 0x18),
                           *(undefined4 *)(puStack_84 + 0x10),puVar14);
                    iVar3 = piStack_a0[10];
                    goto LAB_c0612508;
                  }
LAB_c0612538:
                  iVar3 = *(int *)(param_1 + 0xc);
                  uVar11 = puVar10[2];
                  while (iVar3 != 0) {
                    if (uVar11 < *(uint *)(iVar3 + 0x20)) {
                      iVar3 = *(int *)(iVar3 + 8);
                    }
                    else {
                      if (uVar11 == *(uint *)(iVar3 + 0x20)) {
                        puVar18 = (undefined4 *)(iVar3 + -0x10);
                        if (puVar18 != (undefined4 *)0x0) goto LAB_c0612640;
                        break;
                      }
                      iVar3 = *(int *)(iVar3 + 4);
                    }
                  }
                  puVar18 = (undefined4 *)binder_new_node(param_1,uVar11,puVar10[3]);
                  if (puVar18 == (undefined4 *)0x0) goto LAB_c061295e;
                  *(ushort *)(puVar18 + 0xe) =
                       *(ushort *)(puVar18 + 0xe) & 0xc03f | (ushort)((puVar10[1] & 0xff) << 6);
                  *(byte *)(puVar18 + 0xe) =
                       *(byte *)(puVar18 + 0xe) & 0xdf | (byte)(((puVar10[1] & 0x1ff) >> 8) << 5);
LAB_c0612640:
                  puVar20 = puStack_7c;
                  puVar21 = puStack_80;
                  param_2 = puStack_84;
                  if ((undefined1 *)puVar10[3] != (undefined1 *)puVar18[0xd]) {
                    uStack_c4 = 0;
                    uStack_cc = 0;
                    puStack_d8 = (undefined1 *)*puVar18;
                    puStack_e0 = (undefined1 *)puVar10[2];
                    puStack_dc = (undefined1 *)0x0;
                    puStack_d0 = (undefined1 *)puVar10[3];
                    puStack_c8 = (undefined1 *)puVar18[0xd];
                    piStack_90 = piVar4;
                    printk(&DAT_c0782ba0,*(undefined4 *)(param_1 + 0x18),
                           *(undefined4 *)(puStack_84 + 0x10));
                    goto LAB_c06125e6;
                  }
                  iVar3 = binder_get_ref_for_node(iVar7,puVar18);
                  if (iVar3 == 0) goto LAB_c061295e;
                  puVar20 = (undefined1 *)*puVar10;
                  puVar10[2] = 0;
                  puVar21 = puStack_78;
                  if (puVar20 == puStack_98) {
                    puVar21 = puStack_9c;
                  }
                  *puVar10 = puVar21;
                  uVar19 = *(undefined4 *)(iVar3 + 0x2c);
                  puVar10[3] = 0;
                  puVar10[2] = uVar19;
                  binder_inc_ref(iVar3,puVar20 == puStack_98,puStack_84 + 0x1c);
                }
LAB_c06124b4:
                piVar4 = piVar4 + 1;
                if (piStack_70 <= piVar4) {
                  puVar21 = puStack_80;
                  uVar11 = uStack_5c;
                  param_2 = puStack_84;
                  goto LAB_c0612840;
                }
                puVar14 = puVar22 + 0x10;
                puVar22 = (undefined1 *)*piVar4;
                iVar12 = piStack_a0[10];
                puVar9 = (undefined1 *)(*(uint *)(iVar12 + 0x20) - 0x10);
              } while (0xf < *(uint *)(iVar12 + 0x20) && (puVar22 <= puVar9 && puVar14 <= puVar22));
              puVar20 = puStack_7c;
              puVar21 = puStack_80;
              param_2 = puStack_84;
              piStack_90 = piVar4;
            }
            uStack_cc = 0;
            uStack_d4 = 0;
            puStack_dc = (undefined1 *)0x0;
            puStack_e0 = puVar22;
            puStack_d8 = puVar14;
            puStack_d0 = puVar9;
            printk(&DAT_c0782b50,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x10));
            iVar3 = piStack_a0[10];
LAB_c0612508:
            if (*(int *)(puVar20 + 0xaec) != 0) {
              *(undefined4 *)(puVar20 + 0xaec) = 2;
            }
            goto LAB_c0612514;
          }
LAB_c0612840:
          if (uVar11 == uStack_ac) {
            if ((int)((uint)*(byte *)(piStack_a0[10] + 0x14) << 0x1d) < 0) goto LAB_c0611b8a;
            binder_pop_transaction(piStack_88,puStack_a8);
          }
          else if (piStack_a0[0xc] << 0x1f < 0) {
            if ((puStack_8c == (undefined4 *)0x0) ||
               (-1 < (int)((uint)*(byte *)(piStack_a0[10] + 0x14) << 0x1d))) goto LAB_c0611b8a;
            if ((int)((uint)*(byte *)(puStack_8c + 0xe) << 0x1b) < 0) {
              piStack_68 = puStack_8c + 0xf;
              piStack_6c = (int *)0x0;
            }
            else {
              *(byte *)(puStack_8c + 0xe) = *(byte *)(puStack_8c + 0xe) | 0x10;
            }
          }
          else {
            if ((int)((uint)*(byte *)(piStack_a0[10] + 0x14) << 0x1d) < 0) goto LAB_c0611b8a;
            iVar3 = *(int *)(param_2 + 0x18);
            bVar2 = *(byte *)(piStack_a0 + 9);
            *(int **)(param_2 + 0x18) = piStack_a0;
            piStack_a0[5] = iVar3;
            *(byte *)(piStack_a0 + 9) = bVar2 | 1;
          }
          piStack_a0[3] = 1;
          piVar4 = (int *)piStack_68[1];
          piStack_68[1] = (int)(piStack_a0 + 1);
          piStack_a0[1] = (int)piStack_68;
          piStack_a0[2] = (int)piVar4;
          *piVar4 = (int)(piStack_a0 + 1);
          puVar10 = *(undefined4 **)(param_2 + 0x20);
          puStack_74[2] = 2;
          *puStack_74 = param_2 + 0x1c;
          puStack_74[1] = puVar10;
          *(undefined4 **)(param_2 + 0x20) = puStack_74;
          *puVar10 = puStack_74;
          if (piStack_6c != (int *)0x0) {
            if ((uVar11 == uStack_ac) || (-1 < piStack_a0[0xc] << 0x1f)) {
              __wake_up_sync(piStack_6c,1);
            }
            else {
              __wake_up(piStack_6c,1,1,0);
            }
          }
        }
        puVar20 = puVar21 + 0x2c;
      }
LAB_c06112fc:
      *param_5 = (int)puVar20 - iStack_b4;
      puVar21 = puVar20;
    } while (puVar20 < puStack_b8);
  }
  return 0;
}
