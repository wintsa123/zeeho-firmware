// 功能：功能未能确认；可见对 strlen、QString::fromUtf8_helper 的调用。
// 名称：operator<<
// 地址：0x17da8
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(char const*) */

QDebug * __thiscall QDebug::operator<<(QDebug *this,char *param_1)

{
  QTextStream *this_00;
  char *apcStack_1c [2];

  this_00 = *(QTextStream **)this;
  apcStack_1c[0] = param_1;
  if (param_1 != (char *)0x0) {
    strlen(param_1);
  }
  QString::fromUtf8_helper((char *)apcStack_1c,(int)param_1);
  QTextStream::operator<<(this_00,(QString *)apcStack_1c);
  QString::~QString((QString *)apcStack_1c);
  if ((*(QTextStream **)this)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<(*(QTextStream **)this,' ');
  }
  return this;
}
