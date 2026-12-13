// 功能：功能未能确认；可见对 LogPrinter::LogPrinter、print 的调用。
// 名称：log
// 地址：0x20170
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::ProcessCallStack::log(char const*, android_LogPriority, char const*) const */

void android::ProcessCallStack::log(ProcessCallStack *param_1)

{
  undefined **local_24 [5];

  LogPrinter::LogPrinter((LogPrinter *)local_24);
  print(param_1,(Printer *)local_24);
  local_24[0] = &PTR_printLine_00032a60;
  Printer::~Printer((Printer *)local_24);
  return;
}
