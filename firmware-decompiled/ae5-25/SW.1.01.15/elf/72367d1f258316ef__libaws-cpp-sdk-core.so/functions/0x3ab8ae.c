// 功能：功能未能确认；可见对 FindAttribute、XMLAttribute::QueryBoolValue 的调用。
// 名称：QueryBoolAttribute
// 地址：0x3ab8ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::QueryBoolAttribute(char const*, bool*) const */

undefined4 __thiscall
Aws::External::tinyxml2::XMLElement::QueryBoolAttribute
          (XMLElement *this,char *param_1,bool *param_2)

{
  XMLAttribute *this_00;
  undefined4 uVar1;

  this_00 = (XMLAttribute *)FindAttribute(this,param_1);
  if (this_00 == (XMLAttribute *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = XMLAttribute::QueryBoolValue(this_00,param_2);
  }
  return uVar1;
}
