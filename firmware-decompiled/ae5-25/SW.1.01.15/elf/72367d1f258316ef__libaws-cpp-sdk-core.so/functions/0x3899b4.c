// 功能：功能未能确认；可见对 Write、PushDeclaration 的调用。
// 名称：PushHeader
// 地址：0x3899b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLPrinter::PushHeader(bool, bool) */

void __thiscall
Aws::External::tinyxml2::XMLPrinter::PushHeader(XMLPrinter *this,bool param_1,bool param_2)

{
  if (param_1) {
    Write(this,&DAT_00589bd8);
  }
  if (param_2) {
    PushDeclaration(this,"xml version=\"1.0\"");
  }
  return;
}
