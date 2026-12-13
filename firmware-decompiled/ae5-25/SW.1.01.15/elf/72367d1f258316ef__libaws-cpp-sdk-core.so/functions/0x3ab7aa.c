// 功能：调用 XMLNode::Value 并返回其结果。
// 名称：Name
// 地址：0x3ab7aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::Name() const */

undefined4 __thiscall Aws::External::tinyxml2::XMLElement::Name(XMLElement *this)

{
  undefined4 uVar1;

  uVar1 = XMLNode::Value((XMLNode *)this);
  return uVar1;
}
