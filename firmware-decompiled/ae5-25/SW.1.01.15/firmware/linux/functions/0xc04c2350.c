// 功能：功能未能确认；可见对 get_acl、current_umask 的调用。
// 名称：posix_acl_create
// 地址：0xc04c2350
// 组件：Linux
// 反编译器：Ghidra 12.2

int * posix_acl_create(int param_1,ushort *param_2,uint *param_3,int *param_4)

{
  bool bVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  *param_4 = 0;
  *param_3 = 0;
  if ((*param_2 & 0xf000) == 0xa000) {
    return (int *)0x0;
  }
  iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + 0x34) << 0xf;
  if (-1 < iVar6) {
    return (int *)0x0;
  }
  piVar3 = (int *)get_acl(param_1,0x4000,param_3,iVar6,param_4);
  if (piVar3 == (int *)0xffffffa1 || piVar3 == (int *)0x0) {
    uVar2 = current_umask();
    *param_2 = *param_2 & ~uVar2;
    return (int *)0x0;
  }
  if ((int *)0xfffff000 < piVar3) {
    return piVar3;
  }
  piVar4 = (int *)posix_acl_clone(piVar3,0x2400040);
  if (piVar4 == (int *)0x0) {
    piVar5 = (int *)&DAT_fffffff4;
  }
  else {
    piVar5 = (int *)posix_acl_create_masq(piVar4,param_2);
    if (-1 < (int)piVar5) {
      if (piVar5 == (int *)0x0) {
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          iVar6 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar6 + -1;
        if (iVar6 + -1 == 0) {
          call_rcu_sched(piVar4 + 1,4);
        }
      }
      else {
        *param_4 = (int)piVar4;
      }
      if ((*param_2 & 0xf000) == 0x4000) {
        *param_3 = (uint)piVar3;
        return (int *)0x0;
      }
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar6 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar6 + -1;
      piVar5 = (int *)0x0;
      if (iVar6 + -1 != 0) {
        return (int *)0x0;
      }
      goto LAB_c04c23f8;
    }
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    if (iVar6 + -1 == 0) {
      call_rcu_sched(piVar4 + 1,4);
    }
  }
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar6 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar6 + -1;
  if (iVar6 + -1 != 0) {
    return piVar5;
  }
LAB_c04c23f8:
  call_rcu_sched(piVar3 + 1,4);
  return piVar5;
}
