// 功能：功能未能确认；可见对 FindOrCreateAttribute、XMLAttribute::SetAttribute 的调用。
// 名称：SetAttribute
// 地址：0x3ab94a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::SetAttribute(char const*, char const*) */

void __thiscall
Aws::External::tinyxml2::XMLElement::SetAttribute(XMLElement *this,char *param_1,char *param_2)

{
  XMLAttribute *this_00;

  this_00 = (XMLAttribute *)FindOrCreateAttribute(this,param_1);
  XMLAttribute::SetAttribute(this_00,param_2);
  return;
}
