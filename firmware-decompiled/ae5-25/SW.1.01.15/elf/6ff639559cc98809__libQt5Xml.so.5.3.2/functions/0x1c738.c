// 功能：QDomNode：设置 Prefix。
// 名称：setPrefix
// 地址：0x1c738
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::setPrefix(QString const&) */

void __thiscall QDomNode::setPrefix(QDomNode *this,QString *param_1)

{
  int iVar1;

  if (((*(int *)this == 0) || (*(undefined4 **)(*(int *)this + 0x24) == &QArrayData::shared_null))
     || ((iVar1 = isAttr(this), iVar1 == 0 && (iVar1 = isElement(this), iVar1 == 0)))) {
    return;
  }
  QString::operator=((QString *)(*(int *)this + 0x24),param_1);
  return;
}
