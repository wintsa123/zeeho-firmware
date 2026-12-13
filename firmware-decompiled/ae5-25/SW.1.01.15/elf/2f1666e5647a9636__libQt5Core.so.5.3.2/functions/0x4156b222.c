// 功能：QSettings：设置 IniCodec。
// 名称：setIniCodec
// 地址：0x4156b222
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::setIniCodec(QTextCodec*) */

void __thiscall QSettings::setIniCodec(QSettings *this,QTextCodec *param_1)

{
  *(QTextCodec **)(*(int *)(this + 4) + 0x50) = param_1;
  return;
}
