// 功能：功能未能确认；可见对 QFileInfo::filePath 的调用。
// 名称：filePath
// 地址：0x415537e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirIterator::filePath() const */

QDirIterator * __thiscall QDirIterator::filePath(QDirIterator *this)

{
  QFileInfo::filePath();
  return this;
}
