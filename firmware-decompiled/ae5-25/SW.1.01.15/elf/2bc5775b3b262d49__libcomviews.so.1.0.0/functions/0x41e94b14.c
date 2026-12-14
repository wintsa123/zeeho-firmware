// 功能：QDebug 输出 bool：按取值写入 true/false 字符串并补空格。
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
