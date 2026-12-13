// 功能：QXmlStreamWriter：写入 StartDocument。
// 名称：writeStartDocument
// 地址：0x415d3c58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeStartDocument() */

void QXmlStreamWriter::writeStartDocument(void)

{
  QString *in_r0;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 auStack_1c [4];
  undefined4 local_18;
  undefined4 uStack_14;

  local_18 = in_r2;
  uStack_14 = in_r3;
  FUN_414dabe4(&local_18,&DAT_416f97e2);
  FUN_414f8bc8(auStack_1c,local_18,uStack_14);
  writeStartDocument(in_r0);
  FUN_414d7bdc(auStack_1c);
  return;
}
