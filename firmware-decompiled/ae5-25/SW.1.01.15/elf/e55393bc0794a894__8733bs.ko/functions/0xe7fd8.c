// 功能：功能未能确认；可见对 odm_get_bb_reg、printk 的调用。
// 名称：phydm_edcca_clm_get_result
// 地址：0xe7fd8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_edcca_clm_get_result(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = odm_get_bb_reg(param_1,0x2d8c,0x10000);
  if (iVar2 == 0) {
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Get EDCCA_CLM report Fail\n",&_LC3,&_LC3);
    }
    phydm_edcca_clm_racing_release(param_1);
    uVar3 = 0;
  }
  else {
    uVar1 = odm_get_bb_reg(param_1,0x2d8c,0xffff);
    *(undefined2 *)(param_1 + 0x621c) = uVar1;
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] EDCCA_CLM result = %d *4 us\n",&_LC3,&_LC3,uVar1);
    }
    phydm_edcca_clm_racing_release(param_1);
    uVar3 = 1;
  }
  return uVar3;
}
