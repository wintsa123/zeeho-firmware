// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a898e、FUN_002a89a6，返回处理结果。
// 名称：FUN_002a3904
// 地址：0x2a3904
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002a3904(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_002a898e(param_1);
  uVar1 = FUN_002a89a6(uVar1);
  return uVar1;
}
