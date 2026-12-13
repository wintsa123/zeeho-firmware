// 功能：功能未能确认；可见对 XMLElement::SetName 的调用。
// 名称：NewElement
// 地址：0x388f60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::NewElement(char const*) */

XMLElement * __thiscall
Aws::External::tinyxml2::XMLDocument::NewElement(XMLDocument *this,char *param_1)

{
  XMLElement *this_00;

  this_00 = CreateUnlinkedNode<Aws::External::tinyxml2::XMLElement,60>
                      (this,(MemPoolT *)(this + 0x8c));
  XMLElement::SetName(this_00,param_1,false);
  return this_00;
}
