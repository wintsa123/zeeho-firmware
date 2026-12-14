// 功能：递减连接等待计数：连接仍在线时仅原子递减 num_waiting；连接已断开时递减并在计数归零时唤醒 blocked_waitq 上的等待者。
// 名称：fuse_drop_waiting
// 地址：0xc04dec04
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_drop_waiting(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  if (*(int *)(param_1 + 0xac) != 0) {
    piVar2 = (int *)(param_1 + 0xb8);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + -1;
    return;
  }
  piVar2 = (int *)(param_1 + 0xb8);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    __wake_up(param_1 + 0x9c,3,0);
    return;
  }
  return;
}
