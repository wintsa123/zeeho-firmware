// 功能：构造 QDomNodeList 对象。
// 名称：QDomNodeList
// 地址：0x1d254
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNodeList::QDomNodeList(QDomNodeList const&) */

QDomNodeList * __thiscall QDomNodeList::QDomNodeList(QDomNodeList *this,QDomNodeList *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_00021d0e();
  }
  return this;
}
