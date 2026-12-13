// 功能：功能未能确认；可见对 String8::append、__android_log_print 的调用。
// 名称：printLine
// 地址：0x1baf0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8Printer::printLine(char const*) */

void __thiscall android::String8Printer::printLine(String8Printer *this,char *param_1)

{
  char *pcVar1;

  if (param_1 == (char *)0x0) {
    pcVar1 = "%s: NULL string passed in";
  }
  else {
    if (*(char **)(this + 4) != (char *)0x0) {
      String8::append(*(char **)(this + 4));
      String8::append(*(char **)(this + 4));
      return;
    }
    pcVar1 = "%s: Target string was NULL";
  }
  __android_log_print(5,"Printer",pcVar1,"printLine");
  return;
}
