// 功能：功能未能确认；可见对 printk、phydm_ifs_clm_mntr_racing_chk 的调用。
// 名称：phydm_ifs_clm_mntr_chk
// 地址：0xe6fb8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_ifs_clm_mntr_chk(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_28;
  undefined2 local_12;

  memset(&local_34,0,0x24);
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_ifs_clm_mntr_chk");
  }
  iVar1 = phydm_ifs_clm_mntr_racing_chk(param_1);
  if (iVar1 == 0) {
    local_34 = 0;
    local_30 = 1;
    local_12 = 0;
    local_28 = param_2;
    uVar2 = phydm_ifs_clm_mntr_set(param_1,&local_34);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
