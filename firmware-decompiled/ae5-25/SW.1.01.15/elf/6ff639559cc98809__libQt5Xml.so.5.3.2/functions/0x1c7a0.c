// 功能：功能未能确认；函数体调用了 FUN_00021c9c。
// 名称：isProcessingInstruction
// 地址：0x1c7a0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::isProcessingInstruction() const */

void __thiscall QDomNode::isProcessingInstruction(QDomNode *this)

{
  if (*(int *)this == 0) {
    return;
  }
  FUN_00021c9c();
  return;
}
