// 功能：从任务的 nsproxy 获取 cgroup namespace，并原子递增其引用计数；namespace 不存在时返回 NULL。
// 名称：cgroupns_get
// 地址：0xc0456284
// 组件：Linux
// 反编译器：Ghidra 12.2

int * cgroupns_get(int param_1)

{
  bool bVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x334) == 0) {
    return (int *)0x0;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x334) + 0x18);
  if (piVar2 != (int *)0x0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  if (piVar2 != (int *)0x0) {
    piVar2 = piVar2 + 1;
  }
  return piVar2;
}
