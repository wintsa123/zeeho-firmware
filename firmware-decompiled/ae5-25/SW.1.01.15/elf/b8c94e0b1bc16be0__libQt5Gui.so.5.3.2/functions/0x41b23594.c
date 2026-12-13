// 功能：功能未能确认；可见对 QFont::QFont 的调用。
// 名称：font
// 地址：0x41b23594
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCharFormat::font() const */

void QTextCharFormat::font(void)

{
  QFont *in_r0;
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  if (iVar1 == 0) {
    QFont::QFont(in_r0);
  }
  else {
    if (*(char *)(iVar1 + 9) != '\0') {
      FUN_41b2332c(iVar1);
    }
    QFont::QFont(in_r0,(QFont *)(iVar1 + 0x10));
  }
  return;
}
