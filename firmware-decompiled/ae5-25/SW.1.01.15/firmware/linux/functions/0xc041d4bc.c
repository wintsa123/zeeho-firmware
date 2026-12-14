// 功能：递减任务 usage 计数，释放 cgroup、cred、sighand 等资源，信号结构计数归零时释放 signal_struct，最终 free_task。
// 名称：__put_task_struct
// 地址：0xc041d4bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __put_task_struct(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_90 [128];

  if (*(int *)(param_1 + 0x198) == 0) {
    warn_slowpath_null("kernel/fork.c",0x183);
    iVar4 = *(int *)(param_1 + 8);
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
  }
  if (iVar4 != 0) {
    warn_slowpath_null("kernel/fork.c",0x184);
  }
  if (*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) == param_1) {
    warn_slowpath_null("kernel/fork.c",0x185);
  }
  cgroup_free(param_1);
  exit_creds(param_1);
  if (*(int *)(param_1 + 0x448) != 0) {
    kmem_cache_free(_DAT_c08422e4);
  }
  piVar5 = *(int **)(param_1 + 0x338);
  *(undefined4 *)(param_1 + 0x448) = 0;
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar4 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    if (piVar5[0xa2] != 0) {
      kmem_cache_free(_DAT_c08422ec);
    }
    iVar4 = piVar5[0xa5];
    if (iVar4 != 0) {
      piVar3 = (int *)(iVar4 + 0x2c);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        *(int *)(iVar4 + 0x194) = iVar4 + 0x194;
        *(int *)(iVar4 + 0x198) = iVar4 + 0x194;
        *(undefined4 *)(iVar4 + 0x19c) = 0xc041d1a1;
        *(undefined4 *)(iVar4 + 400) = 0xffffffe0;
        queue_work_on(1,0,iVar4 + 400);
      }
    }
    kmem_cache_free(_DAT_c0837b88,piVar5);
  }
  free_task(param_1);
  return;
}
