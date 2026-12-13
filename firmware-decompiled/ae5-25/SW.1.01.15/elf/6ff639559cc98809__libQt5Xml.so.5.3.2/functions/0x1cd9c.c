// 功能：功能未能确认；可见对 QDomImplementation::QDomImplementation 的调用。
// 名称：implementation
// 地址：0x1cd9c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::implementation() const */

void QDomDocument::implementation(void)

{
  QDomImplementation *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    QDomImplementation::QDomImplementation(in_r0);
  }
  else {
    QDomImplementation::QDomImplementation(in_r0,*(QDomImplementationPrivate **)(*in_r1 + 0x38));
  }
  return;
}
