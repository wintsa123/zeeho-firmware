// 功能：功能未能确认；函数体调用了 FUN_00021c46。
// 名称：isElement
// 地址：0x1c72e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::isElement() const */

void __thiscall QDomNode::isElement(QDomNode *this)

{
  if (*(int *)this == 0) {
    return;
  }
  FUN_00021c46();
  return;
}
