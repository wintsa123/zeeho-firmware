// 功能：功能未能确认。
// 名称：WebRtcSpl_VectorBitShiftW16
// 地址：0x2a154
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_VectorBitShiftW16(undefined2 *param_1,int param_2,short *param_3,uint param_4)

{
  if ((int)param_4 < 1) {
    for (; 0 < param_2; param_2 = param_2 + -1) {
      *param_1 = (short)((int)*param_3 << (-param_4 & 0xff));
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
    }
  }
  else {
    for (; 0 < param_2; param_2 = param_2 + -1) {
      *param_1 = (short)((int)*param_3 >> (param_4 & 0xff));
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
    }
  }
  return;
}
