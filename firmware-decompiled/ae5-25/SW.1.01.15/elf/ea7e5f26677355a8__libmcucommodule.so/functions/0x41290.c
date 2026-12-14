// 功能：根据布尔参数选择 true 或 false 文本，送入调试流后处理分隔空格。
// 名称：operator<<
// 地址：0x41290
// 组件：libmcucommodule.so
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
