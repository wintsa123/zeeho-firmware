// 功能：功能未能确认；可见对 XMLPrinter::XMLPrinter、XMLPrinter 的调用。
// 名称：Print
// 地址：0x3893dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::Print(Aws::External::tinyxml2::XMLPrinter*) const */

void __thiscall Aws::External::tinyxml2::XMLDocument::Print(XMLDocument *this,XMLPrinter *param_1)

{
  XMLPrinter aXStack_f8 [240];

  if (param_1 == (XMLPrinter *)0x0) {
    XMLPrinter::XMLPrinter(aXStack_f8,stdout,false,0);
    (**(code **)(*(int *)this + 0x38))(this,aXStack_f8);
    XMLPrinter::~XMLPrinter(aXStack_f8);
  }
  else {
    (**(code **)(*(int *)this + 0x38))(this,param_1);
  }
  return;
}
