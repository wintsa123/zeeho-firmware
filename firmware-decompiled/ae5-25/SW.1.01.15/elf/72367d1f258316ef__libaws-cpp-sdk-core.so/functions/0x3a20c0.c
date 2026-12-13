// 功能：功能未能确认；函数体调用了 FUN_003a2c7c、FUN_003a2c94。
// 名称：FUN_003a20c0
// 地址：0x3a20c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a20c0(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2c7c(param_1);
  uVar1 = FUN_003a2c94(uVar1);
  return uVar1;
}
