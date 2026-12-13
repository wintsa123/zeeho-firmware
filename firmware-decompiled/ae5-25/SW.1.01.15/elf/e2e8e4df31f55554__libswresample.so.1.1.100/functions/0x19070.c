// 功能：功能未能确认；可见对 av_log、swr_convert 的调用。
// 名称：swr_drop_output
// 地址：0x19070
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void swr_drop_output(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_90 [132];

  iVar1 = *(int *)(param_1 + 0x1b30) + param_2;
  *(int *)(param_1 + 0x1b30) = iVar1;
  if (0 < iVar1) {
    av_log(param_1,0x28,"discarding %d audio samples\n",param_2);
    swr_convert(param_1,0,*(undefined4 *)(param_1 + 0x1b30),auStack_90,0);
  }
  return;
}
