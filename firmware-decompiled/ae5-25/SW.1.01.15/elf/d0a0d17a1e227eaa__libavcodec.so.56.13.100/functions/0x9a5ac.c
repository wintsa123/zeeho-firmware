// 功能：将调用转交给 av_image_copy。
// 名称：av_picture_copy
// 地址：0x9a5ac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_picture_copy(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  av_image_copy(param_1,param_1 + 0x20,param_2,param_2 + 0x20,param_3,param_4,param_5);
  return;
}
