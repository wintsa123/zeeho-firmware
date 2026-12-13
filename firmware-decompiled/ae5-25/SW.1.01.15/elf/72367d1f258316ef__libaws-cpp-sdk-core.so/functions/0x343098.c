// 功能：功能未能确认；函数体调用了 FUN_003432b0、FUN_003432c8。
// 名称：FUN_00343098
// 地址：0x343098
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00343098(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003432b0(param_1);
  uVar1 = FUN_003432c8(uVar1);
  return uVar1;
}
