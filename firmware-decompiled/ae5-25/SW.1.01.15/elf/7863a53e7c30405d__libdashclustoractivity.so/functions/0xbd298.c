// 功能：功能未能确认。
// 名称：operator<<
// 地址：0xbd298
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QDebug::TEMPNAMEPLACEHOLDERVALUE(QTextStream& (*)(QTextStream&)) */

QDebug * __thiscall QDebug::operator<<(QDebug *this,_func_QTextStream_ptr_QTextStream_ptr *param_1)

{
  (*param_1)(*(QTextStream **)this);
  return this;
}
