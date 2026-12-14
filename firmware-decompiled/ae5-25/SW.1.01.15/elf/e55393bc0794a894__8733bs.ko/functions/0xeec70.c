// 功能：实现 phydm_start_ofdm_cont_tx：初始化、分配或创建对象并建立所需关联；调用 phydm_start_ofdm_cont_tx_jgr3，根据条件分支处理，读写参数对象字段。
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
