// 功能：调用 FUN_0031afb0 并返回其结果。
// 名称：FUN_0031b220
// 地址：0x31b220
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0031b220(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0031afb0(*(undefined4 *)(param_1 + 0x10),param_2);
  return uVar1;
}
