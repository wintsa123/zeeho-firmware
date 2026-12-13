// 功能：构造 String8Printer 对象。
// 名称：String8Printer
// 地址：0x1bd40
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8Printer::String8Printer(android::String8*, char const*) */

String8Printer * __thiscall
android::String8Printer::String8Printer(String8Printer *this,String8 *param_1,char *param_2)

{
  Printer::Printer((Printer *)this);
  *(undefined ***)this = &PTR_printLine_00032a90;
  *(String8 **)(this + 4) = param_1;
  if (param_2 == (char *)0x0) {
    param_2 = "";
  }
  *(char **)(this + 8) = param_2;
  if (param_1 == (String8 *)0x0) {
    __android_log_print(5,"Printer","%s: Target string was NULL","String8Printer");
  }
  return this;
}
