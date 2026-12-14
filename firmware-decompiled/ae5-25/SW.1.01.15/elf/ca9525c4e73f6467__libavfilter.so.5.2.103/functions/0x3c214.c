// 功能：实现 av_buffersink_set_frame_size：检查条件或比较数据并返回判断结果；读写参数对象字段。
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
