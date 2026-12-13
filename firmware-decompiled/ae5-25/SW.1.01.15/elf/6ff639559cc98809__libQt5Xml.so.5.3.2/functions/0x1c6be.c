// 功能：QDomNode：检查是否具有 Attributes。
// 名称：hasAttributes
// 地址：0x1c6be
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::hasAttributes() const */

bool __thiscall QDomNode::hasAttributes(QDomNode *this)

{
  bool bVar1;
  int iVar2;

  if ((*(int *)this == 0) || (iVar2 = FUN_00021c46(), iVar2 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = 0 < *(int *)(*(int *)(*(int *)(*(int *)this + 0x38) + 4) + 0xc);
  }
  return bVar1;
}
