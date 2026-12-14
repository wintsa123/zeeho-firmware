// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a3838、FUN_002732a8，返回处理结果。
// 名称：FUN_00298eac
// 地址：0x298eac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00298eac(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a3838(param_2);
  FUN_002732a8(param_1,uVar1);
  return param_1;
}
