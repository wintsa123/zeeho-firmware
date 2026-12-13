// 功能：QDomNodeList：比较两个值是否不同。
// 名称：operator!=
// 地址：0x1c52a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNodeList::TEMPNAMEPLACEHOLDERVALUE(QDomNodeList const&) const */

byte __thiscall QDomNodeList::operator!=(QDomNodeList *this,QDomNodeList *param_1)

{
  byte bVar1;

  bVar1 = operator==(this,param_1);
  return bVar1 ^ 1;
}
