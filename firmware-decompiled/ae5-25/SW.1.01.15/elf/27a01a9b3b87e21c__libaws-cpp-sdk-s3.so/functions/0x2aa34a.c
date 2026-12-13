// 功能：功能未能确认；函数体调用了 FUN_002aa482、FUN_002aa498。
// 名称：FUN_002aa34a
// 地址：0x2aa34a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002aa34a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002aa482(param_2);
  FUN_002aa498(param_1,uVar1);
  return param_1;
}
