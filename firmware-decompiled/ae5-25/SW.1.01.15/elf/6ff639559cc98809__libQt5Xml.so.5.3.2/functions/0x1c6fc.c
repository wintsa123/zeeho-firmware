// 功能：功能未能确认；函数体调用了 FUN_00021bf0。
// 名称：isAttr
// 地址：0x1c6fc
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::isAttr() const */

void __thiscall QDomNode::isAttr(QDomNode *this)

{
  if (*(int *)this == 0) {
    return;
  }
  FUN_00021bf0();
  return;
}
