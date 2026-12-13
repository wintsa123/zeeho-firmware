// 功能：功能未能确认；可见对 MRateToHwRate 的调用。
// 名称：fill_txdesc_bmc_tx_rate
// 地址：0xb3784
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void fill_txdesc_bmc_tx_rate(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 0x100;
  uVar2 = *(uint *)(param_2 + 0x10);
  uVar1 = MRateToHwRate(*(undefined1 *)(param_1 + 0x6c));
  *(uint *)(param_2 + 0x10) = uVar1 & 0x7f | uVar2 & 0xffffff80;
  *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 0x400;
  return;
}
