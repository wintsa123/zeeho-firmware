// 功能：实现 audio_resample_close：清理、释放相关资源或注销对象；调用 av_resample_close、av_freep、av_audio_convert_free、av_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：audio_resample_close
// 地址：0x2f61e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void audio_resample_close(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  av_resample_close(*param_1);
  if (0 < (int)param_1[0xd]) {
    iVar1 = 0;
    puVar2 = param_1;
    do {
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + 1;
      av_freep(puVar2);
    } while (iVar1 < (int)param_1[0xd]);
  }
  av_freep(param_1 + 0x14);
  av_freep(param_1 + 0x15);
  av_audio_convert_free(param_1[0xe]);
  av_audio_convert_free(param_1[0xf]);
  av_free(param_1);
  return;
}
