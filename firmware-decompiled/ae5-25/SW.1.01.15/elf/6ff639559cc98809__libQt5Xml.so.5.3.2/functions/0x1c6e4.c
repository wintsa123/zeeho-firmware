// 功能：QDomNode：检查是否具有 ChildNodes。
// 名称：hasChildNodes
// 地址：0x1c6e4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::hasChildNodes() const */

undefined4 __thiscall QDomNode::hasChildNodes(QDomNode *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*(int *)this != 0) && (uVar1 = 0, *(int *)(*(int *)this + 0x14) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
