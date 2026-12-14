// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat_close_input、ffurl_close、av_freep、FUN_00070344，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00092344
// 地址：0x92344
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00092344(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1[1] != 0) {
    avformat_close_input(piVar1 + 1);
  }
  if (*piVar1 != 0) {
    ffurl_close();
  }
  av_freep(piVar1 + 0x25);
  FUN_00070344();
  return 0;
}
