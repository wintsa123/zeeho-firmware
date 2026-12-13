// 功能：功能未能确认；可见对 phydm_start_ofdm_cont_tx_jgr3 的调用。
// 名称：phydm_start_ofdm_cont_tx
// 地址：0xeec70
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_start_ofdm_cont_tx(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) != 0) {
    phydm_start_ofdm_cont_tx_jgr3();
  }
  return;
}
