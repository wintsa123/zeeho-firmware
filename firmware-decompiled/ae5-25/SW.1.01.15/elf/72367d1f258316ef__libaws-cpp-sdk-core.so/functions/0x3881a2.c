// 功能：功能未能确认；可见对 QueryIntAttribute 的调用。
// 名称：IntAttribute
// 地址：0x3881a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::IntAttribute(char const*, int) const */

int __thiscall
Aws::External::tinyxml2::XMLElement::IntAttribute(XMLElement *this,char *param_1,int param_2)

{
  int local_c;

  local_c = param_2;
  QueryIntAttribute(this,param_1,&local_c);
  return local_c;
}
