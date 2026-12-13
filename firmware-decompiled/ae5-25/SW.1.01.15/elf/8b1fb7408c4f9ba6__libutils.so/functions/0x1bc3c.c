// 功能：构造 LogPrinter 对象。
// 名称：LogPrinter
// 地址：0x1bc3c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::LogPrinter::LogPrinter(char const*, android_LogPriority, char const*, bool) */

LogPrinter * __thiscall
android::LogPrinter::LogPrinter
          (LogPrinter *this,undefined4 param_1,undefined4 param_3,undefined *param_4,
          LogPrinter param_5)

{
  Printer::Printer((Printer *)this);
  *(undefined4 *)(this + 8) = param_3;
  *(undefined ***)this = &PTR_printLine_00032a60;
  *(undefined4 *)(this + 4) = param_1;
  if (param_4 == (undefined *)0x0) {
    param_4 = &DAT_00020664;
  }
  *(undefined **)(this + 0xc) = param_4;
  this[0x10] = param_5;
  return this;
}
