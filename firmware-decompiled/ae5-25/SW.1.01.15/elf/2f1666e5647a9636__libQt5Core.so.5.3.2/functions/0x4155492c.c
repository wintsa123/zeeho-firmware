// 功能：析构 QFile 对象。
// 名称：~QFile
// 地址：0x4155492c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::~QFile() */

QFile * __thiscall QFile::~QFile(QFile *this)

{
  ~QFile(this);
  operator_delete(this);
  return this;
}
