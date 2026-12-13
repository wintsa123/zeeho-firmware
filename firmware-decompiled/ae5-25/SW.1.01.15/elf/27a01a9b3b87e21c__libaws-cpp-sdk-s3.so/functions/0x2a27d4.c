// 功能：功能未能确认；函数体调用了 FUN_002a847c、FUN_002a8494。
// 名称：FUN_002a27d4
// 地址：0x2a27d4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002a27d4(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_002a847c(param_1);
  uVar1 = FUN_002a8494(uVar1);
  return uVar1;
}
