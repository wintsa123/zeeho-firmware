// 功能：功能未能确认；可见对 QTextBlock::position 的调用。
// 名称：atBlockStart
// 地址：0x41b3d976
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::atBlockStart() const */

bool QTextCursor::atBlockStart(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  bool bVar3;
  QTextBlock aQStack_18 [12];

  iVar1 = *in_r0;
  if (iVar1 == 0) {
    bVar3 = false;
  }
  else {
    bVar3 = false;
    if (*(int *)(iVar1 + 4) != 0) {
      iVar2 = *(int *)(iVar1 + 0xc);
      FUN_41b3f9e2(aQStack_18);
      iVar1 = QTextBlock::position(aQStack_18);
      bVar3 = iVar2 == iVar1;
    }
  }
  return bVar3;
}
