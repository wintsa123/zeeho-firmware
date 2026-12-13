// 功能：功能未能确认；可见对 task_active_pid_ns、HintPreloadData 的调用。
// 名称：acct_process
// 地址：0xc04560cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0456106) */
/* WARNING: Removing unreachable block (ram,0xc0456140) */
/* WARNING: Removing unreachable block (ram,0xc0456158) */

void acct_process(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_98 [128];

  iVar2 = task_active_pid_ns(*(undefined4 *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc));
  if (iVar2 != 0) {
    do {
      if (*(int *)(iVar2 + 0x38) != 0) {
LAB_c04560fe:
        do {
          iVar5 = *(int *)(iVar2 + 0x38);
          while (iVar5 != 0) {
            piVar4 = (int *)(iVar5 + 0x20);
            HintPreloadData(piVar4);
            do {
              ExclusiveAccess(piVar4);
              iVar3 = *piVar4;
              if (iVar3 == 0) goto LAB_c045612a;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar3 + 1;
LAB_c045612a:
            if (iVar3 == 0) goto LAB_c04560fe;
            iVar3 = iVar5 + 0x2c;
            mutex_lock(iVar3);
            if (iVar5 == *(int *)(iVar2 + 0x38)) {
              do_acct_process(iVar5);
              mutex_unlock(iVar3);
              acct_put(iVar5);
              break;
            }
            mutex_unlock(iVar3);
            acct_put(iVar5);
            iVar5 = *(int *)(iVar2 + 0x38);
          }
          iVar2 = *(int *)(iVar2 + 0x28);
          if (iVar2 == 0) {
            return;
          }
        } while( true );
      }
      iVar2 = *(int *)(iVar2 + 0x28);
    } while (iVar2 != 0);
  }
  return;
}
