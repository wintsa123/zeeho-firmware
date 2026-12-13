// 功能：功能未能确认；函数体调用了 FUN_00040112。
// 名称：FUN_0007f5cc
// 地址：0x7f5cc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007f5cc(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = FUN_00040112(*(undefined4 *)(param_1 + 8));
  }
  else if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
