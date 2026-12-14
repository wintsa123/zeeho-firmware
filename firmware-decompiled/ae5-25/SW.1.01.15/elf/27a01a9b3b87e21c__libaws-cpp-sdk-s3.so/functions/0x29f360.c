// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a72ec、FUN_002a7304，返回处理结果。
// 名称：FUN_0029f360
// 地址：0x29f360
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029f360(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_002a72ec(param_1);
  uVar1 = FUN_002a7304(uVar1);
  return uVar1;
}
