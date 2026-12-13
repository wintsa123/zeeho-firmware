// 功能：构造 QDomNode 对象。
// 名称：QDomNode
// 地址：0x1d406
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::QDomNode(QDomNode const&) */

QDomNode * __thiscall QDomNode::QDomNode(QDomNode *this,QDomNode *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_00021d0e(iVar1 + 4);
  }
  return this;
}
