// 功能：功能未能确认；可见对 set_posix_acl、posix_acl_from_xattr 的调用。
// 名称：posix_acl_xattr_set
// 地址：0xc04c24d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * posix_acl_xattr_set(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                         int param_5,undefined4 param_6)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  if (param_5 == 0) {
    piVar2 = (int *)set_posix_acl(param_3,*(undefined4 *)(param_1 + 8),0);
    return piVar2;
  }
  piVar2 = (int *)posix_acl_from_xattr(&DAT_c0808774,param_5,param_6);
  if (piVar2 < (int *)0xfffff001) {
    piVar3 = (int *)set_posix_acl(param_3,*(undefined4 *)(param_1 + 8),piVar2);
    if (piVar2 != (int *)0x0) {
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        call_rcu_sched(piVar2 + 1,4);
        return piVar3;
      }
    }
  }
  else {
    piVar3 = piVar2;
  }
  return piVar3;
}
