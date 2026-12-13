// 功能：功能未能确认；可见对 QTextBlock::blockNumber 的调用。
// 名称：blockNumber
// 地址：0x41b3d9de
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::blockNumber() const */

undefined4 QTextCursor::blockNumber(void)

{
  int *in_r0;
  undefined4 uVar1;
  QTextBlock aQStack_10 [8];

  if (*in_r0 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (*(int *)(*in_r0 + 4) != 0) {
      FUN_41b3f9e2(aQStack_10);
      uVar1 = QTextBlock::blockNumber(aQStack_10);
    }
  }
  return uVar1;
}
