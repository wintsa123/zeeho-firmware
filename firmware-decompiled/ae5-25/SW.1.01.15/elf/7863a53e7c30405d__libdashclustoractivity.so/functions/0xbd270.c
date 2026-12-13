// 功能：功能未能确认；可见对 maybeSpace 的调用。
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
