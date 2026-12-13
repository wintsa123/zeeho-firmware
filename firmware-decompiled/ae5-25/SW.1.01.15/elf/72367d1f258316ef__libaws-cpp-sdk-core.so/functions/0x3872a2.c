// 功能：功能未能确认；可见对 ToElementWithName 的调用。
// 名称：LastChildElement
// 地址：0x3872a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::LastChildElement(char const*) const */

int __thiscall Aws::External::tinyxml2::XMLNode::LastChildElement(XMLNode *this,char *param_1)

{
  int iVar1;
  XMLNode *local_c;

  local_c = *(XMLNode **)(this + 0x20);
  while( true ) {
    if (local_c == (XMLNode *)0x0) {
      return 0;
    }
    iVar1 = ToElementWithName(local_c,param_1);
    if (iVar1 != 0) break;
    local_c = *(XMLNode **)(local_c + 0x24);
  }
  return iVar1;
}
