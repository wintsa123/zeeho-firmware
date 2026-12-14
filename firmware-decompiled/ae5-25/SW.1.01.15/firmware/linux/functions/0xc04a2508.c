// 功能：销毁 inode 的附属资源：检查 inode 是否仍有 buffers（WARN）、调用 __fsnotify_inode_delete、locks_free_lock_context、释放 i_security 等，最后按 RCU 方式释放 inode 内存。
// 名称：__destroy_inode
// 地址：0xc04a2508
// 组件：Linux
// 反编译器：Ghidra 12.2

void __destroy_inode(int param_1)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;

  iVar3 = inode_has_buffers();
  if (iVar3 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04a25b8);
    (*pcVar1)();
  }
  __fsnotify_inode_delete(param_1);
  locks_free_lock_context(param_1);
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar3 = *(int *)(param_1 + 0x1c);
    if (*(int *)(iVar3 + 0x2a4) == 0) {
      warn_slowpath_null("fs/inode.c",0xef);
      iVar3 = *(int *)(param_1 + 0x1c);
    }
    piVar4 = (int *)(iVar3 + 0x2a4);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + -1;
  }
  piVar4 = *(int **)(param_1 + 0x10);
  if ((piVar4 != (int *)0x0) && (-1 < (int)piVar4 << 0x1f)) {
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      call_rcu_sched(piVar4 + 1,4);
    }
  }
  piVar4 = *(int **)(param_1 + 0x14);
  if ((piVar4 != (int *)0x0) && (-1 < (int)piVar4 << 0x1f)) {
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      call_rcu_sched(piVar4 + 1,4);
    }
  }
  disableIRQinterrupts();
  DAT_c08198d4 = DAT_c08198d4 + -1;
  return;
}
