// 功能：析构 String8Printer 对象。
// 名称：~String8Printer
// 地址：0x1bb8c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8Printer::~String8Printer() */

String8Printer * __thiscall android::String8Printer::~String8Printer(String8Printer *this)

{
  *(undefined ***)this = &PTR_printLine_00032a90;
  Printer::~Printer((Printer *)this);
  return this;
}
