// 功能：设置 wb_congested。
// 名称：set_wb_congested
// 地址：0xc0475270
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_wb_congested(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = _test_and_set_bit(param_2 != 0,param_1);
  if (iVar2 == 0) {
    piVar3 = (int *)(param_2 * 4 + -0x3f7bdba0);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  return;
}
