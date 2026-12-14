// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00199dc6、FUN_00199ddc、FUN_00199df8，返回处理结果。
// 名称：FUN_00198a0c
// 地址：0x198a0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00198a0c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00199dc6(param_2);
  FUN_00199ddc(param_1,uVar1);
  uVar1 = FUN_00199dc6(param_2);
  FUN_00199df8(param_1,uVar1);
  return param_1;
}
