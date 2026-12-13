// 功能：功能未能确认；可见对 QueryFloatAttribute 的调用。
// 名称：FloatAttribute
// 地址：0x388284
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::FloatAttribute(char const*, float) const */

float __thiscall
Aws::External::tinyxml2::XMLElement::FloatAttribute(XMLElement *this,char *param_1,float param_2)

{
  float local_c;

  local_c = param_2;
  QueryFloatAttribute(this,param_1,&local_c);
  return local_c;
}
