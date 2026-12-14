// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_002c2df4、av_buffer_unref、memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0013a4e4
// 地址：0x13a4e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0013a4e4(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x168) == 0) {
    return;
  }
  FUN_002c2df4(*(undefined4 *)(param_1 + 4),param_2 + 0x5e0);
  av_buffer_unref(param_2 + 0x60c);
  av_buffer_unref((void *)(param_2 + 0x5ec));
  av_buffer_unref(param_2 + 0x604);
  av_buffer_unref(param_2 + 0x5f4);
  av_buffer_unref(param_2 + 0x614);
  av_buffer_unref(param_2 + 0x5f8);
  av_buffer_unref(param_2 + 0x618);
  memset((void *)(param_2 + 0x5ec),0,0x28c);
  return;
}
