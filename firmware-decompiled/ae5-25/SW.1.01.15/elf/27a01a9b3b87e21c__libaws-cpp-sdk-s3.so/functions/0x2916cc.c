// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0029d034、FUN_002320e0，返回处理结果。
// 名称：FUN_002916cc
// 地址：0x2916cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002916cc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0029d034(param_2);
  FUN_002320e0(param_1,uVar1);
  return param_1;
}
