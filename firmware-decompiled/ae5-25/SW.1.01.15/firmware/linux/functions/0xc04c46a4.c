// 功能：__set_oom_adj：写 /proc/pid/oom_adj 或 oom_score_adj；get_pid_task 取任务并持有 oom_lock，按 CAP_SYS_RESOURCE(capable(0x18)) 权限校验后更新 signal->oom_adj/oom_score_adj，并遍历共享 mm 的进程同步新值，最后释放 task 引用。
// 名称：__set_oom_adj
// 地址：0xc04c46a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __set_oom_adj(int param_1,int param_2,int param_3)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 auStack_28 [2];

  iVar3 = get_pid_task(*(undefined4 *)(*(int *)(param_1 + 0x10) + -0x28),0);
  if (iVar3 == 0) {
    return 0xfffffffd;
  }
  mutex_lock(&DAT_c0819d84);
  sVar2 = (short)param_2;
  if (param_3 == 0) {
    if ((sVar2 < *(short *)(*(int *)(iVar3 + 0x338) + 0x290)) && (iVar4 = capable(0x18), iVar4 == 0)
       ) goto LAB_c04c4786;
    if (*(int *)(iVar3 + 0x250) == 0) {
      iVar4 = find_lock_task_mm(iVar3);
      if (iVar4 != 0) goto LAB_c04c47a4;
      *(short *)(*(int *)(iVar3 + 0x338) + 0x28e) = sVar2;
      iVar8 = has_capability_noaudit(*(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc),0x18);
      iVar4 = 0;
      if (iVar8 != 0) goto LAB_c04c48a0;
    }
    else {
      *(short *)(*(int *)(iVar3 + 0x338) + 0x28e) = sVar2;
      iVar4 = has_capability_noaudit(*(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc),0x18);
      if (iVar4 != 0) {
        *(short *)(*(int *)(iVar3 + 0x338) + 0x290) = sVar2;
      }
    }
  }
  else {
    if ((param_2 < *(short *)(*(int *)(iVar3 + 0x338) + 0x28e)) &&
       (iVar4 = capable(0x18), iVar4 == 0)) {
LAB_c04c4786:
      uVar6 = 0xfffffff3;
      goto LAB_c04c4704;
    }
    if (DAT_c0800a2c == '\0') {
      auStack_28[0] = *(undefined4 *)(iVar3 + 0x1e8);
      iVar4 = *(int *)(((uint)auStack_28 & 0xffffe000) + 0xc);
      DAT_c0800a2c = '\x01';
      printk(&DAT_c07570ac,iVar4 + 0x30c,*(undefined4 *)(iVar4 + 0x1e8));
    }
    if (*(int *)(iVar3 + 0x250) != 0) {
      uVar6 = 0;
      *(short *)(*(int *)(iVar3 + 0x338) + 0x28e) = sVar2;
      goto LAB_c04c4704;
    }
    iVar4 = find_lock_task_mm(iVar3);
    if (iVar4 == 0) {
      *(short *)(*(int *)(iVar3 + 0x338) + 0x28e) = sVar2;
    }
    else {
LAB_c04c47a4:
      iVar4 = *(int *)(iVar4 + 0x178);
      if (*(int *)(iVar4 + 0x28) < 2) {
        iVar4 = 0;
      }
      else {
        piVar5 = (int *)(iVar4 + 0x2c);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
      }
      *(short *)(*(int *)(iVar3 + 0x338) + 0x28e) = sVar2;
      if ((param_3 == 0) &&
         (iVar8 = has_capability_noaudit
                            (*(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc),0x18),
         iVar8 != 0)) {
LAB_c04c48a0:
        *(short *)(*(int *)(iVar3 + 0x338) + 0x290) = sVar2;
      }
      if (iVar4 != 0) {
        puVar7 = (undefined4 *)(DAT_c0803ee0 + -0x170);
        if (puVar7 != &DAT_c0803d70) {
          do {
            if ((((*(int *)(iVar3 + 0x338) != puVar7[0xce]) && (-1 < (int)(puVar7[3] << 10))) &&
                (puVar7[0x7b] != 1)) &&
               (((puVar7[0x94] == 0 && (iVar8 = process_shares_mm(puVar7,iVar4), iVar8 != 0)) &&
                ((*(short *)(puVar7[0xce] + 0x28e) = sVar2, param_3 == 0 &&
                 (iVar8 = has_capability_noaudit
                                    (*(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc),0x18),
                 iVar8 != 0)))))) {
              *(short *)(puVar7[0xce] + 0x290) = sVar2;
            }
            puVar7 = (undefined4 *)(puVar7[0x5c] + -0x170);
          } while (puVar7 != &DAT_c0803d70);
        }
        piVar5 = (int *)(iVar4 + 0x2c);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          iVar8 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar8 + -1;
        if (iVar8 + -1 == 0) {
          __mmdrop(iVar4);
          uVar6 = 0;
          goto LAB_c04c4704;
        }
      }
    }
  }
  uVar6 = 0;
LAB_c04c4704:
  mutex_unlock(&DAT_c0819d84);
  piVar5 = (int *)(iVar3 + 8);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar4 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    __put_task_struct(iVar3);
    return uVar6;
  }
  return uVar6;
}
