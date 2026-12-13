// 功能：通过过程链接表转发对 QDir::homePath 的调用。
// 名称：homePath
// 地址：0x143cc
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDir::homePath(void)

{
  homePath();
  return;
}
