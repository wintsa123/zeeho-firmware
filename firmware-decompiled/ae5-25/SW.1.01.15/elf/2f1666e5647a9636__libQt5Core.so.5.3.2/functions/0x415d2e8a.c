// 功能：QXmlStreamWriter：设置 AutoFormattingIndent。
// 名称：setAutoFormattingIndent
// 地址：0x415d2e8a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::setAutoFormattingIndent(int) */

void QXmlStreamWriter::setAutoFormattingIndent(int param_1)

{
  int in_r1;
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int local_14 [2];

  iVar4 = *(int *)param_1;
  if (in_r1 < 0) {
    cVar2 = '\t';
  }
  else {
    cVar2 = ' ';
  }
  iVar1 = in_r1;
  if (in_r1 < 0) {
    iVar1 = -in_r1;
  }
  local_14[0] = in_r1;
  QByteArray::QByteArray((QByteArray *)local_14,iVar1,cVar2);
  uVar3 = *(undefined4 *)(iVar4 + 0x38);
  *(int *)(iVar4 + 0x38) = local_14[0];
  local_14[0] = uVar3;
  FUN_414d7bbc((QByteArray *)local_14);
  return;
}
