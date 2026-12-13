// 功能：调用 FUN_00074a0a 并返回其结果。
// 名称：FUN_000460b8
// 地址：0x460b8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000460b8(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00074a0a(&DAT_000c5c28,param_1[1],param_1[2],*param_1,param_2);
  return uVar1;
}
