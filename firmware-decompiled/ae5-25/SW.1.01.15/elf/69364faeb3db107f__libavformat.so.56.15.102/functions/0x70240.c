// 功能：功能未能确认；可见对 av_log 的调用。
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
