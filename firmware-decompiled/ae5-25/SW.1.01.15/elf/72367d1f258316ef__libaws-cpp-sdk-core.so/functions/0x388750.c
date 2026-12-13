// 功能：功能未能确认；可见对 QueryUnsignedText 的调用。
// 名称：UnsignedText
// 地址：0x388750
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::UnsignedText(unsigned int) const */

uint __thiscall Aws::External::tinyxml2::XMLElement::UnsignedText(XMLElement *this,uint param_1)

{
  uint local_c;

  local_c = param_1;
  QueryUnsignedText(this,&local_c);
  return local_c;
}
