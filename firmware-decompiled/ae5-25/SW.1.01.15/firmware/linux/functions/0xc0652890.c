// 功能：释放 inet_peer 引用：原子递减引用计数，减到 0 时把 peer 加入待回收队列，由 GC 异步释放。
// 名称：inet_putpeer
// 地址：0xc0652890
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_putpeer(int param_1)

{
  bool bVar1;
  int *piVar2;

  *(undefined4 *)(param_1 + 0x7c) = 0xffff8ad0;
  piVar2 = (int *)(param_1 + 0x80);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + -1;
  return;
}
