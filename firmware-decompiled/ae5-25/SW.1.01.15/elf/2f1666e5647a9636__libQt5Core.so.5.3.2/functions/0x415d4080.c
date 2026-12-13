// 功能：QXmlStreamWriter：写入 Attribute。
// 名称：writeAttribute
// 地址：0x415d4080
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeAttribute(QString const&, QString const&, QString const&) */

void __thiscall
QXmlStreamWriter::writeAttribute
          (QXmlStreamWriter *this,QString *param_1,QString *param_2,QString *param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)this;
  iVar1 = FUN_415d3830(uVar2,param_1,1);
  FUN_415d8270(uVar2," ");
  if (*(int *)(iVar1 + 8) != 0) {
    FUN_415d2b20(uVar2,iVar1);
    FUN_415d8270(uVar2,&DAT_41687cff);
  }
  FUN_415d2bc0(uVar2,param_2);
  FUN_415d8276(uVar2,"=\"");
  FUN_415d2c58(uVar2,param_3,1);
  FUN_415d8270(uVar2,"\"");
  return;
}
