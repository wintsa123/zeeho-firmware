// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0x80 处的操作。
// 名称：av_buffersink_set_frame_size
// 地址：0x3c214
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void av_buffersink_set_frame_size(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = **(int **)(param_1 + 0x10);
  *(undefined4 *)(iVar1 + 0x80) = param_2;
  *(undefined4 *)(iVar1 + 0x84) = param_2;
  *(undefined4 *)(iVar1 + 0x88) = param_2;
  return;
}
