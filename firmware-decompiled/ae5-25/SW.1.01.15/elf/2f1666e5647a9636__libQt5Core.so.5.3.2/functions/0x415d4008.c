// 功能：QXmlStreamWriter：写入 ProcessingInstruction。
// 名称：writeProcessingInstruction
// 地址：0x415d4008
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeProcessingInstruction(QString const&, QString const&) */

void QXmlStreamWriter::writeProcessingInstruction(QString *param_1,QString *param_2)

{
  int iVar1;
  undefined4 *in_r2;
  undefined1 *puVar2;
  undefined1 *extraout_r2;
  undefined4 in_r3;
  int iVar3;

  iVar3 = *(int *)param_1;
  iVar1 = FUN_415d39e2(iVar3,0);
  if ((iVar1 == 0) && ((int)((uint)*(byte *)(iVar3 + 0x34) << 0x19) < 0)) {
    FUN_415d375a(iVar3,*(int *)(iVar3 + 0x20) + 1);
  }
  FUN_415d8276(iVar3,&DAT_416f9afc);
  FUN_415d2bc0(iVar3,param_2);
  puVar2 = (undefined1 *)*in_r2;
  if (puVar2 != QArrayData::shared_null) {
    FUN_415d8270(iVar3," ");
    FUN_415d2bc0(iVar3);
    puVar2 = extraout_r2;
  }
  FUN_415d8276(iVar3,"?>",puVar2,in_r3);
  return;
}
