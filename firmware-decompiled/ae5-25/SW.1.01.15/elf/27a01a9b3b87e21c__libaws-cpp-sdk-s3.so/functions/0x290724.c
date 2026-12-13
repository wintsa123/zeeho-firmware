// 功能：功能未能确认；函数体调用了 FUN_0029c200、FUN_0022aadc。
// 名称：FUN_00290724
// 地址：0x290724
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00290724(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0029c200(param_2);
  FUN_0022aadc(param_1,uVar1);
  return param_1;
}
