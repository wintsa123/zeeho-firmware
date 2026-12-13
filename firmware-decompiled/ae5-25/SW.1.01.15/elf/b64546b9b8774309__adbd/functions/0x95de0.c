// 功能：调用 FUN_00095a70 并返回其结果。
// 名称：FUN_00095de0
// 地址：0x95de0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00095de0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_00095a70(param_1,*(undefined4 *)(param_2 + 0x14),param_3,param_4,0);
  return uVar1;
}
