// 功能：实现 baseUrl：处理相关业务逻辑；调用 QTextDocument::baseUrl、QUrl::QUrl，返回处理结果。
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
