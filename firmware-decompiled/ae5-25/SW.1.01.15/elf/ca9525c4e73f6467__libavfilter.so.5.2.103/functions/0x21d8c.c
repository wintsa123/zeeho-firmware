// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_fifo_size、av_fifo_generic_read、av_frame_free、av_fifo_freep，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021d8c
// 地址：0x21d8c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00021d8c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_14 [8];

  iVar2 = *(int *)(param_1 + 0x2c);
  while ((*(int *)(iVar2 + 4) != 0 && (iVar1 = av_fifo_size(), iVar1 != 0))) {
    av_fifo_generic_read(*(undefined4 *)(iVar2 + 4),auStack_14,4,0);
    av_frame_free(auStack_14);
  }
  av_fifo_freep(iVar2 + 4);
  return;
}
