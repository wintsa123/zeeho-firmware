// 功能：实现 phydm_edcca_clm_get_utility：查询、读取或获取所需数据；调用 phydm_ccx_get_rpt_ratio，读写参数对象字段。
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
