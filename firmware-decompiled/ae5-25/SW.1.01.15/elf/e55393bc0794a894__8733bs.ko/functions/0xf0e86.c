// 功能：功能未能确认；可见对 halrf_tssi_set_de_for_tx_verify_8733b 的调用。
// 名称：halrf_tssi_set_de_for_tx_verify
// 地址：0xf0e86
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_tssi_set_de_for_tx_verify(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
    halrf_tssi_set_de_for_tx_verify_8733b();
  }
  return;
}
