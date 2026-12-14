// 功能：file 结构的 RCU 释放回调：递减并释放 f_cred 引用，然后 kmem_cache_free 归还 filp 缓存
// 名称：file_free_rcu
// 地址：0xc0493870
// 组件：Linux
// 反编译器：Ghidra 12.2

void file_free_rcu(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = *(int **)(param_1 + 0x4c);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    __put_cred();
  }
  kmem_cache_free(DAT_c080098c,param_1);
  return;
}
