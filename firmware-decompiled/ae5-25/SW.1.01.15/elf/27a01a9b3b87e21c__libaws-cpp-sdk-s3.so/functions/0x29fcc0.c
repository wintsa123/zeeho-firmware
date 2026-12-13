// 功能：功能未能确认；函数体调用了 FUN_002a75b0、FUN_002a75c8。
// 名称：FUN_0029fcc0
// 地址：0x29fcc0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029fcc0(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_002a75b0(param_1);
  uVar1 = FUN_002a75c8(uVar1);
  return uVar1;
}
