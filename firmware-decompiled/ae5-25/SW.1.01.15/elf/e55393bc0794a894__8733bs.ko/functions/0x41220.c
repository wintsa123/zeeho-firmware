// 功能：实现 rtw_rx_bcn_time_update：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xf3a。
// 名称：rtw_rx_bcn_time_update
// 地址：0x41220
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_rx_bcn_time_update(int param_1,uint param_2,int param_3)

{
  short sVar1;

  if (param_3 == 0) {
    sVar1 = (short)param_2 * 8 + 0xca;
  }
  else if (param_3 == 4) {
    sVar1 = (short)(param_2 / 3 << 2) + 0x22;
  }
  else {
    sVar1 = 0;
  }
  *(short *)(param_1 + 0xf3a) = sVar1;
  return;
}
