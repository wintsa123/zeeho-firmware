// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：printLine
// 地址：0x1bc9c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::LogPrinter::printLine(char const*) */

void __thiscall android::LogPrinter::printLine(LogPrinter *this,char *param_1)

{
  LogPrinter LVar1;

  if (param_1 == (char *)0x0) {
    __android_log_print(5,"Printer","%s: NULL string passed in","printLine");
    return;
  }
  LVar1 = this[0x10];
  if ((LVar1 == (LogPrinter)0x0) && (LVar1 = (LogPrinter)*param_1, LVar1 == (LogPrinter)0x0)) {
    param_1 = " ";
  }
  __android_log_print(*(undefined4 *)(this + 8),*(undefined4 *)(this + 4),&DAT_000205c4,
                      *(undefined4 *)(this + 0xc),param_1,param_1,LVar1);
  return;
}
