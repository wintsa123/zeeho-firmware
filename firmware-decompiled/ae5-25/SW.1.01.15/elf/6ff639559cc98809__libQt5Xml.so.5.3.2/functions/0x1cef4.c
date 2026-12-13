// 功能：功能未能确认；函数体调用了 FUN_00021d28。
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
