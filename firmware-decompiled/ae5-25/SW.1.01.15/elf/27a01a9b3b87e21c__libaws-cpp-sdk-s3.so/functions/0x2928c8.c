// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002928b2、FUN_0029df9a。
// 名称：FUN_002928c8
// 地址：0x2928c8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002928c8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002928b2(param_2);
  FUN_0029df9a(param_1,uVar1);
  return;
}
