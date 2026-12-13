// 功能：析构 LogPrinter 对象。
// 名称：~LogPrinter
// 地址：0x1bbf4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::LogPrinter::~LogPrinter() */

LogPrinter * __thiscall android::LogPrinter::~LogPrinter(LogPrinter *this)

{
  *(undefined ***)this = &PTR_printLine_00032a60;
  Printer::~Printer((Printer *)this);
  return this;
}
