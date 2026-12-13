// 功能：功能未能确认；可见对 __android_log_print、dprintf 的调用。
// 名称：printLine
// 地址：0x1baa4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::FdPrinter::printLine(char const*) */

void __thiscall android::FdPrinter::printLine(FdPrinter *this,char *param_1)

{
  int __fd;

  if (param_1 == (char *)0x0) {
    __android_log_print(5,"Printer","%s: NULL string passed in","printLine");
    return;
  }
  __fd = *(int *)(this + 4);
  if (__fd < 0) {
    __android_log_print(5,"Printer","%s: File descriptor out of range (%d)","printLine",__fd,param_1
                       );
    return;
  }
  dprintf(__fd,(char *)(this + 0x10),*(undefined4 *)(this + 0xc),param_1);
  return;
}
