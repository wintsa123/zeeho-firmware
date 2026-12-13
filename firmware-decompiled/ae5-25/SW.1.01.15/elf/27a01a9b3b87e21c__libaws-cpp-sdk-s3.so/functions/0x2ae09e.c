// 功能：功能未能确认；函数体调用了 FUN_002ae088、FUN_00255d94。
// 名称：FUN_002ae09e
// 地址：0x2ae09e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002ae09e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_002ae088(param_3);
  FUN_00255d94(param_1,uVar1);
  return param_1;
}
