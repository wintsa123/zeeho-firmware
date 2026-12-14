// 功能：实现 operator<<：处理相关业务逻辑；调用 QDebug::TEMPNAMEPLACEHOLDERVALUE、maybeSpace。
// 名称：operator<<
// 地址：0x19bbc
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(int) */

void __thiscall QDebug::operator<<(QDebug *this,int param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
