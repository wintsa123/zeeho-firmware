// 功能：实现 rtl8733b_fill_txdesc_bmc_tx_rate：处理相关业务逻辑；调用 MRateToHwRate，读写参数对象字段。
// 名称：rtl8733b_fill_txdesc_bmc_tx_rate
// 地址：0xb1572
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_fill_txdesc_bmc_tx_rate(int param_1,int param_2)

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
