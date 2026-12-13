// 功能：通过过程链接表转发对 QUrl::toLocalFile 的调用。
// 名称：toLocalFile
// 地址：0x1472c
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QUrl::toLocalFile(void)

{
  toLocalFile();
  return;
}
