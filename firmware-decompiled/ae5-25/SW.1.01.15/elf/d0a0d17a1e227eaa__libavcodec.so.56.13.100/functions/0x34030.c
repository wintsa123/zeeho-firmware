// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、av_frame_free，读写参数对象字段，返回处理结果。
// 名称：FUN_00034030
// 地址：0x34030
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00034030(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x3c);
  av_freep(iVar1 + 0xc);
  av_frame_free(iVar1 + 8);
  av_frame_free(iVar1 + 4);
  return 0;
}
