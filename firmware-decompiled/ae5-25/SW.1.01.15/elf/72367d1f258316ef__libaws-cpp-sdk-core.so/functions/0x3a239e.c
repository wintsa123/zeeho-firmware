// 功能：功能未能确认；函数体调用了 FUN_003a2d94、FUN_003a2dac。
// 名称：FUN_003a239e
// 地址：0x3a239e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a239e(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2d94(param_1);
  uVar1 = FUN_003a2dac(uVar1);
  return uVar1;
}
