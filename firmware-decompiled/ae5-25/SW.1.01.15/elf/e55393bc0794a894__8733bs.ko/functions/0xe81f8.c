// 功能：功能未能确认；可见对 printk、phydm_edcca_clm_mntr_racing_chk 的调用。
// 名称：phydm_edcca_clm_mntr_result
// 地址：0xe81f8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int phydm_edcca_clm_mntr_result
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_edcca_clm_mntr_result",param_4);
  }
  iVar1 = phydm_edcca_clm_mntr_racing_chk(param_1);
  iVar2 = 0;
  if ((iVar1 == 0) && (iVar2 = phydm_edcca_clm_get_result(param_1), iVar2 != 0)) {
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Get EDCCA_CLM_rpt success\n",&_LC3,&_LC3,rtw_drv_log_level,param_4);
    }
    phydm_edcca_clm_get_utility(param_1);
  }
  return iVar2;
}
