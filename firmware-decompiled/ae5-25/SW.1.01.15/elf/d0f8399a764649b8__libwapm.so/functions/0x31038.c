// 功能：实现 WebRtcAgc_UpdateAgcThresholds：设置、写入或发送数据；调用 WebRtcSpl_DivW32W16ResW16，根据条件分支处理，读写参数对象字段。
// 名称：WebRtcAgc_UpdateAgcThresholds
// 地址：0x31038
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcAgc_UpdateAgcThresholds(int param_1)

{
  short sVar1;

  sVar1 = WebRtcSpl_DivW32W16ResW16((int)(short)((*(short *)(param_1 + 4) + 1) * 5),0xb);
  if ((short)(sVar1 + 4) < 4) {
    *(undefined2 *)(param_1 + 0x3a) = 4;
  }
  else {
    *(short *)(param_1 + 0x3a) = sVar1 + 4;
  }
  if (*(short *)(param_1 + 8) == 3) {
    *(undefined2 *)(param_1 + 0x3a) = *(undefined2 *)(param_1 + 4);
  }
  *(undefined2 *)(param_1 + 0x38) = 0x14;
  *(undefined4 *)(param_1 + 0x1c) = 0xccc996;
  *(undefined4 *)(param_1 + 0x20) = 0x101cfec;
  *(undefined4 *)(param_1 + 0x24) = 0xa2ab20;
  *(undefined4 *)(param_1 + 0x28) = 0x14490fc;
  *(undefined4 *)(param_1 + 0x5c) = 0x101cfec;
  *(undefined4 *)(param_1 + 0x60) = 0xa2ab20;
  *(undefined4 *)(param_1 + 0x2c) = 0x813652;
  *(undefined4 *)(param_1 + 0x30) = 0x287984c;
  *(undefined4 *)(param_1 + 0x34) = 0x40c270;
  return;
}
