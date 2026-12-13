// 功能：功能未能确认；可见对 QueryBoolText 的调用。
// 名称：BoolText
// 地址：0x3887a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::BoolText(bool) const */

undefined1 __thiscall Aws::External::tinyxml2::XMLElement::BoolText(XMLElement *this,bool param_1)

{
  bool local_9;

  local_9 = param_1;
  QueryBoolText(this,&local_9);
  return local_9;
}
