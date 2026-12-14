// 功能：QDebug 输出布尔状态：param_1 为真输出 "setStaState true"，否则输出 "setStaState false"，再调用 maybeSpace 分隔。
// 名称：operator<<
// 地址：0xbd270
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(bool) */

void __thiscall QDebug::operator<<(QDebug *this,bool param_1)

{
  char *pcVar1;

  if (param_1) {
    pcVar1 = "setStaState true";
  }
  else {
    pcVar1 = "setStaState false";
  }
  QTextStream::operator<<(*(QTextStream **)this,pcVar1 + 0xc);
  maybeSpace(this);
  return;
}
