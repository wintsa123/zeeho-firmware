// 功能：功能未能确认；可见对 sectionNode、sectionSize 的调用。
// 名称：sectionText
// 地址：0x414f688c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::sectionText(QString const&, int, int) const */

QDateTimeParser * __thiscall
QDateTimeParser::sectionText(QDateTimeParser *this,QString *param_1,int param_2,int param_3)

{
  uint *puVar1;

  puVar1 = (uint *)sectionNode((QDateTimeParser *)param_1,param_3);
  if (*puVar1 < 0xfffffffd) {
    sectionSize((QDateTimeParser *)param_1,param_3);
    QString::mid((int)this,param_2);
  }
  else {
    *(undefined1 **)this = QArrayData::shared_null;
  }
  return this;
}
