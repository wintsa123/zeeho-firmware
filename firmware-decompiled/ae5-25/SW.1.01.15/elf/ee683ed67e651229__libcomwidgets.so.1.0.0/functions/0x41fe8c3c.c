// 功能：将调用转交给 QFont::pointSize，不传入参数。
// 名称：centerFontSize
// 地址：0x41fe8c3c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpTableList::centerFontSize() const */

void SpTableList::centerFontSize(void)

{
  QFont::pointSize();
  return;
}
