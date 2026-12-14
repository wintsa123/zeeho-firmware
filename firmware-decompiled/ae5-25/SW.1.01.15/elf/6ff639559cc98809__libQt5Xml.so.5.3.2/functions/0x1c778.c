// 功能：实现 isEntityReference：检查条件或比较数据并返回判断结果；调用 QDomNode::isEntityReference、FUN_00021c56，根据条件分支处理，返回处理结果。
// 名称：isEntityReference
// 地址：0x1c778
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::isEntityReference() const */

void __thiscall QDomNode::isEntityReference(QDomNode *this)

{
  if (*(int *)this == 0) {
    return;
  }
  FUN_00021c56();
  return;
}
