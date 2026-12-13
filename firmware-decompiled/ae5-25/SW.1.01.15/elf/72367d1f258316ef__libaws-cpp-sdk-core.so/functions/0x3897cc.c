// 功能：功能未能确认；可见对 PushArr、fputc 的调用。
// 名称：Putc
// 地址：0x3897cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::Putc(char) */

void __thiscall Aws::External::tinyxml2::XMLPrinter::Putc(XMLPrinter *this,char param_1)

{
  undefined1 *puVar1;

  if (*(int *)(this + 0x40) == 0) {
    puVar1 = (undefined1 *)DynArray<char,20>::PushArr((DynArray<char,20> *)(this + 0xd0),1);
    puVar1[-1] = param_1;
    *puVar1 = 0;
  }
  else {
    fputc((uint)(byte)param_1,*(FILE **)(this + 0x40));
  }
  return;
}
