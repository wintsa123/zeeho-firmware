// 功能：XMLNode 的 ToElementWithName 实现：沿子节点链查找名称为指定字符串的 XML 元素。
// 名称：ToElementWithName
// 地址：0x38768e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::ToElementWithName(char const*) const */

XMLElement * __thiscall
Aws::External::tinyxml2::XMLNode::ToElementWithName(XMLNode *this,char *param_1)

{
  XMLElement *this_00;
  char *pcVar1;
  int iVar2;

  this_00 = (XMLElement *)(**(code **)(*(int *)this + 0x18))(this);
  if (this_00 == (XMLElement *)0x0) {
    this_00 = (XMLElement *)0x0;
  }
  else if (param_1 != (char *)0x0) {
    pcVar1 = (char *)XMLElement::Name(this_00);
    iVar2 = XMLUtil::StringEqual(pcVar1,param_1,0x7fffffff);
    if (iVar2 == 0) {
      this_00 = (XMLElement *)0x0;
    }
  }
  return this_00;
}
