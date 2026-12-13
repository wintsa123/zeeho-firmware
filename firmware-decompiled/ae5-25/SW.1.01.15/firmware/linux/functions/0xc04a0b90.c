// 功能：功能未能确认；可见对 warn_slowpath_null、HintPreloadData 的调用。
// 名称：dentry_free
// 地址：0xc04a0b90
// 组件：Linux
// 反编译器：Ghidra 12.2

void dentry_free(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1[0x21] != 0) {
    warn_slowpath_null("fs/dcache.c",0x14c);
  }
  if ((int *)param_1[8] != param_1 + 0xb) {
    piVar3 = (int *)param_1[8] + -2;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      call_rcu_sched(param_1 + 0x20,0xc04a00b5);
      return;
    }
  }
  if (*param_1 << 0x18 < 0) {
    call_rcu_sched(param_1 + 0x20,0xc04a00d9);
    return;
  }
  kmem_cache_free(DAT_c08009b0,param_1);
  return;
}
