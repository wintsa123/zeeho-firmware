// 功能：实现 phydm_set_tmac_tx：设置、写入或发送数据；调用 phydm_set_tmac_tx_jgr3，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_tmac_tx
// 地址：0xeecb8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_tmac_tx(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) != 0) {
    phydm_set_tmac_tx_jgr3();
  }
  return;
}
