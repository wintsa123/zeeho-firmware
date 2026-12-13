// 功能：功能未能确认；函数体调用了 FUN_0017f320、FUN_0017f336。
// 名称：FUN_0017dc62
// 地址：0x17dc62
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017dc62(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0017f320(param_2);
  FUN_0017f336(param_1,uVar1);
  return param_1;
}
