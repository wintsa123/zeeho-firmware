// 功能：实现 attributes：处理相关业务逻辑；调用 QDomNode::attributes、FUN_00021c46、QDomNamedNodeMap::QDomNamedNodeMap，根据条件分支处理，返回处理结果。
// 名称：attributes
// 地址：0x1d9a6
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::attributes() const */

void QDomNode::attributes(void)

{
  QDomNamedNodeMap *in_r0;
  int iVar1;
  int *in_r1;

  if ((*in_r1 == 0) || (iVar1 = FUN_00021c46(), iVar1 == 0)) {
    QDomNamedNodeMap::QDomNamedNodeMap(in_r0);
  }
  else {
    QDomNamedNodeMap::QDomNamedNodeMap(in_r0,*(QDomNamedNodeMapPrivate **)(*in_r1 + 0x38));
  }
  return;
}
