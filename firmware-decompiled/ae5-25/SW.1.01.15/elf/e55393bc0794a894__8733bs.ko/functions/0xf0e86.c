// 功能：实现 halrf_tssi_set_de_for_tx_verify：检查条件或比较数据并返回判断结果；调用 halrf_tssi_set_de_for_tx_verify_8733b，根据条件分支处理，读写参数对象字段。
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
