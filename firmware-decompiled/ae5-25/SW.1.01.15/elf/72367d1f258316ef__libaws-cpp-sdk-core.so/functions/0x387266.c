// 功能：功能未能确认；可见对 ToElementWithName 的调用。
// 名称：FirstChildElement
// 地址：0x387266
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::FirstChildElement(char const*) const */

int __thiscall Aws::External::tinyxml2::XMLNode::FirstChildElement(XMLNode *this,char *param_1)

{
  int iVar1;
  XMLNode *local_c;

  local_c = *(XMLNode **)(this + 0x1c);
  while( true ) {
    if (local_c == (XMLNode *)0x0) {
      return 0;
    }
    iVar1 = ToElementWithName(local_c,param_1);
    if (iVar1 != 0) break;
    local_c = *(XMLNode **)(local_c + 0x28);
  }
  return iVar1;
}
