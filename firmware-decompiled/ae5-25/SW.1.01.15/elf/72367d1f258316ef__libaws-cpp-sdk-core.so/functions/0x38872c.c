// 功能：功能未能确认；可见对 QueryIntText 的调用。
// 名称：IntText
// 地址：0x38872c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::IntText(int) const */

int __thiscall Aws::External::tinyxml2::XMLElement::IntText(XMLElement *this,int param_1)

{
  int local_c;

  local_c = param_1;
  QueryIntText(this,&local_c);
  return local_c;
}
