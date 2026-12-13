// 功能：功能未能确认；可见调用方 QBlitterPaintEngine::fillRect。
// 名称：FUN_41b7df06
// 地址：0x41b7df06
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b7df06(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (((iVar1 == 0) || (iVar1 = *(int *)(iVar1 + 0x220), iVar1 == 0)) ||
     (-1 < (int)((uint)*(byte *)(iVar1 + 0x38) << 0x1f))) {
    iVar1 = *(int *)(param_1 + 0x334);
  }
  return iVar1;
}
