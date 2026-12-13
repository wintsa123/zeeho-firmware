// 功能：功能未能确认；可见对 QTextEngine::lineNumberForTextPosition、lineAt 的调用。
// 名称：lineForTextPosition
// 地址：0x41b1ed6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::lineForTextPosition(int) const */

int QTextLayout::lineForTextPosition(int param_1)

{
  int iVar1;
  undefined4 *in_r1;
  int in_r2;

  iVar1 = QTextEngine::lineNumberForTextPosition((QTextEngine *)*in_r1,in_r2);
  if (iVar1 < 0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    lineAt(param_1);
  }
  return param_1;
}
