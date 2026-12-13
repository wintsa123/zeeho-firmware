// 功能：功能未能确认；函数体调用了 FUN_00021cac。
// 名称：isCharacterData
// 地址：0x1c7aa
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::isCharacterData() const */

void __thiscall QDomNode::isCharacterData(QDomNode *this)

{
  if (*(int *)this == 0) {
    return;
  }
  FUN_00021cac();
  return;
}
