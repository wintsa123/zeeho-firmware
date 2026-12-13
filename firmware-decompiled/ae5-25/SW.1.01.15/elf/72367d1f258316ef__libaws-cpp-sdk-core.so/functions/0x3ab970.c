// 功能：读取并返回 this 偏移 0x38 处的字段。
// 名称：FirstAttribute
// 地址：0x3ab970
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::FirstAttribute() const */

undefined4 __thiscall Aws::External::tinyxml2::XMLElement::FirstAttribute(XMLElement *this)

{
  return *(undefined4 *)(this + 0x38);
}
