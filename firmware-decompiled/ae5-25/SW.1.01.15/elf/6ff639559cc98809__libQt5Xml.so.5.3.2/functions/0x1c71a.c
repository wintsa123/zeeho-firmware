// 功能：实现 isDocument：检查条件或比较数据并返回判断结果；调用 QDomNode::isDocument、FUN_00021c22，根据条件分支处理，返回处理结果。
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
