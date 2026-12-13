// 功能：功能未能确认。
// 名称：zone_reclaimable_pages
// 地址：0xc046da7c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int zone_reclaimable_pages(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2b0) + *(int *)(param_1 + 0x2ac);
  if (0 < _DAT_c0843208) {
    iVar1 = iVar1 + *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x2a4);
  }
  return iVar1;
}
