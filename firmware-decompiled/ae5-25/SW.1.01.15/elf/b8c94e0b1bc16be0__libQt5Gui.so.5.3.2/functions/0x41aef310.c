// 功能：功能未能确认；可见对 QUrl::QUrl 的调用。
// 名称：initialDirectory
// 地址：0x41aef310
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::initialDirectory() const */

void QFileDialogOptions::initialDirectory(void)

{
  QUrl *in_r0;
  int *in_r1;

  QUrl::QUrl(in_r0,(QUrl *)(*in_r1 + 0x44));
  return;
}
