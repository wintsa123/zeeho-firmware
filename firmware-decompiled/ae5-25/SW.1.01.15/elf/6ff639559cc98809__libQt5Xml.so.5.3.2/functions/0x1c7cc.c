// 功能：功能未能确认。
// 名称：columnNumber
// 地址：0x1c7cc
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::columnNumber() const */

undefined4 __thiscall QDomNode::columnNumber(QDomNode *this)

{
  if (*(int *)this == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)this + 0x34);
}
