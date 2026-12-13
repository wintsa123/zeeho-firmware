// 功能：功能未能确认；可见对 QUrl::QUrl 的调用。
// 名称：source
// 地址：0x418ff4c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::source() const */

void QTextBrowser::source(void)

{
  QUrl *in_r0;
  int in_r1;
  int iVar1;

  iVar1 = *(int *)(*(int *)(in_r1 + 4) + 0x1c0);
  if (*(int *)(iVar1 + 4) == 0) {
    QUrl::QUrl(in_r0);
  }
  else {
    QUrl::QUrl(in_r0,(QUrl *)(iVar1 + *(int *)(iVar1 + 4) * 0x18 + *(int *)(iVar1 + 0xc) + -0x18));
  }
  return;
}
