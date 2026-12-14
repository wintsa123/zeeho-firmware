// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep，读写参数对象字段。
// 名称：FUN_00048bf6
// 地址：0x48bf6
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00048bf6(int param_1)

{
  av_freep(param_1 + 0xa34);
  av_freep(param_1 + 0xa38);
  av_freep(param_1 + 0xa3c);
  av_freep(param_1 + 0xa40);
  av_freep(param_1 + 0xa54);
  *(undefined4 *)(param_1 + 0xa4c) = 0;
  *(undefined4 *)(param_1 + 0xa48) = 0;
  *(undefined4 *)(param_1 + 0xa44) = 0;
  return;
}
