// 功能：读取 swap_page_of_type。
// 名称：get_swap_page_of_type
// 地址：0xc04882e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint get_swap_page_of_type(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  piVar3 = *(int **)(&DAT_c084318c + param_1 * 4);
  iVar2 = _DAT_c0843208;
  if ((piVar3 != (int *)0x0) && (*piVar3 << 0x1e < 0)) {
    HintPreloadData(0xc0843208);
    do {
      ExclusiveAccess(0xc0843208);
      bVar1 = (bool)hasExclusiveAccess(0xc0843208);
    } while (!bVar1);
    _DAT_c0843208 = _DAT_c0843208 + -1;
    uVar4 = scan_swap_map(piVar3,1);
    if (uVar4 != 0) {
      return uVar4 & 0x1ffffff | param_1 << 0x19;
    }
    HintPreloadData(0xc0843208);
    do {
      ExclusiveAccess(0xc0843208);
      bVar1 = (bool)hasExclusiveAccess(0xc0843208);
      iVar2 = _DAT_c0843208 + 1;
    } while (!bVar1);
  }
  _DAT_c0843208 = iVar2;
  return 0;
}
