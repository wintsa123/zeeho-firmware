// 功能：功能未能确认；可见调用方 QFormLayout::insertRow。
// 名称：FUN_4187a02c
// 地址：0x4187a02c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4187a02c(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = *(int *)(*(int *)(param_1 + 0x7c) + 4) / 2;
  if (uVar1 <= param_2) {
    param_2 = uVar1;
  }
  FUN_41879fb4(param_1,param_2,1);
  return param_2;
}
