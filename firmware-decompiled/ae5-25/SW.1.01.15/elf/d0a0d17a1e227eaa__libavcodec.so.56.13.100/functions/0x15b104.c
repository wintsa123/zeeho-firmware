// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0015b01c。
// 名称：FUN_0015b104
// 地址：0x15b104
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015b104(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = FUN_0015b01c();
  FUN_0015b01c(iVar1 + param_2 * 8,param_2,extraout_r2,param_4);
  return;
}
