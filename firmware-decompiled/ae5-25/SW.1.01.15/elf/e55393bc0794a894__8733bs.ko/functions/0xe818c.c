// 功能：功能未能确认；可见对 printk、phydm_edcca_clm_mntr_racing_chk 的调用。
// 名称：phydm_edcca_clm_mntr_chk
// 地址：0xe818c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool phydm_edcca_clm_mntr_chk(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0;
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_edcca_clm_mntr_chk");
  }
  iVar1 = phydm_edcca_clm_mntr_racing_chk(param_1);
  if (iVar1 == 0) {
    local_10 = 0;
    local_c = 1;
    iVar1 = phydm_edcca_clm_mntr_set(param_1,&local_10);
    bVar2 = iVar1 != 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
