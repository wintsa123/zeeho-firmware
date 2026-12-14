// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、avformat_network_init，使用字符串 "Using network protocols without global networ…"，并访问全局量 DAT_000ec288，根据条件分支处理。
// 名称：FUN_00070240
// 地址：0x70240
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00070240(void)

{
  undefined4 in_r3;

  if (DAT_000ec288 == 0) {
    av_log(0,0x18,
           "Using network protocols without global network initialization. Please use avformat_network_init(), this will become mandatory later.\n"
           ,&DAT_000ec288,in_r3);
    return 1;
  }
  return 1;
}
