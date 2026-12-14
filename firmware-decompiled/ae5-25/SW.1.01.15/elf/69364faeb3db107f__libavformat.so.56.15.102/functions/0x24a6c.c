// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep，读写参数对象字段，返回处理结果。
// 名称：FUN_00024a6c
// 地址：0x24a6c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00024a6c(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  av_freep(iVar1 + 0x10);
  av_freep(iVar1 + 0x60);
  av_freep(iVar1 + 100);
  return 0;
}
