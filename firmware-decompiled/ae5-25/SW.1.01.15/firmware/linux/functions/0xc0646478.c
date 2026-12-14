// 功能：延迟释放 netlink socket 引用：递减 sk_refcnt，归零时若存在挂起工作则初始化 work 并 queue_work_on 调度释放，否则直接 sk_free。
// 名称：deferred_put_nlk_sk
// 地址：0xc0646478
// 组件：Linux
// 反编译器：Ghidra 12.2

void deferred_put_nlk_sk(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + -0x1fc);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  if ((*(char *)(param_1 + -0x6b) == '\0') || (*(int *)(param_1 + -0x54) == 0)) {
    sk_free((_STACK *)(param_1 + -0x260));
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0xffffffe0;
  *(int *)(param_1 + 0xc) = param_1 + 0xc;
  *(int *)(param_1 + 0x10) = param_1 + 0xc;
  *(undefined4 *)(param_1 + 0x14) = 0xc0645ea9;
  queue_work_on(1,0,param_1 + 8);
  return;
}
