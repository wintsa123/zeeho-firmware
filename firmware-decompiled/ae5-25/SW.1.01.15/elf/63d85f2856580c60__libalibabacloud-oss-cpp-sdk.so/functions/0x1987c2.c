// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00199bfa、FUN_00199c10、FUN_00199c2c，返回处理结果。
// 名称：FUN_001987c2
// 地址：0x1987c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001987c2(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00199bfa(param_2);
  FUN_00199c10(param_1,uVar1);
  uVar1 = FUN_00199bfa(param_2);
  FUN_00199c2c(param_1,uVar1);
  return param_1;
}
