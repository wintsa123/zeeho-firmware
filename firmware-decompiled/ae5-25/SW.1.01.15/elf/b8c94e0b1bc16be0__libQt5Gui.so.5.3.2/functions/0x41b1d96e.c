// 功能：功能未能确认；可见调用方 QTextEngine::indexAdditionalFormats。
// 名称：FUN_41b1d96e
// 地址：0x41b1d96e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b1d96e(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x28) != 0) {
    return *(int *)(param_1 + 0x28) + 0x7c;
  }
  iVar1 = 0;
  if (*(int *)(param_1 + 0x6c) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x6c) + 0x10);
  }
  return iVar1;
}
