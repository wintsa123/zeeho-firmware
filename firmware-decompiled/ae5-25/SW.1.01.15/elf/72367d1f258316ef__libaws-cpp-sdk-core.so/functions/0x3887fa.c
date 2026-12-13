// 功能：功能未能确认；可见对 QueryFloatText 的调用。
// 名称：FloatText
// 地址：0x3887fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::FloatText(float) const */

float __thiscall Aws::External::tinyxml2::XMLElement::FloatText(XMLElement *this,float param_1)

{
  float local_c;

  local_c = param_1;
  QueryFloatText(this,&local_c);
  return local_c;
}
