// 功能：实现 rtl8733b_req_txrpt_cmd：处理相关业务逻辑；调用 rtw_halmac_send_h2c，读写参数对象字段。
// 名称：rtl8733b_req_txrpt_cmd
// 地址：0xad7b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_req_txrpt_cmd(int param_1,int param_2)

{
  uint local_10 [2];

  local_10[1] = 0;
  local_10[0] = param_2 << 8 | 0xff0043;
  rtw_halmac_send_h2c(*(undefined4 *)(param_1 + 0x14),local_10);
  local_10[0] = local_10[0] | 0x2000000;
  rtw_halmac_send_h2c(*(undefined4 *)(param_1 + 0x14),local_10);
  return;
}
