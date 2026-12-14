// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002aaf4a、FUN_002aaf68，返回处理结果。
// 名称：FUN_002aabd0
// 地址：0x2aabd0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002aabd0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002aaf4a(param_2,1);
  FUN_002aaf68(param_1,param_2,uVar1);
  return param_1;
}
