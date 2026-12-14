// 功能：定位元素首个子节点并确认其为文本节点，随后用 XMLUtil::ToUnsigned 解析文本；无文本节点返回 19，解析失败返回 18，成功为 0。
// 名称：QueryUnsignedText
// 地址：0x388506
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::QueryUnsignedText(unsigned int*) const */

undefined4 __thiscall
Aws::External::tinyxml2::XMLElement::QueryUnsignedText(XMLElement *this,uint *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  XMLNode *this_00;
  char *pcVar4;
  undefined4 uVar5;

  iVar2 = XMLNode::FirstChild((XMLNode *)this);
  if (iVar2 != 0) {
    piVar3 = (int *)XMLNode::FirstChild((XMLNode *)this);
    iVar2 = (**(code **)(*piVar3 + 0x1c))(piVar3);
    if (iVar2 != 0) {
      bVar1 = true;
      goto LAB_0038853e;
    }
  }
  bVar1 = false;
LAB_0038853e:
  if (bVar1) {
    this_00 = (XMLNode *)XMLNode::FirstChild((XMLNode *)this);
    pcVar4 = (char *)XMLNode::Value(this_00);
    iVar2 = XMLUtil::ToUnsigned(pcVar4,param_1);
    if (iVar2 == 0) {
      uVar5 = 0x12;
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0x13;
  }
  return uVar5;
}
