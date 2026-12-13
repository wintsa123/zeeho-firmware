// 功能：功能未能确认；可见对 QTextDocument::undoCommandAdded 的调用。
// 名称：FUN_41b2eba8
// 地址：0x41b2eba8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2eba8(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 100) + -1;
  *(int *)(param_1 + 100) = iVar2;
  if (iVar2 != 0) {
    return;
  }
  if ((*(char *)(param_1 + 0x50) != '\0') && (0 < *(int *)(param_1 + 0x54))) {
    iVar3 = param_1 + 0x4c;
    iVar2 = FUN_41b31004(iVar3,*(int *)(param_1 + 0x54) + -1);
    bVar1 = *(byte *)(iVar2 + 2);
    iVar2 = FUN_41b31004(iVar3,*(int *)(param_1 + 0x54) + -1);
    if ((int)((uint)*(byte *)(iVar2 + 2) << 0x1f) < 0) {
      iVar2 = FUN_41b31004(iVar3,*(int *)(param_1 + 0x54) + -1);
      *(byte *)(iVar2 + 2) = *(byte *)(iVar2 + 2) | 2;
      if (-1 < (int)((uint)bVar1 << 0x1e)) {
        QTextDocument::undoCommandAdded(*(QTextDocument **)(param_1 + 4));
      }
    }
  }
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  FUN_41b2e92c(param_1);
  return;
}
