// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0015feec，读写参数对象字段。
// 名称：FUN_00160068
// 地址：0x160068
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00160068(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  FUN_0015feec();
  FUN_0015feec(param_1 + param_2 * 8,param_2,extraout_r2,param_4);
  return;
}
