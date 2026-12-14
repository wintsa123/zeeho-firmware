// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001739f4、FUN_00174672，返回处理结果。
// 名称：FUN_00173a0a
// 地址：0x173a0a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00173a0a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001739f4(param_3);
  FUN_00174672(param_1,param_2,uVar1);
  return param_1;
}
