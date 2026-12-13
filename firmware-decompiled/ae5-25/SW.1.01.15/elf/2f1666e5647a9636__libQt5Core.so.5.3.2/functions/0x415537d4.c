// 功能：功能未能确认；可见对 QFileInfo::fileName 的调用。
// 名称：fileName
// 地址：0x415537d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirIterator::fileName() const */

QDirIterator * __thiscall QDirIterator::fileName(QDirIterator *this)

{
  QFileInfo::fileName();
  return this;
}
