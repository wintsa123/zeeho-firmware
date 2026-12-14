// 功能：减少 fsnotify mark 引用计数：计数归零时，若 mark 绑定了 group 则 fsnotify_put_group 释放 group 引用，随后调用 mark 的 free_mark 回调（mark+0x28）释放 mark
// 名称：fsnotify_put_mark
// 地址：0xc04b9034
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_put_mark(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 4);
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
  if (*(int *)(param_1 + 8) != 0) {
    fsnotify_put_group();
  }
                    /* WARNING: Could not recover jumptable at 0xc04b9062. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x28))(param_1);
  return;
}
