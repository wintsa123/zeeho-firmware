// 功能：QXmlStreamWriter：写入 EntityReference。
// 名称：writeEntityReference
// 地址：0x415d3b88
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeEntityReference(QString const&) */

void QXmlStreamWriter::writeEntityReference(QString *param_1)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)param_1;
  FUN_415d39e2(uVar1,1);
  FUN_415d8270(uVar1,&DAT_416f9aaf);
  FUN_415d2bc0(uVar1);
  FUN_415d8270(uVar1,&DAT_4167f177,extraout_r2,in_r3);
  return;
}
