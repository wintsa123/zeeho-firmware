// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：av_dict_set_int
// 地址：0x1d66c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_dict_set_int(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  char acStack_28 [24];

  snprintf(acStack_28,0x16,"%lld",param_4,param_3,param_4);
  av_dict_set(param_1,param_2,acStack_28,param_5);
  return;
}
