// 功能：功能未能确认；可见调用方 QIconLoader::loadIcon。
// 名称：FUN_41b03c04
// 地址：0x41b03c04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b03c04(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;

  if (*(int *)(*(int *)(param_2 + 0x10) + 4) == 0) {
    puVar1 = (undefined4 *)(param_2 + 0x14);
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0x10);
  }
  *param_1 = *puVar1;
  FUN_41ad6a76();
  return param_1;
}
