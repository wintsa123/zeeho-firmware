// 功能：QTextStream：设置 Locale。
// 名称：setLocale
// 地址：0x4155d63c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::setLocale(QLocale const&) */

void __thiscall QTextStream::setLocale(QTextStream *this,QLocale *param_1)

{
  QLocale::operator=((QLocale *)(*(int *)(this + 4) + 0x98),param_1);
  return;
}
