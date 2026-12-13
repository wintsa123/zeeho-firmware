// 功能：功能未能确认；可见对 QueryUnsignedAttribute 的调用。
// 名称：UnsignedAttribute
// 地址：0x3881ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::UnsignedAttribute(char const*, unsigned int) const */

uint __thiscall
Aws::External::tinyxml2::XMLElement::UnsignedAttribute(XMLElement *this,char *param_1,uint param_2)

{
  uint local_c;

  local_c = param_2;
  QueryUnsignedAttribute(this,param_1,&local_c);
  return local_c;
}
