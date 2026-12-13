// 功能：功能未能确认；可见对 FindAttribute、XMLAttribute::Value 的调用。
// 名称：Attribute
// 地址：0x388144
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::Attribute(char const*, char const*) const */

undefined4 __thiscall
Aws::External::tinyxml2::XMLElement::Attribute(XMLElement *this,char *param_1,char *param_2)

{
  bool bVar1;
  XMLAttribute *this_00;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;

  this_00 = (XMLAttribute *)FindAttribute(this,param_1);
  if (this_00 == (XMLAttribute *)0x0) {
    return 0;
  }
  if (param_2 != (char *)0x0) {
    pcVar2 = (char *)XMLAttribute::Value(this_00);
    iVar3 = XMLUtil::StringEqual(pcVar2,param_2,0x7fffffff);
    if (iVar3 == 0) {
      bVar1 = false;
      goto LAB_0038818a;
    }
  }
  bVar1 = true;
LAB_0038818a:
  if (bVar1) {
    uVar4 = XMLAttribute::Value(this_00);
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
