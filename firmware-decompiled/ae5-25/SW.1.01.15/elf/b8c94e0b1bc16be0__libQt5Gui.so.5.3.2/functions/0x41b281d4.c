// 功能：功能未能确认；可见对 QUrl::QUrl 的调用。
// 名称：baseUrl
// 地址：0x41b281d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::baseUrl() const */

void QTextDocument::baseUrl(void)

{
  QUrl *in_r0;
  int in_r1;

  QUrl::QUrl(in_r0,(QUrl *)(*(int *)(in_r1 + 4) + 0x114));
  return;
}
