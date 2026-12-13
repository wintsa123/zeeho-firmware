// 功能：功能未能确认；可见对 QueryBoolAttribute 的调用。
// 名称：BoolAttribute
// 地址：0x388224
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::BoolAttribute(char const*, bool) const */

undefined1 __thiscall
Aws::External::tinyxml2::XMLElement::BoolAttribute(XMLElement *this,char *param_1,bool param_2)

{
  bool local_9;

  local_9 = param_2;
  QueryBoolAttribute(this,param_1,&local_9);
  return local_9;
}
