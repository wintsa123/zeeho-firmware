// 功能：功能未能确认；函数体调用了 FUN_002a7ba4、FUN_002a7bbc。
// 名称：FUN_002a0a30
// 地址：0x2a0a30
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002a0a30(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_002a7ba4(param_1);
  uVar1 = FUN_002a7bbc(uVar1);
  return uVar1;
}
