// 功能：功能未能确认；可见对 printk、phydm_ifs_clm_mntr_racing_chk 的调用。
// 名称：phydm_ifs_clm_mntr_result
// 地址：0xe702c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool phydm_ifs_clm_mntr_result(int param_1)

{
  int iVar1;

  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_ifs_clm_mntr_result");
  }
  iVar1 = phydm_ifs_clm_mntr_racing_chk(param_1);
  if (iVar1 == 0) {
    phydm_ifs_clm_get_result(param_1);
    phydm_ifs_clm_get_utility(param_1);
  }
  return iVar1 == 0;
}
