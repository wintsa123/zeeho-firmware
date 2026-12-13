// 功能：析构 QSaveFile 对象。
// 名称：~QSaveFile
// 地址：0x41563190
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSaveFile::~QSaveFile() */

QSaveFile * __thiscall QSaveFile::~QSaveFile(QSaveFile *this)

{
  ~QSaveFile(this);
  operator_delete(this);
  return this;
}
