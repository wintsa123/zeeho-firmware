// 功能：功能未能确认；可见对 PrefixPrinter::PrefixPrinter、printInternal 的调用。
// 名称：print
// 地址：0x20120
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::ProcessCallStack::print(android::Printer&) const */

void __thiscall android::ProcessCallStack::print(ProcessCallStack *this,Printer *param_1)

{
  undefined **local_24 [4];

  PrefixPrinter::PrefixPrinter((PrefixPrinter *)local_24,param_1,"  ");
  printInternal(this,param_1,(Printer *)local_24);
  local_24[0] = &PTR_printLine_00032a78;
  Printer::~Printer((Printer *)local_24);
  return;
}
