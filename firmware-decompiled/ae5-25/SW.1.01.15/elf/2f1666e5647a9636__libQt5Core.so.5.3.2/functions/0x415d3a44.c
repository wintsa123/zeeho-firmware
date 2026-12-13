// 功能：QXmlStreamWriter：写入 CDATA。
// 名称：writeCDATA
// 地址：0x415d3a44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeCDATA(QString const&) */

void __thiscall QXmlStreamWriter::writeCDATA(QXmlStreamWriter *this,QString *param_1)

{
  undefined4 uVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;

  uVar1 = *(undefined4 *)this;
  FUN_415d39e2(uVar1,1);
  local_24 = *(undefined4 *)param_1;
  FUN_414d5462();
  FUN_414dabe4(&local_20,&DAT_416f9a88);
  FUN_414dabe4(&local_18,"]]]]><![CDATA[>");
  QString::replace(&local_24,local_20,uStack_1c,local_18,local_14,1);
  FUN_415d2d64(uVar1,&DAT_416f9a9c,9);
  FUN_415d2bc0(uVar1,&local_24);
  FUN_415d2d64(uVar1,&DAT_416f9a88,3);
  FUN_414d7bdc(&local_24);
  return;
}
