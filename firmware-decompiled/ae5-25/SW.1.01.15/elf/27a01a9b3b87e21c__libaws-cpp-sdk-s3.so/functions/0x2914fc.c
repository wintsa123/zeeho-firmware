// 功能：功能未能确认；函数体调用了 FUN_0029cea4、FUN_00231014。
// 名称：FUN_002914fc
// 地址：0x2914fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002914fc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0029cea4(param_2);
  FUN_00231014(param_1,uVar1);
  return param_1;
}
