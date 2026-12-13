// 功能：QXmlStreamWriter：写入 Attribute。
// 名称：writeAttribute
// 地址：0x415d3ea4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeAttribute(QString const&, QString const&) */

void __thiscall
QXmlStreamWriter::writeAttribute(QXmlStreamWriter *this,QString *param_1,QString *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)this;
  FUN_415d8270(uVar1," ");
  FUN_415d2bc0(uVar1,param_1);
  FUN_415d8276(uVar1,"=\"");
  FUN_415d2c58(uVar1,param_2,1);
  FUN_415d8270(uVar1,"\"");
  return;
}
