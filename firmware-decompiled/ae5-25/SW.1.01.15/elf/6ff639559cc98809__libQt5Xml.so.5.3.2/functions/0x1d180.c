// 功能：调用 operator_new 分配对象存储空间。
// 名称：elementsByTagName
// 地址：0x1d180
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::elementsByTagName(QString const&) const */

QString * QDomDocument::elementsByTagName(QString *param_1)

{
  QDomNodeListPrivate *pQVar1;
  undefined4 *in_r1;

  pQVar1 = operator_new(0x18);
  FUN_0001d116(pQVar1,*in_r1);
  QDomNodeList::QDomNodeList((QDomNodeList *)param_1,pQVar1);
  return param_1;
}
