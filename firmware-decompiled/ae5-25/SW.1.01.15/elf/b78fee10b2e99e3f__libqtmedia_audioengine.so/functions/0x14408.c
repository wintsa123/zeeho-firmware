// 功能：通过过程链接表转发对 QFileInfo::isWritable 的调用。
// 名称：isWritable
// 地址：0x14408
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFileInfo::isWritable(void)

{
  isWritable();
  return;
}
