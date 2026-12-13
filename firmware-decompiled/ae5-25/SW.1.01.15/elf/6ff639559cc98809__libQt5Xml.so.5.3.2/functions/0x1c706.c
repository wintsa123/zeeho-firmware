// 功能：功能未能确认；函数体调用了 FUN_00021c00。
// 名称：isCDATASection
// 地址：0x1c706
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::isCDATASection() const */

void __thiscall QDomNode::isCDATASection(QDomNode *this)

{
  if (*(int *)this == 0) {
    return;
  }
  FUN_00021c00();
  return;
}
