// 功能：调用 FUN_00093172 并返回其结果。
// 名称：FUN_0009342e
// 地址：0x9342e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009342e(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_00093172(param_1,*(undefined4 *)(param_2 + 0x14),param_3,1,param_4);
  return uVar1;
}
