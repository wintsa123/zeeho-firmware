// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a82a4、FUN_002a82bc，返回处理结果。
// 名称：FUN_002a2194
// 地址：0x2a2194
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002a2194(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_002a82a4(param_1);
  uVar1 = FUN_002a82bc(uVar1);
  return uVar1;
}
