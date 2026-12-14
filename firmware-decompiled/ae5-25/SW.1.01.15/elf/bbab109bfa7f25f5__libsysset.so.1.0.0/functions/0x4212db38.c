// 功能：QDebug 输出 C 字符串：非空时按 strlen 长度经 QString::fromUtf8_helper 转为 QString，写入内部 QTextStream 后析构临时 QString，并按自动空格标志补空格。
// 名称：operator<<
// 地址：0x4212db38
// 组件：libsysset.so.1.0.0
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
