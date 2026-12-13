// 功能：功能未能确认；可见对 QTextBlock::isValid、QTextCursorPrivate::blockLayout 的调用。
// 名称：columnNumber
// 地址：0x41b3d9fe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::columnNumber() const */

int QTextCursor::columnNumber(void)

{
  int *in_r0;
  int iVar1;
  QTextLayout *this;
  int in_r3;
  int iVar2;
  QTextBlock aQStack_20 [8];
  undefined1 auStack_18 [4];
  int local_14;

  if ((*in_r0 != 0) && (*(int *)(*in_r0 + 4) != 0)) {
    local_14 = in_r3;
    FUN_41b3f9e2(aQStack_20);
    iVar1 = QTextBlock::isValid(aQStack_20);
    if (iVar1 != 0) {
      this = (QTextLayout *)QTextCursorPrivate::blockLayout((QTextCursorPrivate *)*in_r0,aQStack_20)
      ;
      iVar2 = *(int *)(*in_r0 + 0xc);
      iVar1 = QTextBlock::position(aQStack_20);
      iVar2 = iVar2 - iVar1;
      iVar1 = QTextLayout::lineCount(this);
      if (iVar1 == 0) {
        return iVar2;
      }
      QTextLayout::lineForTextPosition((int)auStack_18);
      if (local_14 != 0) {
        iVar1 = QTextLine::textStart();
        return iVar2 - iVar1;
      }
    }
  }
  return 0;
}
