// 功能：系统调用 26，按请求类型处理进程跟踪，涉及目标查找、附加及架构相关分派。
// 名称：sys_ptrace
// 地址：0xc042416c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int * sys_ptrace(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined1 auStack_20 [4];
  uint uStack_1c;

  if (param_1 == 0) {
    disableIRQinterrupts();
    iVar4 = *(int *)(((uint)auStack_20 & 0xffffe000) + 0xc);
    if (*(int *)(iVar4 + 0x10) == 0) {
      piVar2 = (int *)cap_ptrace_traceme(*(undefined4 *)(iVar4 + 500));
      if (piVar2 == (int *)0x0) {
        iVar4 = *(int *)(((uint)auStack_20 & 0xffffe000) + 0xc);
        if (-1 < *(int *)(*(int *)(iVar4 + 0x1f0) + 0xc) << 0x1d) {
          *(undefined4 *)(iVar4 + 0x10) = 1;
          iVar4 = *(int *)(((uint)auStack_20 & 0xffffe000) + 0xc);
          __ptrace_link(iVar4,*(undefined4 *)(iVar4 + 0x1f0),*(undefined4 *)(iVar4 + 0x308));
        }
      }
    }
    else {
      piVar2 = (int *)0xffffffff;
    }
    enableIRQinterrupts();
    return piVar2;
  }
  piVar2 = (int *)find_task_by_vpid(param_2);
  if (piVar2 != (int *)0x0) {
    piVar3 = piVar2 + 2;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  if (piVar2 == (int *)0x0) {
    return (int *)0xfffffffd;
  }
  if ((int *)0xfffff000 < piVar2) {
    return piVar2;
  }
  if (param_1 == 0x4206 || param_1 == 0x10) {
    if (param_1 == 0x4206) {
      if ((param_4 & 0xffcfff00) != 0 || param_3 != 0) {
        piVar3 = (int *)0xfffffffb;
        goto LAB_c0424238;
      }
      uVar6 = param_4 << 3 | 0x10001;
    }
    else {
      uVar6 = 1;
    }
    if ((piVar2[3] << 10 < 0) ||
       (piVar2[0xce] == *(int *)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x338))) {
      piVar3 = (int *)0xffffffff;
      goto LAB_c0424238;
    }
    iVar4 = mutex_lock_interruptible(piVar2[0xce] + 0x298);
    if (iVar4 != 0) {
      piVar3 = (int *)0xfffffdff;
      goto LAB_c0424238;
    }
    piVar3 = (int *)__ptrace_may_access(piVar2,0x12);
    if (piVar3 != (int *)0x0) {
      mutex_unlock(piVar2[0xce] + 0x298);
      goto LAB_c0424238;
    }
    disableIRQinterrupts();
    if ((piVar2[0x66] != 0) || (piVar2[4] != 0)) {
      enableIRQinterrupts();
      piVar3 = (int *)0xffffffff;
      mutex_unlock(piVar2[0xce] + 0x298);
      goto LAB_c0424238;
    }
    if (param_1 == 0x4206) {
      piVar2[4] = uVar6 | 0x10000;
      iVar4 = *(int *)(((uint)auStack_20 & 0xffffe000) + 0xc);
      __ptrace_link(piVar2,iVar4,*(undefined4 *)(iVar4 + 0x308));
    }
    else {
      piVar2[4] = uVar6;
      iVar4 = *(int *)(((uint)auStack_20 & 0xffffe000) + 0xc);
      __ptrace_link(piVar2,iVar4,*(undefined4 *)(iVar4 + 0x308));
      send_sig_info(0x13,2,piVar2);
    }
    if ((*piVar2 << 0x1d < 0) && (iVar4 = task_set_jobctl_pending(piVar2,0x280000), iVar4 != 0)) {
      signal_wake_up_state(piVar2,4);
    }
    enableIRQinterrupts();
    mutex_unlock(piVar2[0xce] + 0x298);
    if (piVar2[0x6a] << 10 < 0) {
      out_of_line_wait_on_bit(piVar2 + 0x6a,0x15,0xc06cd4e1,0x82);
      piVar3 = (int *)0x0;
      goto LAB_c0424238;
    }
LAB_c0424236:
    piVar3 = (int *)0x0;
  }
  else {
    uVar6 = (uint)(param_1 == 0x4207 || param_1 == 8);
    if ((piVar2[4] != 0) && (piVar2[0x7d] == *(int *)(((uint)auStack_20 & 0xffffe000) + 0xc))) {
      if (*piVar2 == 8) {
        uStack_1c = uVar6;
        warn_slowpath_null("kernel/ptrace.c",0xe8);
        uVar6 = uStack_1c;
      }
      if (uVar6 != 0) {
LAB_c042421e:
        piVar3 = (int *)arch_ptrace(piVar2,param_1,param_3,param_4);
        if (param_1 != 0x11 || piVar3 != (int *)0x0) {
          if (*piVar2 == 8) {
            if ((piVar2[4] == 0) ||
               (piVar2[0x7d] != *(int *)(((uint)auStack_20 & 0xffffe000) + 0xc))) {
              warn_slowpath_null("kernel/ptrace.c",0xba);
            }
            disableIRQinterrupts();
            if (*piVar2 == 8) {
              if (piVar2[0xd8] << 0x17 < 0) {
                wake_up_state(piVar2);
              }
              else {
                *piVar2 = 0x88;
              }
            }
            enableIRQinterrupts();
          }
          goto LAB_c0424238;
        }
        goto LAB_c0424236;
      }
      if (-1 < piVar2[0x6a] << 9) {
        disableIRQinterrupts();
        if ((*piVar2 << 0x1c < 0) && (-1 < piVar2[0xd8] << 0x17)) {
          *piVar2 = 8;
          enableIRQinterrupts();
          goto LAB_c042421e;
        }
        enableIRQinterrupts();
      }
    }
    piVar3 = (int *)0xfffffffd;
  }
LAB_c0424238:
  piVar5 = piVar2 + 2;
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar4 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    __put_task_struct(piVar2);
  }
  return piVar3;
}
