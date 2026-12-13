// 功能：功能未能确认；可见对 ipc_parse_version、semctl_down 的调用。
// 名称：sys_semctl
// 地址：0xc04fd67c
// 组件：Linux
// 反编译器：Ghidra 12.2

char * sys_semctl(int param_1,int param_2,undefined4 param_3,undefined4 ******param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *******apppppppuStack_38 [3];
  undefined4 uStack_2c;
  undefined4 *******pppppppuStack_28;
  undefined4 *******pppppppuStack_24;

  if (-1 < param_1) {
    uStack_2c = param_3;
    uVar2 = ipc_parse_version(&uStack_2c);
    iVar5 = *(int *)(*(int *)(*(int *)(((uint)apppppppuStack_38 & 0xffffe000) + 0xc) + 0x334) + 8);
    apppppppuStack_38[0] = (undefined4 *******)param_4;
    switch(uStack_2c) {
    case 0:
    case 1:
      pcVar3 = (char *)semctl_down(iVar5,param_1,uStack_2c,uVar2);
      return pcVar3;
    case 2:
    case 3:
    case 0x12:
    case 0x13:
      pcVar3 = (char *)semctl_nolock(iVar5,param_1,uStack_2c,uVar2);
      return pcVar3;
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x11:
      pcVar3 = (char *)semctl_main(iVar5,param_1,param_2,uStack_2c);
      return pcVar3;
    case 0x10:
      if ((undefined4 ******)0x7fff < param_4) {
        return (char *)0xffffffde;
      }
      pppppppuStack_28 = &pppppppuStack_28;
      pppppppuStack_24 = &pppppppuStack_28;
      pcVar3 = (char *)ipc_obtain_object_check(iVar5 + 4,param_1);
      if ((char *)0xfffff000 < pcVar3) {
        return pcVar3;
      }
      if ((param_2 < 0) || (*(int *)(pcVar3 + 0x48) <= param_2)) {
        return &DAT_ffffffea;
      }
      iVar5 = ipcperms(iVar5,pcVar3,0x92);
      if (iVar5 != 0) {
        return (char *)0xfffffff3;
      }
      if (pcVar3[0x50] == '\0') {
        complexmode_enter_part_0(pcVar3);
      }
      if (*pcVar3 != '\0') {
        unmerge_queues(pcVar3);
        if (*(int *)(pcVar3 + 0x4c) == 0) {
          pcVar3[0x50] = '\0';
        }
        return (char *)0xffffffd5;
      }
      pcVar1 = pcVar3 + 0x40;
      pcVar4 = *(char **)pcVar1;
      iVar5 = *(int *)(pcVar3 + 0x2c);
      if (pcVar1 != pcVar4) {
        do {
          *(undefined2 *)(*(int *)(pcVar4 + 0xc) + param_2 * 2) = 0;
          pcVar4 = *(char **)pcVar4;
        } while (pcVar1 != pcVar4);
      }
      *(undefined4 *******)(iVar5 + param_2 * 0x1c) = param_4;
      uVar2 = __task_pid_nr_ns(*(undefined4 *)(((uint)apppppppuStack_38 & 0xffffe000) + 0xc),4,0);
      *(undefined4 *)(iVar5 + param_2 * 0x1c + 4) = uVar2;
      uVar2 = get_seconds();
      *(undefined4 *)(pcVar3 + 0x28) = uVar2;
      apppppppuStack_38[0] = &pppppppuStack_28;
      do_smart_update(pcVar3,0,0);
      unmerge_queues(pcVar3);
      if (*(int *)(pcVar3 + 0x4c) == 0) {
        pcVar3[0x50] = '\0';
      }
      wake_up_sem_queue_do(&pppppppuStack_28);
      return (char *)0x0;
    }
  }
  return &DAT_ffffffea;
}
