// 功能：销毁 smpboot 线程组：遍历各 CPU 的线程并 kthread_stop，释放 task_struct 引用并清理数据。
// 名称：smpboot_destroy_threads
// 地址：0xc0431d20
// 组件：Linux
// 反编译器：Ghidra 12.2

void smpboot_destroy_threads(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)*param_1;
  if (iVar4 != 0) {
    kthread_stop(iVar4);
    piVar3 = (int *)(iVar4 + 8);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __put_task_struct(iVar4);
    }
    *(undefined4 *)*param_1 = 0;
  }
  return;
}
