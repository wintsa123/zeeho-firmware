// 功能：实现 operator<<：处理相关业务逻辑；调用 QDebug::TEMPNAMEPLACEHOLDERVALUE、strlen、QString::fromUtf8_helper、QString::~QString、maybeSpace，根据条件分支处理。
// 名称：operator<<
// 地址：0x17c68
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(char const*) */

void __thiscall QDebug::operator<<(QDebug *this,char *param_1)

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
  maybeSpace(this);
  return;
}
