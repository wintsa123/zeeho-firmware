// 功能：功能未能确认；可见对 dst_release、HintPreloadData 的调用。
// 名称：dst_cache_per_cpu_dst_set
// 地址：0xc063cd98
// 组件：Linux
// 反编译器：Ghidra 12.2

void dst_cache_per_cpu_dst_set(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int *piVar2;

  dst_release(*(undefined4 *)(param_1 + 4));
  if (param_2 != 0) {
    piVar2 = (int *)(param_2 + 0x40);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  *(int *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  return;
}
