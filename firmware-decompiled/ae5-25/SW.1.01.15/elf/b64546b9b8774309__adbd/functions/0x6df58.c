// 功能：功能未能确认。
// 名称：FUN_0006df58
// 地址：0x6df58
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006df58(int *param_1)

{
  undefined4 uVar1;

  if ((*param_1 == 0) || (param_1[1] == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
