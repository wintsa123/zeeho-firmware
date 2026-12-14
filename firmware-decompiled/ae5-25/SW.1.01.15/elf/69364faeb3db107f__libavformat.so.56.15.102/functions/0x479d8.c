// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_free，读写参数对象字段。
// 名称：FUN_000479d8
// 地址：0x479d8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000479d8(int param_1)

{
  av_free(*(undefined4 *)(param_1 + 4));
  av_free(*(undefined4 *)(param_1 + 8));
  av_free(*(undefined4 *)(param_1 + 0xc));
  av_free(*(undefined4 *)(param_1 + 0x10));
  av_free(param_1);
  return;
}
