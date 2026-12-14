// 功能：semctl 普通路径：按 cmd 分派 GETPID/GETVAL/GETALL/SETVAL/SETALL/GETNCNT/GETZCNT/GETUID/GETGID/SETUID/SETGID/SETPERM 等，获取集合、校验权限、读写用户数组，修改后调用 do_smart_update 唤醒等待者。
// 名称：semctl_main
// 地址：0xc04fd1c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

char * semctl_main(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  ushort *puVar9;
  char *pcVar10;
  int *piVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  ushort *puVar15;
  undefined4 *******apppppppuStack_248 [2];
  ushort *puStack_240;
  int iStack_23c;
  char *pcStack_238;
  ushort *puStack_234;
  undefined4 *******pppppppuStack_230;
  undefined4 *******pppppppuStack_22c;
  ushort auStack_228 [258];

  pppppppuStack_230 = &pppppppuStack_230;
  pppppppuStack_22c = &pppppppuStack_230;
  pcVar2 = (char *)ipc_obtain_object_check(param_1 + 4);
  if ((char *)0xfffff000 < pcVar2) {
    return pcVar2;
  }
  iVar14 = *(int *)(pcVar2 + 0x48);
  if (param_4 == 0x11) {
    iVar3 = ipcperms(param_1,pcVar2,0x92);
    if (iVar3 != 0) goto LAB_c04fd292;
    iVar3 = ipc_rcu_getref(pcVar2);
    if (iVar3 != 0) {
      if (iVar14 < 0x101) {
        uVar6 = iVar14 * 2;
        puVar5 = auStack_228;
        uVar8 = *(uint *)(((uint)apppppppuStack_248 & 0xffffe000) + 8);
        if (!CARRY4(param_5,uVar6) && param_5 + uVar6 <= uVar8) {
          uVar8 = 0;
        }
        if (uVar8 == 0) {
LAB_c04fd2f4:
          uVar6 = arm_copy_from_user(puVar5,param_5,iVar14 * 2);
        }
        puVar15 = auStack_228;
        if (uVar6 == 0) {
          if (0 < iVar14) {
            puVar7 = puVar5;
            do {
              puVar9 = puVar7 + 1;
              if ((short)*puVar7 < 0) {
                pcVar12 = (char *)0xffffffde;
                ipc_rcu_putref(pcVar2,0xc04fc921);
                goto LAB_c04fd2a2;
              }
              puVar7 = puVar9;
            } while (puVar5 + iVar14 != puVar9);
          }
          if (pcVar2[0x50] == '\0') {
            complexmode_enter_part_0(pcVar2);
          }
          ipc_rcu_putref(pcVar2,0xc04fc921);
          if (*pcVar2 == '\0') {
            pcVar12 = (char *)0x0;
            iVar3 = iVar14;
            if (0 < iVar14) {
              iVar3 = 0;
              puVar7 = puVar5;
              puStack_240 = puVar5;
              iStack_23c = iVar14;
              pcStack_238 = (char *)0x0;
              puStack_234 = puVar15;
              do {
                puVar15 = puVar7 + 1;
                *(uint *)(*(int *)(pcVar2 + 0x2c) + iVar3) = (uint)*puVar7;
                iVar13 = *(int *)(pcVar2 + 0x2c);
                uVar4 = __task_pid_nr_ns(*(undefined4 *)
                                          (((uint)apppppppuStack_248 & 0xffffe000) + 0xc),4,0);
                iVar13 = iVar13 + iVar3;
                iVar3 = iVar3 + 0x1c;
                *(undefined4 *)(iVar13 + 4) = uVar4;
                puVar7 = puVar15;
              } while (puVar5 + iVar14 != puVar15);
              pcVar12 = pcStack_238;
              puVar5 = puStack_240;
              iVar3 = iStack_23c;
              puVar15 = puStack_234;
            }
            for (pcVar10 = *(char **)(pcVar2 + 0x40); pcVar2 + 0x40 != pcVar10;
                pcVar10 = *(char **)pcVar10) {
              if (0 < iVar3) {
                iVar13 = 0;
                do {
                  *(undefined2 *)(*(int *)(pcVar10 + 0xc) + iVar13) = 0;
                  iVar13 = iVar13 + 2;
                } while (iVar14 * 2 != iVar13);
              }
            }
            uVar4 = get_seconds();
            *(undefined4 *)(pcVar2 + 0x28) = uVar4;
            apppppppuStack_248[0] = &pppppppuStack_230;
            do_smart_update(pcVar2,0,0);
          }
          else {
            pcVar12 = (char *)0xffffffd5;
          }
          goto LAB_c04fd38a;
        }
        puVar7 = (ushort *)((int)puVar5 + (iVar14 * 2 - uVar6));
      }
      else {
        uVar6 = iVar14 * 2;
        puVar7 = (ushort *)ipc_alloc(uVar6);
        if (puVar7 == (ushort *)0x0) {
LAB_c04fd5ea:
          ipc_rcu_putref(pcVar2,0xc04fc921);
          return &DAT_fffffff4;
        }
        uVar8 = *(uint *)(((uint)apppppppuStack_248 & 0xffffe000) + 8);
        if (!CARRY4(param_5,uVar6) && param_5 + uVar6 <= uVar8) {
          uVar8 = 0;
        }
        puVar5 = puVar7;
        if (uVar8 == 0) goto LAB_c04fd2f4;
      }
      puVar15 = auStack_228;
      pcVar12 = (char *)0xfffffff2;
      __memzero(puVar7,uVar6);
      ipc_rcu_putref(pcVar2,0xc04fc921);
      goto LAB_c04fd2a2;
    }
    puVar5 = auStack_228;
    pcVar12 = (char *)0xffffffd5;
    puVar15 = puVar5;
    goto LAB_c04fd29c;
  }
  iVar3 = ipcperms(param_1,pcVar2,0x124);
  if (iVar3 != 0) {
LAB_c04fd292:
    puVar5 = auStack_228;
    pcVar12 = (char *)0xfffffff3;
    puVar15 = puVar5;
    goto LAB_c04fd29c;
  }
  if (param_4 == 0xd) {
    if (pcVar2[0x50] == '\0') {
      complexmode_enter_part_0(pcVar2);
    }
    if (*pcVar2 == '\0') {
      if (iVar14 < 0x101) {
        puVar5 = auStack_228;
      }
      else {
        iVar3 = ipc_rcu_getref(pcVar2);
        if (iVar3 == 0) goto LAB_c04fd380;
        unmerge_queues(pcVar2);
        if (*(int *)(pcVar2 + 0x4c) == 0) {
          pcVar2[0x50] = '\0';
        }
        puVar5 = (ushort *)ipc_alloc(iVar14 << 1);
        if (puVar5 == (ushort *)0x0) goto LAB_c04fd5ea;
        if (pcVar2[0x50] == '\0') {
          complexmode_enter_part_0(pcVar2);
        }
        ipc_rcu_putref(pcVar2,0xc04fc921);
        if (*pcVar2 != '\0') {
          pcVar12 = (char *)0xffffffd5;
          puVar15 = auStack_228;
          goto LAB_c04fd38a;
        }
      }
      puVar15 = auStack_228;
      uVar6 = iVar14 * 2;
      if (0 < *(int *)(pcVar2 + 0x48)) {
        puVar7 = puVar5 + -1;
        iVar3 = 0;
        iVar14 = iVar3;
        do {
          iVar14 = iVar14 + 1;
          puVar1 = (undefined4 *)(*(int *)(pcVar2 + 0x2c) + iVar3);
          iVar3 = iVar3 + 0x1c;
          puVar7 = puVar7 + 1;
          *puVar7 = (ushort)*puVar1;
        } while (iVar14 < *(int *)(pcVar2 + 0x48));
      }
      unmerge_queues(pcVar2);
      if (*(int *)(pcVar2 + 0x4c) == 0) {
        pcVar2[0x50] = '\0';
      }
      uVar8 = *(uint *)(((uint)apppppppuStack_248 & 0xffffe000) + 8);
      if (!CARRY4(param_5,uVar6) && param_5 + uVar6 <= uVar8) {
        uVar8 = 0;
      }
      if (uVar8 == 0) {
        uVar6 = arm_copy_to_user(param_5,puVar5,uVar6);
      }
      pcVar12 = (char *)0x0;
      if (uVar6 != 0) {
        pcVar12 = (char *)0xfffffff2;
      }
      goto LAB_c04fd2a2;
    }
LAB_c04fd380:
    puVar5 = auStack_228;
    pcVar12 = (char *)0xffffffd5;
    puVar15 = puVar5;
    goto LAB_c04fd38a;
  }
  if (iVar14 <= (int)param_3 || (int)param_3 < 0) {
    puVar5 = auStack_228;
    pcVar12 = &DAT_ffffffea;
    puVar15 = puVar5;
    goto LAB_c04fd29c;
  }
  if (pcVar2[0x50] == '\0') {
    complexmode_enter_part_0(pcVar2);
  }
  if (*pcVar2 != '\0') goto LAB_c04fd380;
  iVar14 = *(int *)(pcVar2 + 0x2c);
  switch(param_4) {
  case 0xb:
    puVar5 = auStack_228;
    pcVar12 = *(char **)(iVar14 + param_3 * 0x1c + 4);
    puVar15 = puVar5;
    break;
  case 0xc:
    puVar5 = auStack_228;
    pcVar12 = *(char **)(iVar14 + param_3 * 0x1c);
    puVar15 = puVar5;
    break;
  default:
    puVar5 = auStack_228;
    pcVar12 = &DAT_ffffffea;
    puVar15 = puVar5;
    break;
  case 0xe:
    iVar14 = (param_3 & 0xffff) * 0x1c + iVar14;
    pcVar12 = (char *)0x0;
    for (piVar11 = *(int **)(iVar14 + 8); (int *)(iVar14 + 8) != piVar11; piVar11 = (int *)*piVar11)
    {
      pcVar12 = pcVar12 + 1;
    }
    for (pcVar10 = *(char **)(pcVar2 + 0x30); pcVar2 + 0x30 != pcVar10; pcVar10 = *(char **)pcVar10)
    {
      iVar14 = check_qop_constprop_0(param_3 & 0xffff,pcVar10,0);
      pcVar12 = pcVar12 + iVar14;
    }
    goto LAB_c04fd518;
  case 0xf:
    param_3 = param_3 & 0xffff;
    iVar14 = param_3 * 0x1c + iVar14;
    pcVar12 = (char *)0x0;
    for (piVar11 = *(int **)(iVar14 + 0x10); piVar11 != (int *)(iVar14 + 0x10);
        piVar11 = (int *)*piVar11) {
      pcVar12 = pcVar12 + 1;
    }
    for (pcVar10 = *(char **)(pcVar2 + 0x30); pcVar2 + 0x30 != pcVar10; pcVar10 = *(char **)pcVar10)
    {
      iVar14 = check_qop_constprop_0(param_3,pcVar10,1);
      pcVar12 = pcVar12 + iVar14;
    }
    for (pcVar10 = *(char **)(pcVar2 + 0x38); pcVar10 != pcVar2 + 0x38; pcVar10 = *(char **)pcVar10)
    {
      iVar14 = check_qop_constprop_0(param_3,pcVar10,1);
      pcVar12 = pcVar12 + iVar14;
    }
LAB_c04fd518:
    puVar5 = auStack_228;
    puVar15 = puVar5;
  }
LAB_c04fd38a:
  unmerge_queues(pcVar2);
  if (*(int *)(pcVar2 + 0x4c) == 0) {
    pcVar2[0x50] = '\0';
  }
LAB_c04fd29c:
  wake_up_sem_queue_do(&pppppppuStack_230);
LAB_c04fd2a2:
  if (puVar5 != puVar15) {
    ipc_free(puVar5);
  }
  return pcVar12;
}
