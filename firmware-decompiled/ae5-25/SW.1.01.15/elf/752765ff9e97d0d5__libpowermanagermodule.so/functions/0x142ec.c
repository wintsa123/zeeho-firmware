// 功能：QDebug 输出整数：写入内部 QTextStream 后调用 maybeSpace 追加分隔空格。
// 名称：operator<<
// 地址：0x142ec
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(int) */

void __thiscall QDebug::operator<<(QDebug *this,int param_1)

{
  QTextStream::operator<<(*(QTextStream **)this,param_1);
  maybeSpace(this);
  return;
}
