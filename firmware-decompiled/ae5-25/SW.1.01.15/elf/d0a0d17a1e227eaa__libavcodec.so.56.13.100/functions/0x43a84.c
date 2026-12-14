// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep，读写参数对象字段，返回处理结果。
// 名称：FUN_00043a84
// 地址：0x43a84
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00043a84(int param_1)

{
  av_freep(param_1 + 0x410);
  return 0;
}
