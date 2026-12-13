// 功能：功能未能确认；函数体调用了 FUN_002a4008、FUN_0027835c。
// 名称：FUN_002997bc
// 地址：0x2997bc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002997bc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a4008(param_2);
  FUN_0027835c(param_1,uVar1);
  return param_1;
}
