// 功能：功能未能确认；可见对 phydm_ccx_get_rpt_ratio 的调用。
// 名称：phydm_edcca_clm_get_utility
// 地址：0xe7fc0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_edcca_clm_get_utility(int param_1)

{
  undefined1 uVar1;

  uVar1 = phydm_ccx_get_rpt_ratio(param_1,*(undefined2 *)(param_1 + 0x621c),0xffff);
  *(undefined1 *)(param_1 + 0x621e) = uVar1;
  return;
}
