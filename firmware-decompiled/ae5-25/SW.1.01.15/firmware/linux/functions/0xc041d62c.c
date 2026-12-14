// 功能：递减 mm_users，归零时通过 task_work 队列异步执行 mmput_async_fn 完成 mm 销毁。
// 名称：mmput_async
// 地址：0xc041d62c
// 组件：Linux
// 反编译器：Ghidra 12.2

void mmput_async(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0x28);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    *(undefined4 *)(param_1 + 400) = 0xffffffe0;
    *(int *)(param_1 + 0x194) = param_1 + 0x194;
    *(int *)(param_1 + 0x198) = param_1 + 0x194;
    *(undefined4 *)(param_1 + 0x19c) = 0xc041d761;
    queue_work_on(1,0,param_1 + 400);
    return;
  }
  return;
}
