// 功能：功能未能确认；函数体调用了 FUN_00021c34。
// 名称：isDocumentType
// 地址：0x1c724
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::isDocumentType() const */

void __thiscall QDomNode::isDocumentType(QDomNode *this)

{
  if (*(int *)this == 0) {
    return;
  }
  FUN_00021c34();
  return;
}
