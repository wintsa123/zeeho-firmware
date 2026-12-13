// 功能：调用 FUN_005159cc 并返回其结果。
// 名称：FUN_004babb2
// 地址：0x4babb2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004babb2(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_005159cc(param_1,param_2,*param_3,param_3[1]);
  return uVar1;
}
