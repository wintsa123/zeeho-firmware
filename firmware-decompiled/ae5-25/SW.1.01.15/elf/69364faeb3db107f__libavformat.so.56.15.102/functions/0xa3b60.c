// 功能：实现 av_filename_number_test：检查条件或比较数据并返回判断结果；调用 av_get_frame_filename，根据条件分支处理，返回处理结果。
// 名称：av_filename_number_test
// 地址：0xa3b60
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint av_filename_number_test(int param_1)

{
  uint uVar1;
  undefined1 auStack_408 [1028];

  if (param_1 == 0) {
    return 0;
  }
  uVar1 = av_get_frame_filename(auStack_408,0x400,param_1,1);
  return ~uVar1 >> 0x1f;
}
