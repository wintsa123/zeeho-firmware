// 功能：功能未能确认；函数体调用了 FUN_002a1c24、FUN_00261608。
// 名称：FUN_00296e0c
// 地址：0x296e0c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00296e0c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a1c24(param_2);
  FUN_00261608(param_1,uVar1);
  return param_1;
}
