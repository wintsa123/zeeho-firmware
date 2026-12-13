// 功能：功能未能确认；可见对 FdPrinter::FdPrinter、print 的调用。
// 名称：dump
// 地址：0x1fd6c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::CallStack::dump(int, int, char const*) const */

void __thiscall android::CallStack::dump(CallStack *this,int param_1,int param_2,char *param_3)

{
  undefined **local_34 [9];

  FdPrinter::FdPrinter((FdPrinter *)local_34,param_1,param_2,param_3);
  print(this,(Printer *)local_34);
  local_34[0] = &PTR_printLine_00032ac0;
  Printer::~Printer((Printer *)local_34);
  return;
}
