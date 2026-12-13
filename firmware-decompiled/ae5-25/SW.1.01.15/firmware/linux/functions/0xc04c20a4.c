// 功能：设置 cached_acl。
// 名称：set_cached_acl
// 地址：0xc04c20a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_cached_acl(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  if (param_2 == 0x4000) {
    puVar2 = (uint *)(param_1 + 0x14);
  }
  else {
    if (param_2 != 0x8000) {
                    /* WARNING: Subroutine does not return */
      acl_by_type_part_0();
    }
    puVar2 = (uint *)(param_1 + 0x10);
  }
  if (param_3 != (int *)0x0) {
    HintPreloadData(param_3);
    do {
      ExclusiveAccess(param_3);
      bVar1 = (bool)hasExclusiveAccess(param_3);
    } while (!bVar1);
    *param_3 = *param_3 + 1;
  }
  HintPreloadData(puVar2);
  do {
    ExclusiveAccess(puVar2);
    piVar3 = (int *)*puVar2;
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = (uint)param_3;
  uVar4 = (uint)piVar3 & 1 ^ 1;
  if (piVar3 == (int *)0x0) {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      call_rcu_sched(piVar3 + 1,4,0,param_4);
      return;
    }
  }
  return;
}
