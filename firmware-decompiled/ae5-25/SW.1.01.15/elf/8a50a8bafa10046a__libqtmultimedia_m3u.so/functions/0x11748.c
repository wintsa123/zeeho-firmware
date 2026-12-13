// 功能：通过过程链接表转发对 QFileInfo::isReadable 的调用。
// 名称：isReadable
// 地址：0x11748
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFileInfo::isReadable(void)

{
  isReadable();
  return;
}
