// 功能：功能未能确认；可见调用方 QFontEngineMultiQPA::createMultiFontEngine。
// 名称：FUN_41b09c76
// 地址：0x41b09c76
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b09c76(int param_1,int param_2)

{
  int iVar1;

  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  iVar1 = *(int *)(param_1 + 0x1c) + 1;
  *(int *)(param_1 + 0x1c) = iVar1;
  *(int *)(param_2 + 4) = iVar1;
  return;
}
