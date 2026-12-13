// 功能：功能未能确认；可见对 get_acl、__posix_acl_chmod 的调用。
// 名称：posix_acl_chmod
// 地址：0xc04c22b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * posix_acl_chmod(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piStack_14;

  piVar2 = (int *)0x0;
  if ((*(uint *)(*(int *)(param_1 + 0x1c) + 0x34) & 0x10000) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x18) + 0x50) != 0) {
      piStack_14 = (int *)get_acl(param_1,0x8000);
      if (piStack_14 != (int *)0x0) {
        if (piStack_14 < (int *)0xfffff001) {
          piVar2 = (int *)__posix_acl_chmod(&piStack_14,0x24000c0,param_2);
          if (piVar2 != (int *)0x0) {
            return piVar2;
          }
          piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0x18) + 0x50))(param_1,piStack_14,0x8000);
          if (piStack_14 == (int *)0x0) {
            return piVar2;
          }
          HintPreloadData(piStack_14);
          do {
            ExclusiveAccess(piStack_14);
            iVar3 = *piStack_14;
            bVar1 = (bool)hasExclusiveAccess(piStack_14);
          } while (!bVar1);
          *piStack_14 = iVar3 + -1;
          if (iVar3 + -1 == 0) {
            call_rcu_sched(piStack_14 + 1,4);
            return piVar2;
          }
          return piVar2;
        }
        if (piStack_14 == (int *)0xffffffa1) {
          return (int *)0x0;
        }
      }
      return piStack_14;
    }
    piVar2 = (int *)0xffffffa1;
  }
  return piVar2;
}
