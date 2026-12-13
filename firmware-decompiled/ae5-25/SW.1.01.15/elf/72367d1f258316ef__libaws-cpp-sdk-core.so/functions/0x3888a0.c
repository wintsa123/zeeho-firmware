// 功能：功能未能确认；可见对 XMLAttribute::Name、XMLUtil::StringEqual 的调用。
// 名称：DeleteAttribute
// 地址：0x3888a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::DeleteAttribute(char const*) */

void __thiscall Aws::External::tinyxml2::XMLElement::DeleteAttribute(XMLElement *this,char *param_1)

{
  char *pcVar1;
  int iVar2;
  XMLAttribute *local_10;
  XMLAttribute *local_c;

  local_c = (XMLAttribute *)0x0;
  local_10 = *(XMLAttribute **)(this + 0x38);
  while( true ) {
    if (local_10 == (XMLAttribute *)0x0) {
      return;
    }
    pcVar1 = (char *)XMLAttribute::Name(local_10);
    iVar2 = XMLUtil::StringEqual(param_1,pcVar1,0x7fffffff);
    if (iVar2 != 0) break;
    local_c = local_10;
    local_10 = *(XMLAttribute **)(local_10 + 0x20);
  }
  if (local_c == (XMLAttribute *)0x0) {
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(local_10 + 0x20);
  }
  else {
    *(undefined4 *)(local_c + 0x20) = *(undefined4 *)(local_10 + 0x20);
  }
  DeleteAttribute(local_10);
  return;
}
