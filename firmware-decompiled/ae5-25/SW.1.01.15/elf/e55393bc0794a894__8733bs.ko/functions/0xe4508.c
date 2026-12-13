// 功能：功能未能确认；可见对 phydm_ccx_hw_restart、phydm_clm_h2c 的调用。
// 名称：phydm_set_clm_mntr_mode
// 地址：0xe4508
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_clm_mntr_mode(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x6184) != param_2) {
    *(int *)(param_1 + 0x6184) = param_2;
    phydm_ccx_hw_restart();
    if (param_2 == 1) {
      phydm_clm_h2c(param_1,0xffff,0);
    }
  }
  return;
}
