// 功能：功能未能确认。
// 名称：lineNumber
// 地址：0x1c7be
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::lineNumber() const */

undefined4 __thiscall QDomNode::lineNumber(QDomNode *this)

{
  if (*(int *)this == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)this + 0x30);
}
