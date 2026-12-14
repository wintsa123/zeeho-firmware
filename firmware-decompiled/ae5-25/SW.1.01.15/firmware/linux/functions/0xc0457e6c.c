// 功能：递减 cgroup 命名空间引用计数，计数归零时调用 free_cgroup_ns 销毁命名空间。
// 名称：cgroupns_put
// 地址：0xc0457e6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroupns_put(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + -4);
  if (piVar3 != (int *)0x0) {
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      free_cgroup_ns(piVar3);
      return;
    }
  }
  return;
}
