// 功能：功能未能确认；可见对 phydm_start_ofdm_cont_tx_jgr3、phydm_start_cck_cont_tx_jgr3 的调用。
// 名称：phydm_set_mode_jgr3
// 地址：0xeea8a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_mode_jgr3(int param_1,int param_2,int param_3)

{
  if (param_3 != 3) {
    return;
  }
  *(undefined4 *)(param_2 + 8) = 1;
  if (*(char *)(param_1 + 0x63f4) == '\0') {
    phydm_start_ofdm_cont_tx_jgr3();
  }
  else {
    phydm_start_cck_cont_tx_jgr3();
  }
  return;
}
