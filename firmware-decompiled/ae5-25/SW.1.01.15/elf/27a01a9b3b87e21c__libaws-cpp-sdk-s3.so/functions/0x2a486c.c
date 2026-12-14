// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0029a164、FUN_002a8e2a，返回处理结果。
// 名称：FUN_002a486c
// 地址：0x2a486c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002a486c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_0029a164(param_3);
  FUN_002a8e2a(param_1,param_2,uVar1);
  return param_1;
}
