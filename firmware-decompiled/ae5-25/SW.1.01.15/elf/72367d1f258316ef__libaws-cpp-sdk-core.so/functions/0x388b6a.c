// 功能：功能未能确认；可见对 XMLNode::Value、XMLDocument::NewElement 的调用。
// 名称：ShallowClone
// 地址：0x388b6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::ShallowClone(Aws::External::tinyxml2::XMLDocument*) const */

XMLElement * __thiscall
Aws::External::tinyxml2::XMLElement::ShallowClone(XMLElement *this,XMLDocument *param_1)

{
  char *pcVar1;
  XMLElement *this_00;
  char *pcVar2;
  XMLDocument *local_20;
  XMLAttribute *local_14;

  local_20 = param_1;
  if (param_1 == (XMLDocument *)0x0) {
    local_20 = *(XMLDocument **)(this + 4);
  }
  pcVar1 = (char *)XMLNode::Value((XMLNode *)this);
  this_00 = (XMLElement *)XMLDocument::NewElement(local_20,pcVar1);
  for (local_14 = (XMLAttribute *)FirstAttribute(this); local_14 != (XMLAttribute *)0x0;
      local_14 = (XMLAttribute *)XMLAttribute::Next(local_14)) {
    pcVar1 = (char *)XMLAttribute::Name(local_14);
    pcVar2 = (char *)XMLAttribute::Value(local_14);
    SetAttribute(this_00,pcVar1,pcVar2);
  }
  return this_00;
}
