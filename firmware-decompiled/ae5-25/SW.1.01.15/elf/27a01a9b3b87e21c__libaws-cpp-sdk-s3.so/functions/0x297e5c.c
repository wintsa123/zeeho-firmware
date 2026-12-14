// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a2a28、FUN_00269c28，返回处理结果。
// 名称：FUN_00297e5c
// 地址：0x297e5c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00297e5c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a2a28(param_2);
  FUN_00269c28(param_1,uVar1);
  return param_1;
}
