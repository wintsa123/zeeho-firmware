// 功能：功能未能确认；函数体调用了 FUN_002a4be8、FUN_0027e8ec。
// 名称：FUN_0029a4ac
// 地址：0x29a4ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029a4ac(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a4be8(param_2);
  FUN_0027e8ec(param_1,uVar1);
  return param_1;
}
