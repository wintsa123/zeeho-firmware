// 功能：功能未能确认；可见对 XMLAttribute::Name、XMLUtil::StringEqual 的调用。
// 名称：FindOrCreateAttribute
// 地址：0x388826
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::FindOrCreateAttribute(char const*) */

XMLAttribute * __thiscall
Aws::External::tinyxml2::XMLElement::FindOrCreateAttribute(XMLElement *this,char *param_1)

{
  char *pcVar1;
  int iVar2;
  XMLAttribute *local_10;
  XMLAttribute *local_c;

  local_c = (XMLAttribute *)0x0;
  for (local_10 = *(XMLAttribute **)(this + 0x38); local_10 != (XMLAttribute *)0x0;
      local_10 = *(XMLAttribute **)(local_10 + 0x20)) {
    pcVar1 = (char *)XMLAttribute::Name(local_10);
    iVar2 = XMLUtil::StringEqual(pcVar1,param_1,0x7fffffff);
    if (iVar2 != 0) break;
    local_c = local_10;
  }
  if (local_10 == (XMLAttribute *)0x0) {
    local_10 = (XMLAttribute *)CreateAttribute(this);
    if (local_c == (XMLAttribute *)0x0) {
      *(XMLAttribute **)(this + 0x38) = local_10;
    }
    else {
      *(XMLAttribute **)(local_c + 0x20) = local_10;
    }
    XMLAttribute::SetName(local_10,param_1);
  }
  return local_10;
}
