// 功能：功能未能确认；可见调用方 QTextEngine::font。
// 名称：FUN_41b1d980
// 地址：0x41b1d980
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b1d980(int param_1)

{
  bool bVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x28) == 0) {
    bVar1 = false;
    if (*(int *)(param_1 + 0x6c) != 0) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x6c) + 8);
      return *(int *)(iVar2 + 0xc) != *(int *)(iVar2 + 8);
    }
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}
