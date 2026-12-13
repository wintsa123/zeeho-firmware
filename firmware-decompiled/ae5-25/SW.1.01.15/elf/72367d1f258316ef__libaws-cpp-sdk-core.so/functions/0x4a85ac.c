// 功能：功能未能确认；函数体调用了 FUN_004a7f18、FUN_004fbab4。
// 名称：FUN_004a85ac
// 地址：0x4a85ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004a85ac(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_004a7f18(param_1);
  uVar1 = FUN_004fbab4(uVar1);
  return uVar1;
}
