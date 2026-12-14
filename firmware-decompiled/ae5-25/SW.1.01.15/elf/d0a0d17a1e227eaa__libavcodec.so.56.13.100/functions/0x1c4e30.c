// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep，读写参数对象字段。
// 名称：FUN_001c4e30
// 地址：0x1c4e30
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001c4e30(undefined4 param_1,int param_2)

{
  int local_c [2];

  local_c[0] = param_2;
  av_freep(param_2 + 0x670);
  av_freep(local_c[0] + 0x674);
  av_freep(local_c[0] + 0x678);
  av_freep(local_c[0] + 0x67c);
  av_freep(local_c[0] + 0x680);
  av_freep(local_c[0] + 0x684);
  av_freep(local_c[0] + 0x688);
  av_freep(local_c[0] + 0x690);
  av_freep(local_c[0] + 0x68c);
  av_freep(local_c[0] + 0x698);
  av_freep(local_c);
  return;
}
