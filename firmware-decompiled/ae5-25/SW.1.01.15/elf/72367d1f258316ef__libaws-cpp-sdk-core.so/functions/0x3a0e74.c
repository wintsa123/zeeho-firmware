// 功能：功能未能确认；函数体调用了 FUN_003a2682、FUN_0039d720。
// 名称：FUN_003a0e74
// 地址：0x3a0e74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a0e74(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2682(param_2);
  FUN_0039d720(param_1,uVar1);
  return param_1;
}
