// 功能：功能未能确认。
// 名称：FUN_4197282c
// 地址：0x4197282c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197282c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  param_2 = (undefined4 *)*param_2;
  uVar1 = *(undefined4 *)*param_1;
  *(undefined4 *)*param_1 = *param_2;
  *param_2 = uVar1;
  return;
}
