// 功能：功能未能确认；函数体调用了 FUN_00021c56。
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
