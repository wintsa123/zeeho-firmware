// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_002c2df4、av_frame_free、av_freep，读写参数对象字段，返回处理结果。
// 名称：FUN_000451d0
// 地址：0x451d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000451d0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x3c);
  FUN_002c2df4(param_1,iVar1 + 0x18);
  av_frame_free(iVar1 + 0x18);
  FUN_002c2df4(param_1,iVar1 + 0x24);
  av_frame_free(iVar1 + 0x24);
  FUN_002c2df4(param_1,iVar1 + 0x30);
  av_frame_free(iVar1 + 0x30);
  av_freep(iVar1 + 0x49c);
  *(undefined4 *)(iVar1 + 0x4a0) = 0;
  av_freep(iVar1 + 0x48c);
  *(undefined4 *)(iVar1 + 0x490) = 0;
  av_freep(iVar1 + 0x494);
  *(undefined4 *)(iVar1 + 0x498) = 0;
  return 0;
}
