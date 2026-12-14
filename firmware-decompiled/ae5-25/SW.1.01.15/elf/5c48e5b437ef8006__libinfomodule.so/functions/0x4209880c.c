// 功能：QDebug 输出单个字符并结束本次输出。
// 名称：operator<<
// 地址：0x4209880c
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(char) */

void __thiscall QDebug::operator<<(QDebug *this,char param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
