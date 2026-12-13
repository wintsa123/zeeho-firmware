// 功能：功能未能确认；可见对 CARRY4、__kmalloc 的调用。
// 名称：sys_semtimedop
// 地址：0xc04fd80c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ******* sys_semtimedop(int ******param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  int *******pppppppiVar7;
  int *******pppppppiVar8;
  int *******pppppppiVar9;
  ushort *puVar10;
  ushort *puVar11;
  undefined4 uVar12;
  uint uVar13;
  int *******pppppppiVar14;
  int ******ppppppiVar15;
  int *****pppppiVar16;
  int ******ppppppiVar17;
  int *******pppppppiVar18;
  int iVar19;
  int ******ppppppiVar20;
  int *******apppppppiStack_200 [2];
  uint uStack_1f8;
  ushort *puStack_1f4;
  int *******pppppppiStack_1f0;
  int *******pppppppiStack_1ec;
  int iStack_1e8;
  int *******pppppppiStack_1e4;
  int *******pppppppiStack_1e0;
  int *******pppppppiStack_1dc;
  int *******apppppppiStack_1d8 [3];
  int ******ppppppiStack_1cc;
  int *******pppppppiStack_1c8;
  int *******pppppppiStack_1c4;
  undefined4 uStack_1c0;
  int *******pppppppiStack_1bc;
  ushort *puStack_1b8;
  uint uStack_1b0;
  int *******pppppppiStack_1ac;
  ushort auStack_1a8 [194];

  uVar4 = (uint)param_1 >> 0x1f;
  if (param_3 == 0) {
    uVar4 = 1;
  }
  iVar19 = *(int *)(*(int *)(*(int *)(((uint)apppppppiStack_200 & 0xffffe000) + 0xc) + 0x334) + 8);
  if (uVar4 != 0) {
    return (int *******)&DAT_ffffffea;
  }
  if (*(uint *)(iVar19 + 0x9c) < param_3) {
    return (int *******)0xfffffff9;
  }
  if (param_3 < 0x41) {
    uVar4 = *(uint *)(((uint)apppppppiStack_200 & 0xffffe000) + 8);
    uStack_1f8 = param_3 * 6;
    if (!CARRY4(param_2,uStack_1f8) && param_2 + uStack_1f8 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      puVar6 = auStack_1a8;
      goto LAB_c04fd86e;
    }
    puVar6 = auStack_1a8;
    puStack_1f4 = puVar6;
  }
  else {
    uVar4 = param_3 * 6;
    puVar6 = (ushort *)__kmalloc(uVar4,0x24000c0);
    if (puVar6 == (ushort *)0x0) {
      return (int *******)&DAT_fffffff4;
    }
    uVar13 = *(uint *)(((uint)apppppppiStack_200 & 0xffffe000) + 8);
    if (!CARRY4(param_2,uVar4) && param_2 + uVar4 <= uVar13) {
      uVar13 = 0;
    }
    if (uVar13 == 0) {
LAB_c04fd86e:
      puStack_1f4 = auStack_1a8;
      uStack_1f8 = arm_copy_from_user(puVar6,param_2,param_3 * 6);
    }
    else {
      puStack_1f4 = auStack_1a8;
      uStack_1f8 = uVar4;
    }
    if (uStack_1f8 == 0) {
      if (param_4 != 0) {
        pppppppiVar7 = (int *******)apppppppiStack_1d8;
        uVar4 = *(uint *)(((uint)apppppppiStack_200 & 0xffffe000) + 8);
        if (param_4 < 0xfffffff8 && param_4 + 8 <= uVar4) {
          uVar4 = 0;
        }
        if (uVar4 == 0) {
          iVar5 = arm_copy_from_user(pppppppiVar7,param_4,8);
          if (iVar5 == 0) {
            if (((int)apppppppiStack_1d8[0] < 0) ||
               ((int *******)0x3b9ac9ff < apppppppiStack_1d8[1])) {
              pppppppiVar7 = (int *******)&DAT_ffffffea;
              goto LAB_c04fd8d6;
            }
            ppppppiStack_1cc = (int ******)((int)apppppppiStack_1d8[0] >> 0x1f);
            pppppppiStack_1c8 = apppppppiStack_1d8[1];
            apppppppiStack_1d8[2] = apppppppiStack_1d8[0];
            iStack_1e8 = timespec64_to_jiffies(apppppppiStack_1d8 + 2);
            goto LAB_c04fd936;
          }
          pppppppiVar7 = (int *******)((int)pppppppiVar7 + (8 - iVar5));
        }
        else {
          iVar5 = 8;
        }
        __memzero(pppppppiVar7,iVar5);
        pppppppiVar7 = (int *******)0xfffffff2;
        goto LAB_c04fd8d6;
      }
      iStack_1e8 = 0;
LAB_c04fd936:
      pppppppiVar18 = (int *******)apppppppiStack_1d8;
      apppppppiStack_1d8[0] = pppppppiVar18;
      apppppppiStack_1d8[1] = pppppppiVar18;
      if (puVar6 < puVar6 + param_3 * 3) {
        pppppppiStack_1f0 = (int *******)0x0;
        bVar3 = false;
        uVar4 = 0;
        puVar10 = puVar6;
        do {
          puVar11 = puVar10 + 3;
          if (uVar4 < *puVar10) {
            uVar4 = (uint)*puVar10;
          }
          if ((puVar10[2] & 0x1000) != 0) {
            bVar3 = true;
          }
          if (puVar10[1] != 0) {
            pppppppiStack_1f0 = (int *******)0x1;
          }
          puVar10 = puVar11;
        } while (puVar11 < puVar6 + param_3 * 3);
        pppppppiVar7 = pppppppiStack_1f0;
        if (!bVar3) goto LAB_c04fd976;
        pppppppiVar7 = *(int ********)
                        (*(int *)(((uint)apppppppiStack_200 & 0xffffe000) + 0xc) + 800);
        if (pppppppiVar7 == (int *******)0x0) {
          pppppppiVar7 = (int *******)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
          if (pppppppiVar7 == (int *******)0x0) {
            pppppppiVar7 = (int *******)&DAT_fffffff4;
            goto LAB_c04fd8d6;
          }
          pppppppiVar8 = pppppppiVar7 + 1;
          *pppppppiVar7 = (int ******)0x1;
          pppppppiVar7[1] = (int ******)pppppppiVar8;
          pppppppiVar7[2] = (int ******)pppppppiVar8;
          *(int ********)(*(int *)(((uint)apppppppiStack_200 & 0xffffe000) + 0xc) + 800) =
               pppppppiVar7;
        }
        else {
          pppppppiVar8 = pppppppiVar7 + 1;
        }
        pppppppiStack_1e4 = pppppppiStack_1f0;
        pppppppiStack_1f0 = pppppppiVar7;
        pppppppiStack_1ec = (int *******)lookup_undo(pppppppiVar7,param_1);
        pppppppiVar7 = pppppppiStack_1e4;
        if (pppppppiStack_1ec == (int *******)0x0) {
          pppppppiStack_1e4 = pppppppiStack_1f0;
          pppppppiStack_1ec = pppppppiVar7;
          pppppppiVar7 = (int *******)ipc_obtain_object_check(iVar19 + 4,param_1);
          pppppppiStack_1f0 = pppppppiVar7;
          if ((int *******)0xfffff000 < pppppppiVar7) goto LAB_c04fd8d6;
          pppppppiStack_1e0 = (int *******)pppppppiVar7[0x12];
          iVar5 = ipc_rcu_getref();
          if (iVar5 == 0) {
            pppppppiVar7 = (int *******)0xffffffd5;
            goto LAB_c04fd8d6;
          }
          pppppppiStack_1dc = pppppppiStack_1e4;
          pppppppiStack_1e4 = pppppppiStack_1ec;
          pppppppiStack_1ec =
               (int *******)__kmalloc((int)((int)pppppppiStack_1e0 + 0x12) * 2,0x24080c0);
          if (pppppppiStack_1ec == (int *******)0x0) {
            pppppppiVar7 = (int *******)&DAT_fffffff4;
            ipc_rcu_putref(pppppppiStack_1f0,0xc04fc921);
            goto LAB_c04fd8d6;
          }
          pppppppiStack_1e0 = pppppppiStack_1dc;
          if (*(char *)(pppppppiStack_1f0 + 0x14) == '\0') {
            complexmode_enter_part_0();
          }
          ipc_rcu_putref(pppppppiStack_1f0,0xc04fc921);
          pppppppiVar7 = pppppppiStack_1e0;
          if (*(char *)pppppppiStack_1f0 != '\0') {
            iVar19 = unmerge_queues(pppppppiStack_1f0);
            if (*(int *)(iVar19 + 0x4c) == 0) {
              *(undefined1 *)(iVar19 + 0x50) = 0;
            }
            pppppppiVar7 = (int *******)0xffffffd5;
            kfree(pppppppiStack_1ec);
            goto LAB_c04fd8d6;
          }
          pppppppiStack_1e0 = pppppppiStack_1e4;
          pppppppiStack_1e4 = pppppppiVar7;
          pppppppiVar9 = (int *******)lookup_undo(pppppppiVar7,param_1);
          pppppppiVar7 = pppppppiStack_1ec;
          if (pppppppiVar9 == (int *******)0x0) {
            pppppppiStack_1ec[4] = (int ******)pppppppiStack_1e4;
            pppppppiStack_1ec[7] = param_1;
            pppppppiStack_1ec[8] = (int ******)(pppppppiStack_1ec + 9);
            ppppppiVar20 = pppppppiStack_1e4[1];
            pppppppiStack_1ec[1] = (int ******)pppppppiVar8;
            *pppppppiStack_1ec = ppppppiVar20;
            pppppppiStack_1e4[1] = (int ******)pppppppiStack_1ec;
            ppppppiVar20[1] = (int *****)pppppppiStack_1ec;
            ppppppiVar20 = pppppppiStack_1f0[0x10];
            ppppppiVar20[1] = (int *****)(pppppppiStack_1ec + 5);
            pppppppiStack_1ec[5] = ppppppiVar20;
            pppppppiStack_1ec[6] = (int ******)(pppppppiStack_1f0 + 0x10);
            pppppppiStack_1f0[0x10] = (int ******)(pppppppiStack_1ec + 5);
            pppppppiStack_1e4 = pppppppiStack_1e0;
          }
          else {
            pppppppiStack_1e4 = pppppppiStack_1e0;
            pppppppiStack_1ec = pppppppiVar9;
            kfree(pppppppiVar7);
          }
          iVar5 = unmerge_queues(pppppppiStack_1f0);
          if (*(int *)(iVar5 + 0x4c) == 0) {
            *(undefined1 *)(iVar5 + 0x50) = 0;
          }
        }
        pppppppiVar7 = pppppppiStack_1ec;
        if ((int *******)0xfffff000 < pppppppiStack_1ec) goto LAB_c04fd8d6;
      }
      else {
        uVar4 = 0;
        pppppppiVar7 = (int *******)0x0;
LAB_c04fd976:
        pppppppiStack_1e4 = pppppppiVar7;
        pppppppiStack_1ec = (int *******)0x0;
      }
      pppppppiStack_1f0 = pppppppiStack_1e4;
      pppppppiStack_1e4 = (int *******)(iVar19 + 4);
      pppppppiVar7 = (int *******)ipc_obtain_object_check((int *******)(iVar19 + 4),param_1);
      if ((int *******)0xfffff000 < pppppppiVar7) {
        goto LAB_c04fd8d6;
      }
      if ((int)uVar4 < (int)pppppppiVar7[0x12]) {
        if (pppppppiStack_1f0 == (int *******)0x0) {
          uVar12 = 0x124;
        }
        else {
          uVar12 = 0x92;
        }
        iVar19 = ipcperms(iVar19,pppppppiVar7,uVar12);
        if (iVar19 == 0) {
          if (param_3 == 1) {
            if (((*(char *)(pppppppiVar7 + 0x14) != '\0') ||
                (*(char *)(pppppppiVar7 + 0x14) != '\0')) && (pppppppiVar7[0x13] != (int ******)0x0)
               ) {
              if (*(char *)(pppppppiVar7 + 0x14) != '\0') goto LAB_c04fdbf8;
              goto LAB_c04fdee2;
            }
            uVar4 = (uint)*puVar6;
            if (*(char *)pppppppiVar7 != '\0') {
              pppppppiVar8 = (int *******)0xffffffd5;
              goto LAB_c04fdaaa;
            }
LAB_c04fd9e2:
            if ((pppppppiStack_1ec == (int *******)0x0) ||
               (pppppppiStack_1ec[7] != (int ******)0xffffffff)) {
              pppppppiStack_1c4 = pppppppiStack_1ec;
              puStack_1b8 = puVar6;
              uStack_1b0 = param_3;
              uStack_1c0 = __task_pid_nr_ns(*(undefined4 *)
                                             (((uint)apppppppiStack_200 & 0xffffe000) + 0xc),4,0);
              pppppppiStack_1ac = pppppppiStack_1f0;
              pppppppiVar8 = (int *******)perform_atomic_semop(pppppppiVar7,apppppppiStack_1d8 + 2);
              pppppppiVar9 = pppppppiStack_1e4;
              if (pppppppiVar8 == (int *******)0x0) {
                if (pppppppiStack_1f0 == (int *******)0x0) {
                  set_semotime(pppppppiVar7,puVar6);
                }
                else {
                  apppppppiStack_200[0] = pppppppiVar18;
                  do_smart_update(pppppppiVar7,puVar6,param_3,1);
                }
              }
              else if (0 < (int)pppppppiVar8) {
                if (param_3 == 1) {
                  uVar1 = *puVar6;
                  ppppppiVar20 = pppppppiVar7[0xb];
                  if (pppppppiStack_1f0 == (int *******)0x0) {
                    ppppppiStack_1cc = (int ******)ppppppiVar20[(uint)uVar1 * 7 + 5];
                    apppppppiStack_1d8[2] = (int *******)(ppppppiVar20 + (uint)uVar1 * 7 + 4);
                    ppppppiVar20[(uint)uVar1 * 7 + 5] = (int *****)(apppppppiStack_1d8 + 2);
                    *ppppppiStack_1cc = (int *****)(apppppppiStack_1d8 + 2);
                  }
                  else if (pppppppiVar7[0x13] == (int ******)0x0) {
                    ppppppiStack_1cc = (int ******)ppppppiVar20[(uint)uVar1 * 7 + 3];
                    apppppppiStack_1d8[2] = (int *******)(ppppppiVar20 + (uint)uVar1 * 7 + 2);
                    ppppppiVar20[(uint)uVar1 * 7 + 3] = (int *****)(apppppppiStack_1d8 + 2);
                    *ppppppiStack_1cc = (int *****)(apppppppiStack_1d8 + 2);
                  }
                  else {
                    ppppppiStack_1cc = pppppppiVar7[0xd];
                    apppppppiStack_1d8[2] = pppppppiVar7 + 0xc;
                    pppppppiVar7[0xd] = (int ******)(apppppppiStack_1d8 + 2);
                    *ppppppiStack_1cc = (int *****)(apppppppiStack_1d8 + 2);
                  }
                }
                else {
                  if ((pppppppiVar7[0x13] == (int ******)0x0) &&
                     (ppppppiVar20 = pppppppiVar7[0x12], 0 < (int)ppppppiVar20)) {
                    iVar19 = 0;
                    do {
                      ppppppiVar15 = pppppppiVar7[0xb];
                      iVar19 = iVar19 + 1;
                      iVar5 = (int)ppppppiVar15 + uStack_1f8 + 8;
                      if (iVar5 != *(int *)((int)ppppppiVar15 + uStack_1f8 + 8)) {
                        ppppppiVar20 = pppppppiVar7[0xc];
                        ppppppiVar17 = *(int *******)((int)ppppppiVar15 + uStack_1f8 + 8);
                        pppppiVar16 = *(int ******)((int)ppppppiVar15 + uStack_1f8 + 0xc);
                        ppppppiVar17[1] = (int *****)(pppppppiVar7 + 0xc);
                        pppppppiVar7[0xc] = ppppppiVar17;
                        *pppppiVar16 = (int ****)ppppppiVar20;
                        ppppppiVar20[1] = pppppiVar16;
                        *(int *)((int)ppppppiVar15 + uStack_1f8 + 8) = iVar5;
                        *(int *)((int)ppppppiVar15 + uStack_1f8 + 0xc) = iVar5;
                        ppppppiVar20 = pppppppiVar7[0x12];
                      }
                      uStack_1f8 = uStack_1f8 + 0x1c;
                    } while (iVar19 < (int)ppppppiVar20);
                  }
                  if (pppppppiStack_1f0 == (int *******)0x0) {
                    ppppppiStack_1cc = pppppppiVar7[0xf];
                    apppppppiStack_1d8[2] = pppppppiVar7 + 0xe;
                    pppppppiVar7[0xf] = (int ******)(apppppppiStack_1d8 + 2);
                    *ppppppiStack_1cc = (int *****)(apppppppiStack_1d8 + 2);
                  }
                  else {
                    ppppppiStack_1cc = pppppppiVar7[0xd];
                    apppppppiStack_1d8[2] = pppppppiVar7 + 0xc;
                    pppppppiVar7[0xd] = (int ******)(apppppppiStack_1d8 + 2);
                    *ppppppiStack_1cc = (int *****)(apppppppiStack_1d8 + 2);
                  }
                  pppppppiVar7[0x13] = (int ******)((int)pppppppiVar7[0x13] + 1);
                }
                uStack_1f8 = (uint)apppppppiStack_200 & 0xffffe000;
                pppppppiStack_1bc = (int *******)0xfffffffc;
                pppppppiVar14 = *(int ********)(uStack_1f8 + 0xc);
                iVar19 = iStack_1e8;
                pppppppiStack_1f0 = pppppppiVar18;
                pppppppiStack_1c8 = pppppppiVar14;
                do {
                  *pppppppiVar14 = (int ******)0x1;
                  if ((uVar4 == 0xffffffff) &&
                     (unmerge_queues(pppppppiVar7), pppppppiVar7[0x13] == (int ******)0x0)) {
                    *(char *)(pppppppiVar7 + 0x14) = '\0';
                  }
                  if (param_4 == 0) {
                    schedule();
                  }
                  else {
                    iVar19 = schedule_timeout(iVar19);
                  }
                  do {
                  } while (pppppppiStack_1bc == (int *******)0x1);
                  if (pppppppiStack_1bc != (int *******)0xfffffffc) {
LAB_c04fdcb6:
                    pppppppiVar7 = pppppppiStack_1bc;
                    goto LAB_c04fd8d6;
                  }
                  pppppppiVar7 = (int *******)ipc_obtain_object_idr(pppppppiVar9,param_1);
                  if ((int *******)0xfffff000 < pppppppiVar7) {
LAB_c04fdb78:
                    if (pppppppiStack_1bc == (int *******)0x1) goto LAB_c04fdb80;
                    goto LAB_c04fdcb6;
                  }
                  if (param_3 == 1) {
                    if (((*(char *)(pppppppiVar7 + 0x14) != '\0') ||
                        (*(char *)(pppppppiVar7 + 0x14) != '\0')) &&
                       (pppppppiVar7[0x13] != (int ******)0x0)) {
                      cVar2 = *(char *)(pppppppiVar7 + 0x14);
                      goto joined_r0xc04fde92;
                    }
                    uVar4 = (uint)*puVar6;
                    if (*(char *)pppppppiVar7 != '\0') {
                      pppppppiVar7 = (int *******)&DAT_ffffffea;
                      goto LAB_c04fdb78;
                    }
                  }
                  else {
                    cVar2 = *(char *)(pppppppiVar7 + 0x14);
joined_r0xc04fde92:
                    if (cVar2 == '\0') {
                      complexmode_enter_part_0(pppppppiVar7);
                    }
                    if (*(char *)pppppppiVar7 != '\0') {
                      unmerge_queues(pppppppiVar7);
                      if (pppppppiVar7[0x13] == (int ******)0x0) {
                        *(char *)(pppppppiVar7 + 0x14) = '\0';
                      }
                      uVar4 = 0xffffffff;
                      pppppppiVar7 = (int *******)&DAT_ffffffea;
                      goto LAB_c04fdb78;
                    }
                    uVar4 = 0xffffffff;
                  }
                  if (pppppppiStack_1bc == (int *******)0x1) {
LAB_c04fdb80:
                    do {
                    } while (pppppppiStack_1bc == (int *******)0x1);
                    if ((int *******)0xfffff000 < pppppppiVar7) goto LAB_c04fdcb6;
                  }
                  pppppppiVar8 = pppppppiStack_1bc;
                  pppppppiVar18 = pppppppiStack_1f0;
                  if (pppppppiStack_1bc != (int *******)0xfffffffc) goto LAB_c04fda3a;
                  if (param_4 != 0 && iVar19 == 0) {
                    pppppppiVar8 = (int *******)0xfffffff5;
                    break;
                  }
                  pppppppiVar14 = *(int ********)(uStack_1f8 + 0xc);
                } while (-1 < (int)*pppppppiVar14[1] << 0x1f);
                apppppppiStack_1d8[2][1] = ppppppiStack_1cc;
                *ppppppiStack_1cc = (int *****)apppppppiStack_1d8[2];
                apppppppiStack_1d8[2] = (int *******)&DAT_00000100;
                ppppppiStack_1cc = (int ******)&DAT_00000200;
                if (1 < (int)uStack_1b0) {
                  pppppppiVar7[0x13] = (int ******)((int)pppppppiVar7[0x13] + -1);
                }
              }
            }
            else {
              pppppppiVar8 = (int *******)0xffffffd5;
            }
LAB_c04fda3a:
            if (uVar4 != 0xffffffff) goto LAB_c04fdaaa;
          }
          else {
            if (*(char *)(pppppppiVar7 + 0x14) == '\0') {
LAB_c04fdee2:
              complexmode_enter_part_0(pppppppiVar7);
              if (*(char *)pppppppiVar7 == '\0') {
LAB_c04fdef4:
                uVar4 = 0xffffffff;
                goto LAB_c04fd9e2;
              }
            }
            else {
LAB_c04fdbf8:
              if (*(char *)pppppppiVar7 == '\0') goto LAB_c04fdef4;
            }
            pppppppiVar8 = (int *******)0xffffffd5;
          }
          unmerge_queues(pppppppiVar7);
          if (pppppppiVar7[0x13] == (int ******)0x0) {
            *(char *)(pppppppiVar7 + 0x14) = '\0';
          }
        }
        else {
          pppppppiVar8 = (int *******)0xfffffff3;
        }
      }
      else {
        pppppppiVar8 = (int *******)0xffffffe5;
      }
LAB_c04fdaaa:
      wake_up_sem_queue_do(pppppppiVar18);
      pppppppiVar7 = pppppppiVar8;
      goto LAB_c04fd8d6;
    }
  }
  pppppppiVar7 = (int *******)0xfffffff2;
  __memzero((param_3 * 6 - uStack_1f8) + (int)puVar6);
LAB_c04fd8d6:
  if (puVar6 != puStack_1f4) {
    kfree(puVar6);
  }
  return pppppppiVar7;
}
