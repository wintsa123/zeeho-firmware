// 功能：功能未能确认；可见对 Name、XMLUtil::StringEqual 的调用。
// 名称：ShallowEqual
// 地址：0x388bd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::ShallowEqual(Aws::External::tinyxml2::XMLNode const*) const
    */

undefined4 __thiscall
Aws::External::tinyxml2::XMLElement::ShallowEqual(XMLElement *this,XMLNode *param_1)

{
  bool bVar1;
  char cVar2;
  XMLElement *this_00;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  XMLAttribute *local_18;
  XMLAttribute *local_14;

  this_00 = (XMLElement *)(**(code **)(*(int *)param_1 + 0x18))(param_1);
  if (this_00 != (XMLElement *)0x0) {
    pcVar3 = (char *)Name(this_00);
    pcVar4 = (char *)Name(this);
    iVar5 = XMLUtil::StringEqual(pcVar3,pcVar4,0x7fffffff);
    if (iVar5 != 0) {
      bVar1 = true;
      goto LAB_00388c16;
    }
  }
  bVar1 = false;
LAB_00388c16:
  if (bVar1) {
    local_14 = (XMLAttribute *)FirstAttribute(this);
    for (local_18 = (XMLAttribute *)FirstAttribute(this_00);
        (local_14 != (XMLAttribute *)0x0 && (local_18 != (XMLAttribute *)0x0));
        local_18 = (XMLAttribute *)XMLAttribute::Next(local_18)) {
      pcVar3 = (char *)XMLAttribute::Value(local_14);
      pcVar4 = (char *)XMLAttribute::Value(local_18);
      cVar2 = XMLUtil::StringEqual(pcVar3,pcVar4,0x7fffffff);
      if (cVar2 != '\x01') {
        return 0;
      }
      local_14 = (XMLAttribute *)XMLAttribute::Next(local_14);
    }
    if ((local_14 == (XMLAttribute *)0x0) && (local_18 == (XMLAttribute *)0x0)) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}
