// 功能：功能未能确认；可见对 XMLNode::FirstChild、XMLNode::SetValue 的调用。
// 名称：SetText
// 地址：0x38830c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::SetText(char const*) */

void __thiscall Aws::External::tinyxml2::XMLElement::SetText(XMLElement *this,char *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  XMLNode *pXVar4;
  XMLDocument *this_00;

  iVar2 = XMLNode::FirstChild((XMLNode *)this);
  if (iVar2 != 0) {
    piVar3 = (int *)XMLNode::FirstChild((XMLNode *)this);
    iVar2 = (**(code **)(*piVar3 + 4))(piVar3);
    if (iVar2 != 0) {
      bVar1 = true;
      goto LAB_00388344;
    }
  }
  bVar1 = false;
LAB_00388344:
  if (bVar1) {
    pXVar4 = (XMLNode *)XMLNode::FirstChild((XMLNode *)this);
    XMLNode::SetValue(pXVar4,param_1,false);
  }
  else {
    this_00 = (XMLDocument *)XMLNode::GetDocument((XMLNode *)this);
    pXVar4 = (XMLNode *)XMLDocument::NewText(this_00,param_1);
    XMLNode::InsertFirstChild((XMLNode *)this,pXVar4);
  }
  return;
}
