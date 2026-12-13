// 功能：功能未能确认；可见对 XMLNode::FirstChild、XMLNode::Value 的调用。
// 名称：GetText
// 地址：0x3882b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::GetText() const */

undefined4 __thiscall Aws::External::tinyxml2::XMLElement::GetText(XMLElement *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  XMLNode *this_00;
  undefined4 uVar4;

  iVar2 = XMLNode::FirstChild((XMLNode *)this);
  if (iVar2 != 0) {
    piVar3 = (int *)XMLNode::FirstChild((XMLNode *)this);
    iVar2 = (**(code **)(*piVar3 + 0x1c))(piVar3);
    if (iVar2 != 0) {
      bVar1 = true;
      goto LAB_003882ea;
    }
  }
  bVar1 = false;
LAB_003882ea:
  if (bVar1) {
    this_00 = (XMLNode *)XMLNode::FirstChild((XMLNode *)this);
    uVar4 = XMLNode::Value(this_00);
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
