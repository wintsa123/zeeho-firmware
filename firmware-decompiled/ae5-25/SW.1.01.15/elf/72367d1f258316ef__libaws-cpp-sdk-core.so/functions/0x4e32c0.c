// 功能：功能未能确认；函数体调用了 FUN_004e2fbe、FUN_004fbab4。
// 名称：FUN_004e32c0
// 地址：0x4e32c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e32c0(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_004e2fbe(param_1);
  uVar1 = FUN_004fbab4(uVar1);
  return uVar1;
}
