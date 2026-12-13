// 功能：调用 FUN_00047118 并返回其结果。
// 名称：FUN_00045f10
// 地址：0x45f10
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00045f10(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  uVar1 = FUN_00047118(*param_1 + 0x24,param_2,param_3,param_4,param_5);
  return uVar1;
}
