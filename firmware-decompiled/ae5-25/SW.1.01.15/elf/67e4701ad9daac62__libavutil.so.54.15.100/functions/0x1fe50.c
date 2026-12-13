// 功能：功能未能确认；可见对 av_fifo_size 的调用。
// 名称：av_fifo_space
// 地址：0x1fe50
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_fifo_space(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_1;
  iVar3 = param_1[3];
  iVar1 = av_fifo_size();
  return (iVar3 - iVar2) - iVar1;
}
