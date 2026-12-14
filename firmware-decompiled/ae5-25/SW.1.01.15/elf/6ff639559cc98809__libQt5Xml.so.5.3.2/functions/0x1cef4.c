// 功能：实现 namespaceURI：处理相关业务逻辑；调用 QDomNode::namespaceURI、FUN_00021d28，根据条件分支处理，返回处理结果。
// 名称：namespaceURI
// 地址：0x1cef4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::namespaceURI() const */

void QDomNode::namespaceURI(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(*in_r1 + 0x28);
    FUN_00021d28();
  }
  return;
}
