// 功能：调用 FUN_000915aa 并返回其结果。
// 名称：FUN_000918bc
// 地址：0x918bc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000918bc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_000915aa(param_1,*(undefined4 *)(param_2 + 0x14),param_3,2,param_4);
  return uVar1;
}
