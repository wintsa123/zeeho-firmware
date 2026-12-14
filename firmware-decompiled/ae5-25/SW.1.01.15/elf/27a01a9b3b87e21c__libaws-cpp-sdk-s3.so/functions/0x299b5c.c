// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a4328、FUN_0027a414，返回处理结果。
// 名称：FUN_00299b5c
// 地址：0x299b5c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00299b5c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a4328(param_2);
  FUN_0027a414(param_1,uVar1);
  return param_1;
}
