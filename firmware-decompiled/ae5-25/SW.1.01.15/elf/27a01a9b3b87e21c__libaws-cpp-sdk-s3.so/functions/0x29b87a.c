// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a5cd2、FUN_002a5cea，返回处理结果。
// 名称：FUN_0029b87a
// 地址：0x29b87a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029b87a(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_002a5cd2(param_1);
  uVar1 = FUN_002a5cea(uVar1);
  return uVar1;
}
