// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002cc8d4、FUN_002ccd2c、FUN_002cc060，读写参数对象字段。
// 名称：FUN_002d2444
// 地址：0x2d2444
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002d2444(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_228 [8];
  undefined1 auStack_220 [248];
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [264];

  FUN_002cc8d4(auStack_128,param_2,0x10,param_3,0x11);
  FUN_002ccd2c(auStack_228,auStack_128,0x10);
  FUN_002cc060(param_1,auStack_128,auStack_228,param_3,0x10,0x10,0x10);
  FUN_002cc060(param_1 + 8,auStack_120,auStack_220);
  return;
}
