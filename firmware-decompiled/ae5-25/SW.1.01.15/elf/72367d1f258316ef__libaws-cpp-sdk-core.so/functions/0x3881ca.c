// 功能：读取指定名称属性并转换为 Unsigned 值，属性缺失或解析失败时返回调用方给定的默认值。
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
