// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002cc8d4、FUN_002ce54c。
// 名称：FUN_002ceb28
// 地址：0x2ceb28
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002ceb28(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_r3;
  undefined1 auStack_120 [276];

  FUN_002cc8d4(auStack_120,param_2,0x10,param_3,0x11);
  FUN_002ce54c(param_1,auStack_120,extraout_r3);
  return;
}
