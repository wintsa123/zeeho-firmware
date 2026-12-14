// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00047880、av_freep，读写参数对象字段。
// 名称：FUN_00031688
// 地址：0x31688
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00031688(int param_1)

{
  FUN_00047880(param_1 + 8);
  av_freep(param_1 + 100);
  return;
}
