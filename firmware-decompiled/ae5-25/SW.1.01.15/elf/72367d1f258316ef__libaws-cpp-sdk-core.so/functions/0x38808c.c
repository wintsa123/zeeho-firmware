// 功能：析构 XMLElement 对象。
// 名称：~XMLElement
// 地址：0x38808c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::~XMLElement() */

XMLElement * __thiscall Aws::External::tinyxml2::XMLElement::~XMLElement(XMLElement *this)

{
  undefined4 uVar1;

  *(undefined ***)this = &PTR_ToElement_0065e830;
  while (*(int *)(this + 0x38) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0x38) + 0x20);
    DeleteAttribute(*(XMLAttribute **)(this + 0x38));
    *(undefined4 *)(this + 0x38) = uVar1;
  }
  XMLNode::~XMLNode((XMLNode *)this);
  return this;
}
