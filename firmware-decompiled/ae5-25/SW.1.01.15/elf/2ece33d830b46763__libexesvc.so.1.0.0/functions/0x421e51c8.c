// 功能：QDebug 输出单个字符：写入内部 QTextStream 后按自动空格标志补分隔空格。
// 名称：operator<<
// 地址：0x421e51c8
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(char) */

void __thiscall QDebug::operator<<(QDebug *this,char param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
