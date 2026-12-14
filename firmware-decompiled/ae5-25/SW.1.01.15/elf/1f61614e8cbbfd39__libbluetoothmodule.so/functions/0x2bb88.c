// 功能：QDebug 输出 C 字符串：先 QString::fromUtf8(-1) 转为 QString，写入 QTextStream 后析构并补空格。
// 名称：operator<<
// 地址：0x2bb88
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(char const*) */

void __thiscall QDebug::operator<<(QDebug *this,char *param_1)

{
  QTextStream *this_00;
  char *pcStack_14;

  this_00 = *(QTextStream **)this;
  pcStack_14 = param_1;
  QString::fromUtf8((QString *)&pcStack_14,param_1,-1);
  QTextStream::operator<<(this_00,(QString *)&pcStack_14);
  QString::~QString((QString *)&pcStack_14);
  maybeSpace(this);
  return;
}
