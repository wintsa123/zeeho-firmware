// 功能：调用访问器 VisitEnter(*this, attribute)，子节点递归接受后再调用 VisitExit，按两层返回值决定是否短路。
// 名称：Accept
// 地址：0x388c92
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::Accept(Aws::External::tinyxml2::XMLVisitor*) const */

undefined4 __thiscall
Aws::External::tinyxml2::XMLElement::Accept(XMLElement *this,XMLVisitor *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  XMLNode *local_c;

  iVar2 = (**(code **)(*(int *)param_1 + 0x10))(param_1,this,*(undefined4 *)(this + 0x38));
  if (iVar2 != 0) {
    local_c = (XMLNode *)XMLNode::FirstChild((XMLNode *)this);
    while ((local_c != (XMLNode *)0x0 &&
           (cVar1 = (**(code **)(*(int *)local_c + 0x38))(local_c,param_1), cVar1 == '\x01'))) {
      local_c = (XMLNode *)XMLNode::NextSibling(local_c);
    }
  }
  uVar3 = (**(code **)(*(int *)param_1 + 0x14))(param_1,this);
  return uVar3;
}
