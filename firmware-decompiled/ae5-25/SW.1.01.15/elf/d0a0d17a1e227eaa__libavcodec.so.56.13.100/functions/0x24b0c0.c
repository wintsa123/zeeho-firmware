// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_crc，操作全局量 DAT_007adb80，读写参数对象字段，返回处理结果。
// 名称：FUN_0024b0c0
// 地址：0x24b0c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

byte FUN_0024b0c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  bVar1 = av_crc(&DAT_007adb80,0x3c,param_1,param_2 + -1,param_4);
  return bVar1 ^ *(byte *)(param_1 + param_2 + -1);
}
