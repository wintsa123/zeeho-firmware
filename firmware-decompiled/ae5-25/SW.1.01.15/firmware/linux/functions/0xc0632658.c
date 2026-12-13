// 功能：功能未能确认。
// 名称：rtnl_kfree_skbs
// 地址：0xc0632658
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rtnl_kfree_skbs(int param_1,int *param_2)

{
  int iVar1;

  if (param_1 != 0 && param_2 != (int *)0x0) {
    iVar1 = param_1;
    *param_2 = _DAT_c084c0f8;
    _DAT_c084c0f8 = iVar1;
  }
  return;
}
