// 功能：功能未能确认；函数体调用了 FUN_002a00a4、FUN_00250f9c。
// 名称：FUN_00294efc
// 地址：0x294efc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00294efc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a00a4(param_2);
  FUN_00250f9c(param_1,uVar1);
  return param_1;
}
