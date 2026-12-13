// 功能：功能未能确认；函数体调用了 FUN_080157f8。
// 名称：FUN_0801435c
// 地址：0x801435c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801435c(undefined1 *param_1)

{
  int iVar1;

  iVar1 = FUN_080157f8();
  if (iVar1 != 0) {
    *param_1 = 1;
  }
  return 0;
}
