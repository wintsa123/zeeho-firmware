// 功能：功能未能确认；函数体调用了 FUN_002a882c、FUN_002a8844。
// 名称：FUN_002a3454
// 地址：0x2a3454
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002a3454(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_002a882c(param_1);
  uVar1 = FUN_002a8844(uVar1);
  return uVar1;
}
