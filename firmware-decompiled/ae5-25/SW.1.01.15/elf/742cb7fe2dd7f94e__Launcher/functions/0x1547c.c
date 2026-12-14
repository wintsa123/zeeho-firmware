// 功能：向 QDebug 输出流写入布尔值对应的 true/false 文本并补分隔空格。
// 名称：operator<<
// 地址：0x1547c
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(bool) */

undefined4 __thiscall QDebug::operator<<(QDebug *this,bool param_1)

{
  undefined4 uVar1;
  char *pcVar2;

  if (param_1) {
    pcVar2 = "true";
  }
  else {
    pcVar2 = "false";
  }
  QTextStream::operator<<(*(QTextStream **)this,pcVar2);
  uVar1 = maybeSpace(this);
  return uVar1;
}
