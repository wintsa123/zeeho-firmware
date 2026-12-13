// 功能：将调用转交给 av_image_copy_to_buffer。
// 名称：avpicture_layout
// 地址：0x9a544
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avpicture_layout(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  av_image_copy_to_buffer(param_5,param_6,param_1,param_1 + 0x20,param_2,param_3,param_4,1);
  return;
}
