// 功能：通过过程链接表转发对 QUrl::isRelative 的调用。
// 名称：isRelative
// 地址：0x1438c
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QUrl::isRelative(void)

{
  isRelative();
  return;
}
