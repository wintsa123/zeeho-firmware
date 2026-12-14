// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_buffer_unref，读写参数对象字段。
// 名称：FUN_0027d4f8
// 地址：0x27d4f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0027d4f8(int param_1)

{
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  av_buffer_unref(param_1 + 0x48);
  av_buffer_unref(param_1 + 0x50);
  av_buffer_unref(param_1 + 0x60);
  av_buffer_unref(param_1 + 0x30);
  av_buffer_unref(param_1 + 0x10);
  av_buffer_unref(param_1 + 0x28);
  av_buffer_unref(param_1 + 0x18);
  av_buffer_unref(param_1 + 0x38);
  av_buffer_unref(param_1 + 0x1c);
  av_buffer_unref(param_1 + 0x3c);
  return;
}
