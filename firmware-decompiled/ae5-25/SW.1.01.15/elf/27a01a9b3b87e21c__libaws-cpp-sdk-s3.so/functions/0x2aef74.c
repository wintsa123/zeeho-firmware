// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c7a98、FUN_002aef52、FUN_002aef22，根据条件分支处理。
// 名称：FUN_002aef74
// 地址：0x2aef74
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002aef74(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_001c7a98();
  if (iVar1 == 0) {
    FUN_002aef52(param_1,param_2);
  }
  else {
    FUN_002aef22(param_1,param_2);
  }
  return;
}
