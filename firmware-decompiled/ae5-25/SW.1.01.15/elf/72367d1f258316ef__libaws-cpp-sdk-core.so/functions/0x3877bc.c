// 功能：功能未能确认；可见对 XMLNode::Value、XMLDocument::NewText 的调用。
// 名称：ShallowClone
// 地址：0x3877bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLText::ShallowClone(Aws::External::tinyxml2::XMLDocument*) const */

XMLText * __thiscall
Aws::External::tinyxml2::XMLText::ShallowClone(XMLText *this,XMLDocument *param_1)

{
  bool bVar1;
  char *pcVar2;
  XMLText *this_00;
  XMLDocument *local_18;

  local_18 = param_1;
  if (param_1 == (XMLDocument *)0x0) {
    local_18 = *(XMLDocument **)(this + 4);
  }
  pcVar2 = (char *)XMLNode::Value((XMLNode *)this);
  this_00 = (XMLText *)XMLDocument::NewText(local_18,pcVar2);
  bVar1 = (bool)CData(this);
  SetCData(this_00,bVar1);
  return this_00;
}
