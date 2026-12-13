// 功能：通过过程链接表转发对 QFile::QFile 的调用。
// 名称：QFile
// 地址：0x13638
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void __thiscall QFile::QFile(QFile *this,QString *param_1)

{
  QFile(this,param_1);
  return;
}
