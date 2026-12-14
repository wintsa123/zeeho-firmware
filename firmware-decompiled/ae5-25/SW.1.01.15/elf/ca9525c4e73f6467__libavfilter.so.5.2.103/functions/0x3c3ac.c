// 功能：实现 av_buffersink_get_buffer_ref：中止执行流程或报告断言失败；调用 strcmp、av_log、abort、av_frame_alloc、av_buffersink_get_frame_flags，使用字符串 "buffersink"，根据条件分支处理，读写参数对象字段。
// 名称：av_buffersink_get_buffer_ref
// 地址：0x3c3ac
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int av_buffersink_get_buffer_ref(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  char *__s1;
  int local_24 [2];

  __s1 = (char *)**(undefined4 **)(param_1 + 4);
  *param_2 = 0;
  iVar1 = strcmp(__s1,"buffersink");
  if ((((iVar1 != 0) && (iVar1 = strcmp(__s1,"abuffersink"), iVar1 != 0)) &&
      (iVar1 = strcmp(__s1,"ffbuffersink"), iVar1 != 0)) &&
     (iVar1 = strcmp(__s1,"ffabuffersink"), iVar1 != 0)) {
    av_log(0,0,"Assertion %s failed at %s:%d\n",
           "!strcmp(ctx->filter->name, \"buffersink\") || !strcmp(ctx->filter->name, \"abuffersink\") || !strcmp(ctx->filter->name, \"ffbuffersink\") || !strcmp(ctx->filter->name, \"ffabuffersink\")"
           ,"libavfilter/buffersink.c",0x15a);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_24[0] = av_frame_alloc();
  if (local_24[0] == 0) {
    return -0xc;
  }
  iVar1 = av_buffersink_get_frame_flags(param_1,local_24[0],param_3);
  if (-1 < iVar1) {
    if (*(int *)(**(int **)(param_1 + 0x10) + 0x10) == 0) {
      piVar2 = (int *)avfilter_get_video_buffer_ref_from_arrays
                                (local_24[0],local_24[0] + 0x20,1,
                                 *(undefined4 *)(local_24[0] + 0x44),
                                 *(undefined4 *)(local_24[0] + 0x48),
                                 *(undefined4 *)(local_24[0] + 0x50));
    }
    else {
      piVar2 = (int *)avfilter_get_audio_buffer_ref_from_arrays
                                (*(undefined4 *)(local_24[0] + 0x40),
                                 *(undefined4 *)(local_24[0] + 0x20),1,
                                 *(undefined4 *)(local_24[0] + 0x4c),
                                 *(undefined4 *)(local_24[0] + 0x50));
    }
    if (piVar2 != (int *)0x0) {
      avfilter_copy_frame_props(piVar2,local_24[0]);
      iVar1 = *piVar2;
      *(int *)(iVar1 + 0x44) = local_24[0];
      *(undefined4 *)(iVar1 + 0x48) = 0x3bcc5;
      *param_2 = (int)piVar2;
      return 0;
    }
    iVar1 = -0xc;
  }
  av_frame_free(local_24);
  return iVar1;
}
