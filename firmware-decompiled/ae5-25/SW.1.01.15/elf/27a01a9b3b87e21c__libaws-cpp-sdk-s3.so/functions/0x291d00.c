// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00291cea、FUN_0029d578。
// 名称：FUN_00291d00
// 地址：0x291d00
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_00291d00(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00291cea(param_2);
  FUN_0029d578(param_1,uVar1);
  return;
}
