// 功能：实现 phydm_set_mode_jgr3：设置、写入或发送数据；调用 phydm_start_ofdm_cont_tx_jgr3、phydm_start_cck_cont_tx_jgr3，根据条件分支处理，读写参数对象字段。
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
