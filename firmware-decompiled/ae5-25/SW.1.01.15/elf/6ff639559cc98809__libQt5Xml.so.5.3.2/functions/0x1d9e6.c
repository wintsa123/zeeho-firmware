// 功能：实现 notations：处理相关业务逻辑；调用 QDomDocumentType::notations、QDomNamedNodeMap::QDomNamedNodeMap，根据条件分支处理，返回处理结果。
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
