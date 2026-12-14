// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000c110。
// 名称：FUN_0000a884
// 地址：0xa884
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000a884(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0000c110(param_1,param_2,&uStack_8,param_4,param_1,&uStack_8);
  return;
}
