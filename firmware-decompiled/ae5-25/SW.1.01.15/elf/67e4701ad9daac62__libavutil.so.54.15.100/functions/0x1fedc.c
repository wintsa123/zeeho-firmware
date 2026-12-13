// 功能：功能未能确认。
// 名称：av_fifo_drain
// 地址：0x1fedc
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_fifo_drain(int *param_1,int param_2)

{
  uint uVar1;

  uVar1 = param_1[1] + param_2;
  param_1[1] = uVar1;
  if (uVar1 < (uint)param_1[3]) {
    param_1[4] = param_2 + param_1[4];
    return;
  }
  param_1[1] = uVar1 - (param_1[3] - *param_1);
  param_1[4] = param_2 + param_1[4];
  return;
}
