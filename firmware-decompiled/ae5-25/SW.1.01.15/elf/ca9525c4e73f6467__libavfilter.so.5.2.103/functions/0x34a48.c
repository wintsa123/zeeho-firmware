// 功能：实现 avfilter_get_buffer_ref_from_frame：查询、读取或获取所需数据；调用 avfilter_get_video_buffer_ref_from_frame、avfilter_get_audio_buffer_ref_from_frame，根据条件分支处理，返回处理结果。
// 名称：avfilter_get_buffer_ref_from_frame
// 地址：0x34a48
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 avfilter_get_buffer_ref_from_frame(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = avfilter_get_video_buffer_ref_from_frame(param_2,param_3);
    return uVar1;
  }
  if (param_1 == 1) {
    uVar1 = avfilter_get_audio_buffer_ref_from_frame();
    return uVar1;
  }
  return 0;
}
