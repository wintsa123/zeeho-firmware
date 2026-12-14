// 功能：沿元素属性链表用 XMLUtil::StringEqual 比较属性名，返回命中的 XMLAttribute，链表结束则返回空指针。
// 名称：FindAttribute
// 地址：0x3880fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::FindAttribute(char const*) const */

XMLAttribute * __thiscall
Aws::External::tinyxml2::XMLElement::FindAttribute(XMLElement *this,char *param_1)

{
  char *pcVar1;
  int iVar2;
  XMLAttribute *local_c;

  local_c = *(XMLAttribute **)(this + 0x38);
  while( true ) {
    if (local_c == (XMLAttribute *)0x0) {
      return (XMLAttribute *)0x0;
    }
    pcVar1 = (char *)XMLAttribute::Name(local_c);
    iVar2 = XMLUtil::StringEqual(pcVar1,param_1,0x7fffffff);
    if (iVar2 != 0) break;
    local_c = *(XMLAttribute **)(local_c + 0x20);
  }
  return local_c;
}
