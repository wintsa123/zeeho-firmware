// 功能：功能未能确认；可见对 __android_log_print、FdPrinter::FdPrinter 的调用。
// 名称：dump
// 地址：0x201b8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::ProcessCallStack::dump(int, int, char const*) const */

void __thiscall
android::ProcessCallStack::dump(ProcessCallStack *this,int param_1,int param_2,char *param_3)

{
  undefined **local_3c [10];

  if (param_2 < 0) {
    __android_log_print(5,"ProcessCallStack","%s: Bad indent (%d)",&DAT_0002100b,param_2);
  }
  else {
    FdPrinter::FdPrinter((FdPrinter *)local_3c,param_1,param_2,param_3);
    print(this,(Printer *)local_3c);
    local_3c[0] = &PTR_printLine_00032ac0;
    Printer::~Printer((Printer *)local_3c);
  }
  return;
}
