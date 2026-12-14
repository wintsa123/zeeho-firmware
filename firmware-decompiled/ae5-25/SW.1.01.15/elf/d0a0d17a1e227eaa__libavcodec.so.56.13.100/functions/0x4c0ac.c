// 功能：实现 avcodec_close：清理、释放相关资源或注销对象；调用 avcodec_is_open、FUN_001027a8、FUN_002c1e58、av_freep、av_frame_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：avcodec_close
// 地址：0x4c0ac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 avcodec_close(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = avcodec_is_open();
  if (iVar1 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 0x18);
    if ((*(int *)(*(int *)(param_1 + 0x40) + 0x2c) != 0) && (1 < *(int *)(param_1 + 0x328))) {
      FUN_001027a8(param_1);
    }
    if (*(int *)(*(int *)(param_1 + 0x40) + 0x1c) != 0) {
      FUN_002c1e58(param_1);
    }
    if ((*(int *)(param_1 + 0xc) != 0) &&
       (pcVar2 = *(code **)(*(int *)(param_1 + 0xc) + 0x5c), pcVar2 != (code *)0x0)) {
      (*pcVar2)(param_1);
    }
    iVar3 = *(int *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x324) = 0;
    *(undefined4 *)(iVar3 + 0x28) = 0;
    av_freep(iVar3 + 0x24);
    av_frame_free(*(int *)(param_1 + 0x40) + 0x14);
    av_buffer_pool_uninit(iVar1);
    av_buffer_pool_uninit(iVar1 + 4);
    av_buffer_pool_uninit(iVar1 + 8);
    av_buffer_pool_uninit(iVar1 + 0xc);
    av_freep(*(int *)(param_1 + 0x40) + 0x18);
    if ((*(int *)(param_1 + 0x2c8) != 0) &&
       (pcVar2 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x34), pcVar2 != (code *)0x0)) {
      (*pcVar2)(param_1);
    }
    av_freep(*(int *)(param_1 + 0x40) + 0x34);
    av_freep((int *)(param_1 + 0x40));
  }
  if (((*(int *)(param_1 + 0x3c) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
     (*(int *)(*(int *)(param_1 + 0xc) + 0x2c) != 0)) {
    av_opt_free();
  }
  av_opt_free(param_1);
  av_freep(param_1 + 0x3c);
  iVar1 = av_codec_is_encoder(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 != 0) {
    av_freep(param_1 + 0x60);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x330) = 0;
  return 0;
}
