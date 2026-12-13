// 功能：清除 wb_congested。
// 名称：clear_wb_congested
// 地址：0xc0475104
// 组件：Linux
// 反编译器：Ghidra 12.2

void clear_wb_congested(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = _test_and_clear_bit(param_2 != 0,param_1);
  if (iVar2 != 0) {
    piVar3 = (int *)(param_2 * 4 + -0x3f7bdba0);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + -1;
  }
  if (&PTR_LOOP_c08189f0 + param_2 * 2 == (undefined **)(&PTR_LOOP_c08189f0)[param_2 * 2]) {
    return;
  }
  __wake_up(&PTR_LOOP_c08189f0 + param_2 * 2,3,1,0);
  return;
}
