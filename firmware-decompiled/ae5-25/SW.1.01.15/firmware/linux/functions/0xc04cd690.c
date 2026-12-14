// 功能：恢复 kernfs 节点的活动引用保护：对 node+4 做原子自增，与 kernfs_break_active_protection 配对，重新固定节点防止被移除；不做空指针检查。
// 名称：kernfs_unbreak_active_protection
// 地址：0xc04cd690
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_unbreak_active_protection(int param_1)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 + 4);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return;
}
