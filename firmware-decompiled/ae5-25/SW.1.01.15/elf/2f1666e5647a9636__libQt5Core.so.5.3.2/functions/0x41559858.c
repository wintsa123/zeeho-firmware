// 功能：QIODevice：设置 ErrorString。
// 名称：setErrorString
// 地址：0x41559858
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::setErrorString(QString const&) */

void __thiscall QIODevice::setErrorString(QIODevice *this,QString *param_1)

{
  QString::operator=((QString *)(*(int *)(this + 4) + 0x44),param_1);
  return;
}
