// 功能：功能未能确认；可见对 sectionNode、sectionSize 的调用。
// 名称：sectionText
// 地址：0x414f68d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::sectionText(int) const */

int QDateTimeParser::sectionText(int param_1)

{
  uint *puVar1;
  QDateTimeParser *in_r1;
  int in_r2;
  undefined1 auStack_1c [4];

  puVar1 = (uint *)sectionNode(in_r1,in_r2);
  if (*puVar1 < 0xfffffffd) {
    (**(code **)(*(int *)in_r1 + 0x14))(auStack_1c);
    sectionSize(in_r1,in_r2);
    QString::mid(param_1,(int)auStack_1c);
    FUN_414d7bdc(auStack_1c);
  }
  else {
    *(undefined1 **)param_1 = QArrayData::shared_null;
  }
  return param_1;
}
