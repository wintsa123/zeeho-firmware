// 功能：功能未能确认；函数体调用了 FUN_0003dfb4。
// 名称：FUN_000aa9ec
// 地址：0xaa9ec
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000aa9ec(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x24) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0003dfb4(*(undefined4 *)(param_1 + 0x24),param_2,param_3);
  }
  return uVar1;
}
