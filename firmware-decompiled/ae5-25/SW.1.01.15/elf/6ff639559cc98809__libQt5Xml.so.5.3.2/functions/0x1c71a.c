// 功能：功能未能确认；函数体调用了 FUN_00021c22。
// 名称：isDocument
// 地址：0x1c71a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::isDocument() const */

void __thiscall QDomNode::isDocument(QDomNode *this)

{
  if (*(int *)this == 0) {
    return;
  }
  FUN_00021c22();
  return;
}
