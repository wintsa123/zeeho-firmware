// 功能：功能未能确认；可见对 QDomNode::QDomNode 的调用。
// 名称：importNode
// 地址：0x20b00
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::importNode(QDomNode const&, bool) */

QDomNode * QDomDocument::importNode(QDomNode *param_1,bool param_2)

{
  void *pvVar1;
  QDomNodePrivate *pQVar2;
  int *piVar3;
  undefined4 *in_r2;

  piVar3 = (int *)(uint)param_2;
  if (*piVar3 == 0) {
    pvVar1 = operator_new(0x44);
    FUN_0001f1c0();
    *piVar3 = (int)pvVar1;
  }
  pQVar2 = (QDomNodePrivate *)FUN_00020a0c(*piVar3,*in_r2);
  QDomNode::QDomNode(param_1,pQVar2);
  return param_1;
}
