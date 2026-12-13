// 功能：通过过程链接表转发对 QTemporaryFile::QTemporaryFile 的调用。
// 名称：QTemporaryFile
// 地址：0x414ce0b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QTemporaryFile::QTemporaryFile(QTemporaryFile *this,QString *param_1)

{
  QTemporaryFile(this,param_1);
  return;
}
