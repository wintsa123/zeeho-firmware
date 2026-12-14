// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、FUN_002afeb8、av_audio_fifo_free、swr_free，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00044d02
// 地址：0x44d02
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00044d02(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = *(int **)(param_1 + 0x3c);
  for (iVar3 = 0; iVar3 < piVar2[1]; iVar3 = iVar3 + 1) {
    iVar1 = iVar3 * 0x5c60 + *piVar2;
    av_freep(iVar1 + 0x68);
    FUN_002afeb8(iVar1 + 0x6c);
    av_freep(iVar1 + 0x5a9c);
    *(undefined4 *)(iVar1 + 0x5aa0) = 0;
    av_audio_fifo_free(*(undefined4 *)(iVar1 + 0x5aa8));
    swr_free(iVar1 + 0x5aa4);
  }
  av_freep(piVar2);
  piVar2[1] = 0;
  av_freep(piVar2 + 6);
  av_freep(piVar2 + 3);
  return 0;
}
