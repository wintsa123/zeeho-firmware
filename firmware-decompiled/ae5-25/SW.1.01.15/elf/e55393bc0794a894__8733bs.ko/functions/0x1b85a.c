// 功能：实现 rtw_rx_dbg_ip_statistic_rest：处理相关业务逻辑；调用 _rtw_memset，根据条件分支处理，读写参数对象字段。
// 名称：rtw_rx_dbg_ip_statistic_rest
// 地址：0x1b85a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_rx_dbg_ip_statistic_rest
               (undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  param_1[0x30] = 1;
  if (param_2 != 0) {
    *param_1 = 0;
    param_1[0x18] = 0;
    *(undefined2 *)(param_1 + 6) = 0;
    _rtw_memset(param_1 + 1,0,4,1,param_4);
  }
  return;
}
