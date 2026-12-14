// 功能：停止 socket 定时器：调用 del_timer，若定时器原本挂起则递减 socket 引用计数。
// 名称：sk_stop_timer
// 地址：0xc061944c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sk_stop_timer(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = del_timer(param_2);
  if (iVar2 != 0) {
    piVar3 = (int *)(param_1 + 100);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + -1;
  }
  return;
}
