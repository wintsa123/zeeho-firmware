// 功能：功能未能确认；可见调用方 QTextCursorPrivate::clearCells。
// 名称：FUN_41b2ff10
// 地址：0x41b2ff10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2ff10(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 100);
  *(int *)(param_1 + 100) = iVar1 + 1;
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  }
  return;
}
