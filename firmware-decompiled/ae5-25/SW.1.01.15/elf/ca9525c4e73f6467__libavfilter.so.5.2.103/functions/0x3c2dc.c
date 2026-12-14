// 功能：实现 av_buffersink_read_samples：查询、读取或获取所需数据；调用 FUN_00038d58、av_frame_alloc、av_buffersink_get_frame_flags、av_buffersink_get_samples、av_frame_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_buffersink_read_samples
// 地址：0x3c2dc
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int av_buffersink_read_samples(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int local_1c;

  if (param_2 == (int *)0x0) {
    iVar1 = FUN_00038d58(**(undefined4 **)(param_1 + 0x10));
    return iVar1;
  }
  local_1c = av_frame_alloc();
  if (local_1c == 0) {
    return -0xc;
  }
  if (param_3 == 0) {
    iVar1 = av_buffersink_get_frame_flags(param_1,local_1c,0);
  }
  else {
    iVar1 = av_buffersink_get_samples();
  }
  if (iVar1 < 0) {
    av_frame_free(&local_1c);
  }
  else {
    if (*(int *)(**(int **)(param_1 + 0x10) + 0x10) == 0) {
      piVar2 = (int *)avfilter_get_video_buffer_ref_from_arrays
                                (local_1c,local_1c + 0x20,1,*(undefined4 *)(local_1c + 0x44),
                                 *(undefined4 *)(local_1c + 0x48),*(undefined4 *)(local_1c + 0x50));
    }
    else {
      piVar2 = (int *)avfilter_get_audio_buffer_ref_from_arrays
                                (*(undefined4 *)(local_1c + 0x40),*(undefined4 *)(local_1c + 0x20),1
                                 ,*(undefined4 *)(local_1c + 0x4c),*(undefined4 *)(local_1c + 0x50))
      ;
    }
    if (piVar2 != (int *)0x0) {
      avfilter_copy_frame_props(piVar2,local_1c);
      iVar1 = *piVar2;
      *(int *)(iVar1 + 0x44) = local_1c;
      *(undefined4 *)(iVar1 + 0x48) = 0x3bcc5;
      *param_2 = (int)piVar2;
      return 0;
    }
    iVar1 = -0xc;
    av_frame_free(&local_1c);
  }
  return iVar1;
}
