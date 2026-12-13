// 功能：功能未能确认；可见对 printk、phydm_clm_mntr_racing_chk 的调用。
// 名称：phydm_clm_mntr_chk
// 地址：0xe42d8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_clm_mntr_chk(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s] ======>\n",&_LC3,&_LC3,"phydm_clm_mntr_chk");
  }
  iVar1 = phydm_clm_mntr_racing_chk(param_1);
  if (iVar1 == 0) {
    local_1c = 0;
    local_18 = 1;
    local_14 = CONCAT22(local_14._2_2_,(short)param_2);
    if (*(int *)(param_1 + 0x6184) == 1) {
      uVar2 = phydm_clm_mntr_set(param_1,&local_1c);
    }
    else {
      if (param_2 < 0x106) {
        uVar3 = param_2 * 0xfa & 0xffff;
      }
      else {
        uVar3 = 0xffff;
      }
      *(short *)(param_1 + 0x6174) = (short)uVar3;
      phydm_clm_h2c(param_1,uVar3,1);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
