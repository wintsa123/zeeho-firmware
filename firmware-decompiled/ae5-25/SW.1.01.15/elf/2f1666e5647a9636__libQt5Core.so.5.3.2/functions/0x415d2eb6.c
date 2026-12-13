// 功能：功能未能确认；可见对 QByteArray::count 的调用。
// 名称：autoFormattingIndent
// 地址：0x415d2eb6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::autoFormattingIndent() const */

int __thiscall QXmlStreamWriter::autoFormattingIndent(QXmlStreamWriter *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)this;
  iVar1 = QByteArray::count((QByteArray *)(iVar2 + 0x38),' ');
  iVar2 = QByteArray::count((QByteArray *)(iVar2 + 0x38),'\t');
  return iVar1 - iVar2;
}
