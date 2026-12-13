// 功能：功能未能确认；可见对 maybeSpace 的调用。
// 名称：operator<<
// 地址：0x41e94b14
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(bool) */

void __thiscall QDebug::operator<<(QDebug *this,bool param_1)

{
  char *pcVar1;

  if (param_1) {
    pcVar1 = "true";
  }
  else {
    pcVar1 = "false";
  }
  QTextStream::operator<<(*(QTextStream **)this,pcVar1);
  maybeSpace(this);
  return;
}
