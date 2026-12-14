// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a56d0、FUN_0028616c，返回处理结果。
// 名称：FUN_0029b15c
// 地址：0x29b15c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029b15c(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_002a56d0(param_1);
  uVar1 = FUN_0028616c(uVar1);
  return uVar1;
}
