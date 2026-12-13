// 功能：功能未能确认；可见对 QDomNamedNodeMap::QDomNamedNodeMap 的调用。
// 名称：notations
// 地址：0x1d9e6
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocumentType::notations() const */

void QDomDocumentType::notations(void)

{
  QDomNamedNodeMap *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    QDomNamedNodeMap::QDomNamedNodeMap(in_r0);
  }
  else {
    QDomNamedNodeMap::QDomNamedNodeMap(in_r0,*(QDomNamedNodeMapPrivate **)(*in_r1 + 0x3c));
  }
  return;
}
