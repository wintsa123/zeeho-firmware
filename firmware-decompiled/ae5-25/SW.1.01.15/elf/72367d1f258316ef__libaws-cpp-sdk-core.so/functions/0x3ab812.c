// 功能：功能未能确认；可见对 FindAttribute、XMLAttribute::QueryIntValue 的调用。
// 名称：QueryIntAttribute
// 地址：0x3ab812
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::QueryIntAttribute(char const*, int*) const */

undefined4 __thiscall
Aws::External::tinyxml2::XMLElement::QueryIntAttribute(XMLElement *this,char *param_1,int *param_2)

{
  XMLAttribute *this_00;
  undefined4 uVar1;

  this_00 = (XMLAttribute *)FindAttribute(this,param_1);
  if (this_00 == (XMLAttribute *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = XMLAttribute::QueryIntValue(this_00,param_2);
  }
  return uVar1;
}
