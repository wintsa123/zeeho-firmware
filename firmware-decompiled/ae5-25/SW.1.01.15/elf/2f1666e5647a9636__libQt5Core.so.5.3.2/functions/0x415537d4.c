// 功能：实现 fileName：处理相关业务逻辑；调用 QDirIterator::fileName、QFileInfo::fileName，返回处理结果。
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
