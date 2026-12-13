// 功能：功能未能确认；可见对 QFileInfo::QFileInfo 的调用。
// 名称：fileInfo
// 地址：0x415537f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirIterator::fileInfo() const */

void QDirIterator::fileInfo(void)

{
  QFileInfo *in_r0;
  int *in_r1;

  QFileInfo::QFileInfo(in_r0,(QFileInfo *)(*in_r1 + 0x2c));
  return;
}
