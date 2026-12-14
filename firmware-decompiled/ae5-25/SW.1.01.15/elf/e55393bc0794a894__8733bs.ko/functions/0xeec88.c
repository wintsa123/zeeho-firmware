// 功能：实现 phydm_stop_ofdm_cont_tx：清理、释放相关资源或注销对象；调用 phydm_stop_ofdm_cont_tx_jgr3，根据条件分支处理，读写参数对象字段。
// 名称：phydm_stop_ofdm_cont_tx
// 地址：0xeec88
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_stop_ofdm_cont_tx(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) != 0) {
    phydm_stop_ofdm_cont_tx_jgr3();
  }
  return;
}
