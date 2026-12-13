// 功能：功能未能确认；可见对 posix_acl_clone、posix_acl_create_masq 的调用。
// 名称：__posix_acl_create
// 地址：0xc04c1e54
// 组件：Linux
// 反编译器：Ghidra 12.2

int __posix_acl_create(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  piVar2 = (int *)posix_acl_clone(*param_1);
  if (piVar2 == (int *)0x0) {
    iVar3 = -0xc;
  }
  else {
    iVar3 = posix_acl_create_masq(piVar2,param_3);
    if (iVar3 < 0) {
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        iVar5 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        call_rcu_sched(piVar2 + 1,4);
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)0x0;
      }
    }
  }
  piVar4 = (int *)*param_1;
  if (piVar4 != (int *)0x0) {
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      call_rcu_sched(piVar4 + 1,4);
      *param_1 = (int)piVar2;
      return iVar3;
    }
  }
  *param_1 = (int)piVar2;
  return iVar3;
}
