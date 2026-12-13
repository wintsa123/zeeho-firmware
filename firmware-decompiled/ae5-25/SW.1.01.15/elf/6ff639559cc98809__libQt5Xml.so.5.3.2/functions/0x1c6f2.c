// 功能：QDomNode：判断是否为 Null。
// 名称：isNull
// 地址：0x1c6f2
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::isNull() const */

bool __thiscall QDomNode::isNull(QDomNode *this)

{
  return *(int *)this == 0;
}
