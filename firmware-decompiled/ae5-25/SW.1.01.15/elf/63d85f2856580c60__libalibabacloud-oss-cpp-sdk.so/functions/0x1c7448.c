// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c9c80，根据条件分支处理。
// 名称：FUN_001c7448
// 地址：0x1c7448
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c7448(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    FUN_001c9c80(param_1,param_2,param_3);
  }
  return;
}
