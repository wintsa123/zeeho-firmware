// 功能：QXmlStreamWriter：写入 EndDocument。
// 名称：writeEndDocument
// 地址：0x415d3fa8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeEndDocument() */

void QXmlStreamWriter::writeEndDocument(void)

{
  int *in_r0;
  undefined4 in_r2;
  undefined4 extraout_r2;
  undefined4 in_r3;
  int iVar1;

  iVar1 = *in_r0;
  while (*(int *)(iVar1 + 0x20) != -1) {
    writeEndElement();
    in_r2 = extraout_r2;
  }
  FUN_415d8270(iVar1,&DAT_4168a094,in_r2,in_r3);
  return;
}
